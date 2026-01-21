#include <Gamebuino-Meta.h>
#include "assets/commonItems.h"
#include "assets/palette.h"
#include "assets/gamemakers.h"
#include "assets/welcome.h"
#include "assets/sprites.h"

#define SCREENWIDTH 160
#define SCREENHEIGHT 128

/*Game states*/
#define GAMEMAKERS 0
#define TITLESCREEN 1
#define MENU 2
#define GAME 3
#define CREDITS 97
#define MENUPAUSE 98
#define GAMEOVER 99

/*TIMERS*/
#define GAMEMAKERS_TM 10 //30
#define WELCOME_TM 10 //30

#define NB_OF_LEVEL 18

/*Santa & Grinch global static variables*/
#define SPEED 3                           /* Walk speed*/
#define HOHOHO_TM 10                      /* Timer for the 'hohoho' state */
#define OUILLE_TM 15                      /* Timer for the stunt state */
#define HITBOX 3                          /* half of size of santa hitbox */
#define SANTA_MINX 5                      /* min distance from border*/
#define SANTA_MINY 5                      /* min distance from border*/
#define SANTA_MAXX SCREENWIDTH-SANTA_MINX  /* min distance from border*/
#define SANTA_MAXY SCREENHEIGHT-SANTA_MINY /* min distance from border*/

/* Deer global static variables */
#define DEER_NB 6
#define DEER_FEAR 25                      /* min distance for deer to feel fear*/
#define HITBOXDEER 2                      /* half of size of deer hitbox*/
#define DEER_MINX 13                      /* min distance from border*/
#define DEER_MINY 13                      /* min distance from border*/
#define DEER_MAXX SCREENWIDTH-DEER_MINX   /* min distance from border*/
#define DEER_MAXY SCREENHEIGHT-DEER_MINY  /* min distance from border*/

/* Othoer global static variables */
#define KIDS_NB 6                         /* Max number of 'ennemies' */
#define KIDS_AGGRO 30                     /* Min distance for kids to aggro Santa */     
#define HITBOXKIDS 2                      /* half of size of kids hitbox*/
#define OBSTACLE_NB 12                     /* Max number of static items (tree, rock, ... */

int16_t debug_dist;
int16_t debug_x;
int16_t debug_y;


//###########################
//##### INFO Global #########
//###########################
typedef struct{
  int16_t gameStatus; 
  int16_t timer001;
  int16_t timer002;
  int16_t timer003;  
  int16_t pause; //keep in memory what was the gameStatus before pause
  int16_t menuOption;
  int16_t menuPauseOption;
  int16_t currentLevel;
  int16_t currentLevelScore;
}GameInfo;
GameInfo gameInfo;

typedef struct{
  int16_t levelNb;
  int8_t santa_nb;    /* nb of santa in the level (1 or 0)*/
  int8_t grinch_nb;   /* nb of grinch in the level (1 or 0)*/
  int8_t kids_nb;     /* nb of kids in the level */
  int8_t deers_nb;    /* nb of active deers at the begining of the game */
  int8_t obstacle_nb; /* nb of obstacle*/
  int8_t isSantaSick; /* 0:no 1:yes */
  int16_t atchoumTrigger;
}LevelInfo;
LevelInfo myLevel;

typedef struct {
  int16_t x;           /* sleigh position */
  int16_t y;           /* sleigh position */
  int16_t info;        /* nb of deer already attached (for sleigh), dir (for obstacles) */
  int8_t hitboxX;      /* Half of hitbox X size from center of sprite */
  int8_t hitboxY;      /* Half of hitbox Y size from center of sprite */
}StaticObjectInfo;
StaticObjectInfo santaSleigh;
StaticObjectInfo obstacle[OBSTACLE_NB];


typedef struct {
  int16_t x;
  int16_t y;
  int8_t dir;
  int8_t hohoho_timer;
  int8_t stunt_timer;
  int8_t atchoum_timer;
  int8_t run_timer;
}SantaInfo;
SantaInfo santa;
SantaInfo grinch;

typedef struct {
  int16_t x;
  int16_t y;
  int16_t dir;
  int16_t runDir;
  int8_t  isInactive;    /* attached to sleight for deers (=1), received a gift for kids (=1)*/
  int16_t santaProximity;
  int16_t grinchProximity;  
  int8_t  stressLevel;
}MovingObjectsInfo;
MovingObjectsInfo deer[DEER_NB];
MovingObjectsInfo kids[KIDS_NB];

typedef struct {
  int8_t weapon;
  int8_t bonus;
  int8_t playerDamage;
  int8_t music;
}SoundInfo;
SoundInfo sounds;



//###########################
//##### Game Setup ##########
//###########################
void setup(){
  gb.begin();
  gameInfo_init();
  fct_setPalette(0);
  gb.display.setFontSize(2);
  loop();
}


//###########################
//##### Game Loop ###########
//###########################
void loop(){
  while(1){
    if(gb.update()){
      game_manageGlobalCounter();
      
      switch ( gameInfo.gameStatus )
      {
         //####################################
         case GAMEMAKERS:
            outputScreen_gamemakers();
            button_check(GAMEMAKERS);
            break;

         //#################################### 
         case TITLESCREEN:
            outputScreen_clear();
            outputScreen_title();
            button_check(TITLESCREEN);
            break;

         //#################################### 
         case CREDITS:
            outputScreen_clear();
            outputScreen_credits();
            button_check(CREDITS);
            break;

         //####################################  
         case MENU:
            outputScreen_clear();
            outputScreen_menu();
            button_check(MENU);
            debug();
            break;
            
         //####################################  
         case GAME:
            if(santa.atchoum_timer == HOHOHO_TM-1){
              outputScreen_trajectoire(santa.x,santa.y);
              game_kidsTrajectoire();
              game_deerTrajectoire(0);
            }            
            if(santa.hohoho_timer == HOHOHO_TM-1){
              game_calcScore();
              outputScreen_trajectoire(santa.x,santa.y);
              game_kidsTrajectoire();
              game_deerTrajectoire(0);
              if(myLevel.grinch_nb>0){
                outputScreen_trajectoire(grinch.x,grinch.y);
                game_deerTrajectoire(1);
              }
            }
            
            game_deerIA();
            game_kidsIA();
            outputScreen_clear();
            outputScreen_background();
            outputScreen_santaSleigh();
            outputScreen_deer(0);
            outputScreen_kids(0);
            outputScreen_obstacle(0);
            outputScreen_santa();
            outputScreen_grinch();
            outputScreen_deer(1);
            outputScreen_kids(1);
            outputScreen_obstacle(1);
            button_check(GAME);
            //outputScreen_Debug();
            //debug(); 
            game_checkGameOver();
            break;

           
         //####################################  
         case GAMEOVER:
            outputScreen_clear();
            outputScreen_background();
            outputScreen_grinch();
            outputScreen_deer(1);
            outputScreen_kids(1);
            outputScreen_obstacle(1);
            
            outputScreen_santa();
            outputScreen_santaSleigh();

            outputScreen_GameOver();
            button_check(GAMEOVER);
            //debug(); 
            break;
            
                    
         //####################################  
         case MENUPAUSE:
            outputScreen_clear();
            outputScreen_clear();
            outputScreen_background();
            outputScreen_santaSleigh();
            outputScreen_deer(0);
            outputScreen_kids(0);
            outputScreen_obstacle(0);
            outputScreen_santa();
            outputScreen_grinch();
            outputScreen_deer(1);
            outputScreen_kids(1);
            outputScreen_obstacle(1);
            outputScreen_menuPause();
            button_check(MENUPAUSE);
            break;

         //####################################                     
         default:
            gameInfo.gameStatus = GAMEMAKERS;
            break;
      }
    }  
  }
}
