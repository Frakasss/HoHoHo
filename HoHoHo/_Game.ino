void gameInfo_init(){
  gameInfo.gameStatus = GAMEMAKERS;
  gameInfo.timer001 = 0;
  gameInfo.timer002 = 0;
  gameInfo.timer003 = 0;  
  gameInfo.pause=0;
  gameInfo.menuOption=1;
  gameInfo.menuPauseOption=1;
  gameInfo.currentLevel = 1;
  gameInfo.currentLevelScore = 0;
}


//###################################################
//###################################################
//###################################################
void game_manageGlobalCounter(){

  switch ( gameInfo.gameStatus ){
     //#################################### 
     case GAMEMAKERS:
        if(gameInfo.timer001<GAMEMAKERS_TM){
          gameInfo.timer001 = gameInfo.timer001 +1;
        }else{
          gameInfo.timer001 = 0;
          gameInfo.timer002 = 0;
          gameInfo.timer003 = 0;
          gameInfo.gameStatus = TITLESCREEN;
          fct_setPalette(1);
        }
        
        break;


     //####################################  
     case TITLESCREEN:
        if(gameInfo.timer001<WELCOME_TM){
          gameInfo.timer001 = gameInfo.timer001 +1;
        }else{
          gameInfo.timer001 = 0;
          gameInfo.timer002 = 0;
          gameInfo.timer003 = 0;
          gameInfo.gameStatus = MENU;
          fct_setPalette(1);
          level_initGame();
        }
        break;

        
     //####################################  
     case MENU:
        
        break;
        
     //####################################  
     case CREDITS:
        break;
        
     //####################################  
     case GAME:
        if(santa.hohoho_timer>0){
          santa.hohoho_timer = santa.hohoho_timer-1;
        }
        
        if(santa.atchoum_timer>0){
          santa.atchoum_timer = santa.atchoum_timer-1;
        }
        if(santa.stunt_timer>0){
          santa.stunt_timer = santa.stunt_timer-1;
        }

        if(grinch.hohoho_timer>0){
          grinch.hohoho_timer = grinch.hohoho_timer-1;
        }

        if(grinch.stunt_timer>0){
          grinch.stunt_timer = grinch.stunt_timer-1;
        }
        break;
      
                
     //####################################  
     case GAMEOVER:
        if(santaSleigh.x<SCREENWIDTH+10){gameInfo.timer001 = gameInfo.timer001 +1;}
        switch(gameInfo.timer001){
          case  0:
          case  1: 
          case  2: 
          case  3: 
            santaSleigh.x = santaSleigh.x + 1; santa.x = santa.x + 1; 
            break;
            
          case  4: 
          case  5: 
          case  6: 
            santaSleigh.x = santaSleigh.x + 2; santa.x = santa.x + 2; 
            break;

          case  7: 
          case  8: 
          case  9: 
          case 10: 
          case 11: 
          case 12: 
          case 13: 
          case 14: 
          case 15: 
            santaSleigh.x = santaSleigh.x + 3; santa.x = santa.x + 3; 
            break;
              
          case 16: 
          case 17: 
          case 18: 
           santaSleigh.x = santaSleigh.x + 4; 
           santaSleigh.y = santaSleigh.y - 1; 
           santa.x = santa.x + 4; 
           santa.y = santa.y - 1; 
           break; 
           
          default:
            santaSleigh.x = santaSleigh.x + 4;
            santaSleigh.y = santaSleigh.y - 2;
            santa.x = santa.x + 4;
            santa.y = santa.y - 2;
            break; 
        }
        break;     
        
             
     //####################################  
     case MENUPAUSE:
        break;

                          
     default:
        gameInfo.gameStatus = GAMEMAKERS;
        break;
  }
}

void game_calcScore(){
  gameInfo.currentLevelScore = gameInfo.currentLevelScore + 1;
}

void game_checkGameOver(){
  if(santaSleigh.info == DEER_NB){
    gameInfo.gameStatus = GAMEOVER;
    santa.x = santaSleigh.x+3;
    santa.y = santaSleigh.y-3;
    santa.dir = 2;
    santa.hohoho_timer = 0;
  }
}




//###################################################
//### DISTANCE & TRAJECTOIRE ########################
//###################################################
// Santa is near the kids: Proximity is low, Stress should be low: 
// - Santa proximity = AB2 +BC2 = AC2 (Pythagore) 
// i.e. 2px*2px + 1px*1px = 4 + 1 = 5 => proximity = sqrt(5) => fear = 2
// i.e. 5*5 + 2*2 = 25+4 = 29 => proximity = 5 => fear = 5
void game_kidsTrajectoire(){
  for(int8_t i = 0; i< KIDS_NB; i++){
    if(kids[i].santaProximity<KIDS_AGGRO){
      if(kids[i].isInactive == 0){
        switch ( gb.display.getPixelIndex(kids[i].x,kids[i].y) ){
            case ColorIndex(0): kids[i].runDir = 9;  break;
            case ColorIndex(1): kids[i].runDir = 10;  break;
            case ColorIndex(2): kids[i].runDir = 11; break;
            case ColorIndex(3): kids[i].runDir = 12; break;
            case ColorIndex(4): kids[i].runDir = 13; break;
            case ColorIndex(5): kids[i].runDir = 14; break;
            case ColorIndex(6): kids[i].runDir = 15; break;
            case ColorIndex(7): kids[i].runDir = 16; break;
            case ColorIndex(8): kids[i].runDir = 1;  break;
            case ColorIndex(9): kids[i].runDir = 2;  break;
            case ColorIndex(10): kids[i].runDir = 3; break;
            case ColorIndex(11): kids[i].runDir = 4; break;
            case ColorIndex(12): kids[i].runDir = 5; break;
            case ColorIndex(13): kids[i].runDir = 6; break;
            case ColorIndex(14): kids[i].runDir = 7; break;
            case ColorIndex(15): kids[i].runDir = 8; break;
        }
        if(kids[i].santaProximity<KIDS_AGGRO){kids[i].stressLevel = (kids[i].santaProximity)/2;}
        if(kids[i].runDir >=8){kids[i].dir=0;}else{kids[i].dir=2;}
      }
    }else{
      kids[i].stressLevel = 0;
      kids[i].runDir = 0;
    }
  }
}


// Santa is near the deer: Proximity is low, Stress should be high: 
// - DEER_FEAR/2 (25/2=12)
// - Santa proximity = AB2 +BC2 = AC2 (Pythagore) 
//    i.e. 2px*2px + 1px*1px = 4 + 1 = 5 => proximity = sqrt(5) => fear = 12-2 = 10
//    i.e. 5*5 + 2*2 = 25+4 = 29 => proximity = 5 => fear = 12-5 = 7
void game_deerTrajectoire(int8_t who){
  for(int8_t i = 0; i< DEER_NB; i++){
    if(who == 0){
      if(deer[i].santaProximity<DEER_FEAR){
        switch ( gb.display.getPixelIndex(deer[i].x,deer[i].y) ){
            case ColorIndex(0): deer[i].runDir = 1; break;
            case ColorIndex(1): deer[i].runDir = 2; break;
            case ColorIndex(2): deer[i].runDir = 3; break;
            case ColorIndex(3): deer[i].runDir = 4; break;
            case ColorIndex(4): deer[i].runDir = 5; break;
            case ColorIndex(5): deer[i].runDir = 6; break;
            case ColorIndex(6): deer[i].runDir = 7; break;
            case ColorIndex(7): deer[i].runDir = 8; break;
            case ColorIndex(8): deer[i].runDir = 9; break;
            case ColorIndex(9): deer[i].runDir = 10; break;
            case ColorIndex(10): deer[i].runDir = 11; break;
            case ColorIndex(11): deer[i].runDir = 12; break;
            case ColorIndex(12): deer[i].runDir = 13; break;
            case ColorIndex(13): deer[i].runDir = 14; break;
            case ColorIndex(14): deer[i].runDir = 15; break;
            case ColorIndex(15): deer[i].runDir = 16; break;
        }
        if(deer[i].santaProximity<DEER_FEAR){deer[i].stressLevel = DEER_FEAR-deer[i].santaProximity;}
        if(deer[i].runDir >=8){deer[i].dir=0;}else{deer[i].dir=2;}
      }/*else{
        deer[i].stressLevel = 0;
        deer[i].runDir = 0;
      }*/
    }

    if(who == 1){
      if(deer[i].grinchProximity<DEER_FEAR){
        switch ( gb.display.getPixelIndex(deer[i].x,deer[i].y) ){
            case ColorIndex(0): deer[i].runDir = 1; break;
            case ColorIndex(1): deer[i].runDir = 2; break;
            case ColorIndex(2): deer[i].runDir = 3; break;
            case ColorIndex(3): deer[i].runDir = 4; break;
            case ColorIndex(4): deer[i].runDir = 5; break;
            case ColorIndex(5): deer[i].runDir = 6; break;
            case ColorIndex(6): deer[i].runDir = 7; break;
            case ColorIndex(7): deer[i].runDir = 8; break;
            case ColorIndex(8): deer[i].runDir = 9; break;
            case ColorIndex(9): deer[i].runDir = 10; break;
            case ColorIndex(10): deer[i].runDir = 11; break;
            case ColorIndex(11): deer[i].runDir = 12; break;
            case ColorIndex(12): deer[i].runDir = 13; break;
            case ColorIndex(13): deer[i].runDir = 14; break;
            case ColorIndex(14): deer[i].runDir = 15; break;
            case ColorIndex(15): deer[i].runDir = 16; break;
        }
        if(deer[i].grinchProximity<DEER_FEAR){deer[i].stressLevel = DEER_FEAR-deer[i].grinchProximity;}
        if(deer[i].runDir >=8){deer[i].dir=0;}else{deer[i].dir=2;}
      }/*else{
        deer[i].stressLevel = 0;
        deer[i].runDir = 0;
      }*/
    }
  }
}



void game_deerIA(){
  for(int8_t i = 0; i < DEER_NB; i++){
    deer[i].santaProximity = fct_distance(santa.x, santa.y, deer[i].x, deer[i].y);
    deer[i].grinchProximity = fct_distance(grinch.x, grinch.y, deer[i].x, deer[i].y);
    switch ( deer[i].stressLevel ){
      //####################################  
      case 0:
        //deer[i].santaProximity = fct_distance(santa.x, santa.y, deer[i].x, deer[i].y);
        break;   
        
      //####################################  
      case 1: 
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
        switch ( deer[i].runDir ){
          case 1:  game_smartDeerMove(i,  0, -2); break;
          case 2:  game_smartDeerMove(i,  1, -2); break;
          case 3:  game_smartDeerMove(i,  2, -2); break;
          case 4:  game_smartDeerMove(i,  2, -1); break;
          case 5:  game_smartDeerMove(i,  2,  0); break;
          case 6:  game_smartDeerMove(i,  2,  1); break;
          case 7:  game_smartDeerMove(i,  2,  2); break;
          case 8:  game_smartDeerMove(i,  1,  2); break;
          case 9:  game_smartDeerMove(i,  0,  2); break;
          case 10: game_smartDeerMove(i, -1,  2); break;
          case 11: game_smartDeerMove(i, -2,  2); break;
          case 12: game_smartDeerMove(i, -2,  1); break;
          case 13: game_smartDeerMove(i, -2,  0); break;
          case 14: game_smartDeerMove(i, -2, -1); break;
          case 15: game_smartDeerMove(i, -2, -2); break;
          case 16: game_smartDeerMove(i, -1, -2); break;
        }
        deer[i].stressLevel = deer[i].stressLevel -1;
        break;    
      //####################################  
      default:
        switch ( deer[i].runDir ){
          case 1:  game_smartDeerMove(i,  0, -4); break;
          case 2:  game_smartDeerMove(i,  1, -3); break;
          case 3:  game_smartDeerMove(i,  3, -3); break;
          case 4:  game_smartDeerMove(i,  3, -1); break;
          case 5:  game_smartDeerMove(i,  4,  0); break;
          case 6:  game_smartDeerMove(i,  3,  1); break;
          case 7:  game_smartDeerMove(i,  3,  3); break;
          case 8:  game_smartDeerMove(i,  1,  3); break;
          case 9:  game_smartDeerMove(i,  0,  4); break;
          case 10: game_smartDeerMove(i, -1,  3); break;
          case 11: game_smartDeerMove(i, -3,  3); break;
          case 12: game_smartDeerMove(i, -3,  1); break;
          case 13: game_smartDeerMove(i, -4,  0); break;
          case 14: game_smartDeerMove(i, -3, -1); break;
          case 15: game_smartDeerMove(i, -3, -3); break;
          case 16: game_smartDeerMove(i, -1, -3); break;
        }
        deer[i].stressLevel = deer[i].stressLevel -1;
        break; 

        
      //####################################  
      /*
      case 777:
        switch ( deer[i].runDir ){
          case 1:  game_smartDeerMove(i,  0, -4); break;
          case 2:  game_smartDeerMove(i,  1, -3); break;
          case 3:  game_smartDeerMove(i,  3, -3); break;
          case 4:  game_smartDeerMove(i,  3, -1); break;
          case 5:  game_smartDeerMove(i,  4,  0); break;
          case 6:  game_smartDeerMove(i,  3,  1); break;
          case 7:  game_smartDeerMove(i,  3,  3); break;
          case 8:  game_smartDeerMove(i,  1,  3); break;
          case 9:  game_smartDeerMove(i,  0,  4); break;
          case 10: game_smartDeerMove(i, -1,  3); break;
          case 11: game_smartDeerMove(i, -3,  3); break;
          case 12: game_smartDeerMove(i, -3,  1); break;
          case 13: game_smartDeerMove(i, -4,  0); break;
          case 14: game_smartDeerMove(i, -3, -1); break;
          case 15: game_smartDeerMove(i, -3, -3); break;
          case 16: game_smartDeerMove(i, -1, -3); break;
        }
        deer[i].stressLevel = deer[i].stressLevel -1;
        break;   
      */  
      //####################################  
      /*
      case 888:
        switch ( deer[i].runDir ){
          case 1:  game_smartDeerMove(i,  0, -6); break;
          case 2:  game_smartDeerMove(i,  2, -5); break;
          case 3:  game_smartDeerMove(i,  4, -4); break;
          case 4:  game_smartDeerMove(i,  5, -2); break;
          case 5:  game_smartDeerMove(i,  6,  0); break;
          case 6:  game_smartDeerMove(i,  5,  2); break;
          case 7:  game_smartDeerMove(i,  4,  4); break;
          case 8:  game_smartDeerMove(i,  2,  5); break;
          case 9:  game_smartDeerMove(i,  0,  6); break;
          case 10: game_smartDeerMove(i, -2,  5); break;
          case 11: game_smartDeerMove(i, -4,  4); break;
          case 12: game_smartDeerMove(i, -5,  2); break;
          case 13: game_smartDeerMove(i, -6,  0); break;
          case 14: game_smartDeerMove(i, -5, -2); break;
          case 15: game_smartDeerMove(i, -4, -4); break;
          case 16: game_smartDeerMove(i, -2, -5); break;
        }
        deer[i].stressLevel = deer[i].stressLevel -1;
        break; 
      */
      //####################################  
      /*
      case 999:
        switch ( deer[i].runDir ){
          case 1:  game_smartDeerMove(i,  0, -9); break;
          case 2:  game_smartDeerMove(i,  4, -8); break;
          case 3:  game_smartDeerMove(i,  6, -6); break;
          case 4:  game_smartDeerMove(i,  8, -4); break;
          case 5:  game_smartDeerMove(i,  9,  0); break;
          case 6:  game_smartDeerMove(i,  8,  4); break;
          case 7:  game_smartDeerMove(i,  6,  6); break;
          case 8:  game_smartDeerMove(i,  4,  8); break;
          case 9:  game_smartDeerMove(i,  0,  9); break;
          case 10: game_smartDeerMove(i, -4,  8); break;
          case 11: game_smartDeerMove(i, -6,  6); break;
          case 12: game_smartDeerMove(i, -8,  4); break;
          case 13: game_smartDeerMove(i, -9,  0); break;
          case 14: game_smartDeerMove(i, -8, -4); break;
          case 15: game_smartDeerMove(i, -6, -6); break;
          case 16: game_smartDeerMove(i, -4, -8); break;
        }
        deer[i].stressLevel = deer[i].stressLevel -1;
        break; 
        */
    }

    //check if deer can be attached to sleigh
    if(deer[i].isInactive ==0){
      if(fct_checkCollide(deer[i].x, deer[i].y, HITBOXDEER, HITBOXDEER, santaSleigh.x+(SLEIGH_DATA[0]/2)+8+((santaSleigh.info/2)*16), santaSleigh.y-(SLEIGH_DATA[1]/2), 8, SLEIGH_DATA[1]/2)>0){
        deer[i].x = 999;    deer[i].y=999;    deer[i].isInactive = 1;
        santaSleigh.info = santaSleigh.info + 1;
      }
    }
  }
}

void game_kidsIA(){
  for(int8_t i = 0; i < KIDS_NB; i++){
    kids[i].santaProximity = fct_distance(santa.x, santa.y, kids[i].x, kids[i].y);
    if(fct_checkCollide(kids[i].x, kids[i].y, HITBOXKIDS, HITBOXKIDS, santa.x, santa.y, HITBOX, HITBOX)>0){
      kids[i].stressLevel = 1;
      kids[i].runDir = (kids[i].runDir+1)%16;
    }
    
    switch ( kids[i].stressLevel ){
      //####################################  
      case 0:
        //kids[i].santaProximity = fct_distance(santa.x, santa.y, kids[i].x, kids[i].y);
        
        break;   

      //#################################### 
      default:
        switch ( kids[i].runDir ){
          case 1:  game_smartKidsMove(i,  0, -2); break;
          case 2:  game_smartKidsMove(i,  1, -2); break;
          case 3:  game_smartKidsMove(i,  2, -2); break;
          case 4:  game_smartKidsMove(i,  2, -1); break;
          case 5:  game_smartKidsMove(i,  2,  0); break;
          case 6:  game_smartKidsMove(i,  2,  1); break;
          case 7:  game_smartKidsMove(i,  2,  2); break;
          case 8:  game_smartKidsMove(i,  1,  2); break;
          case 9:  game_smartKidsMove(i,  0,  2); break;
          case 10: game_smartKidsMove(i, -1,  2); break;
          case 11: game_smartKidsMove(i, -2,  2); break;
          case 12: game_smartKidsMove(i, -2,  1); break;
          case 13: game_smartKidsMove(i, -2,  0); break;
          case 14: game_smartKidsMove(i, -2, -1); break;
          case 15: game_smartKidsMove(i, -2, -2); break;
          case 16: game_smartKidsMove(i, -1, -2); break;
        }
        kids[i].stressLevel = kids[i].stressLevel -1;
        break;
        
      //####################################  
      /*
      case 666:
        switch ( kids[i].runDir ){
          case 1:  game_smartKidsMove(i,  0, -2); break;
          case 2:  game_smartKidsMove(i,  1, -2); break;
          case 3:  game_smartKidsMove(i,  2, -2); break;
          case 4:  game_smartKidsMove(i,  2, -1); break;
          case 5:  game_smartKidsMove(i,  2,  0); break;
          case 6:  game_smartKidsMove(i,  2,  1); break;
          case 7:  game_smartKidsMove(i,  2,  2); break;
          case 8:  game_smartKidsMove(i,  1,  2); break;
          case 9:  game_smartKidsMove(i,  0,  2); break;
          case 10: game_smartKidsMove(i, -1,  2); break;
          case 11: game_smartKidsMove(i, -2,  2); break;
          case 12: game_smartKidsMove(i, -2,  1); break;
          case 13: game_smartKidsMove(i, -2,  0); break;
          case 14: game_smartKidsMove(i, -2, -1); break;
          case 15: game_smartKidsMove(i, -2, -2); break;
          case 16: game_smartKidsMove(i, -1, -2); break;
        }
        kids[i].stressLevel = kids[i].stressLevel -1;
        break;*/   
        
      //####################################  
      /*
      case 777:
        switch ( kids[i].runDir ){
          case 1:  game_smartKidsMove(i,  0, -4); break;
          case 2:  game_smartKidsMove(i,  1, -3); break;
          case 3:  game_smartKidsMove(i,  3, -3); break;
          case 4:  game_smartKidsMove(i,  3, -1); break;
          case 5:  game_smartKidsMove(i,  4,  0); break;
          case 6:  game_smartKidsMove(i,  3,  1); break;
          case 7:  game_smartKidsMove(i,  3,  3); break;
          case 8:  game_smartKidsMove(i,  1,  3); break;
          case 9:  game_smartKidsMove(i,  0,  4); break;
          case 10: game_smartKidsMove(i, -1,  3); break;
          case 11: game_smartKidsMove(i, -3,  3); break;
          case 12: game_smartKidsMove(i, -3,  1); break;
          case 13: game_smartKidsMove(i, -4,  0); break;
          case 14: game_smartKidsMove(i, -3, -1); break;
          case 15: game_smartKidsMove(i, -3, -3); break;
          case 16: game_smartKidsMove(i, -1, -3); break;
        }
        kids[i].stressLevel = kids[i].stressLevel -1;
        break;   */
        
      //####################################  
      /*
      case 888:
        switch ( kids[i].runDir ){
          case 1:  game_smartKidsMove(i,  0, -6); break;
          case 2:  game_smartKidsMove(i,  2, -5); break;
          case 3:  game_smartKidsMove(i,  4, -4); break;
          case 4:  game_smartKidsMove(i,  5, -2); break;
          case 5:  game_smartKidsMove(i,  6,  0); break;
          case 6:  game_smartKidsMove(i,  5,  2); break;
          case 7:  game_smartKidsMove(i,  4,  4); break;
          case 8:  game_smartKidsMove(i,  2,  5); break;
          case 9:  game_smartKidsMove(i,  0,  6); break;
          case 10: game_smartKidsMove(i, -2,  5); break;
          case 11: game_smartKidsMove(i, -4,  4); break;
          case 12: game_smartKidsMove(i, -5,  2); break;
          case 13: game_smartKidsMove(i, -6,  0); break;
          case 14: game_smartKidsMove(i, -5, -2); break;
          case 15: game_smartKidsMove(i, -4, -4); break;
          case 16: game_smartKidsMove(i, -2, -5); break;
        }
        kids[i].stressLevel = kids[i].stressLevel -1;
        break; */

      //####################################  
      /*
      case 999:
        switch ( kids[i].runDir ){
          case 1:  game_smartKidsMove(i,  0, -9); break;
          case 2:  game_smartKidsMove(i,  4, -8); break;
          case 3:  game_smartKidsMove(i,  6, -6); break;
          case 4:  game_smartKidsMove(i,  8, -4); break;
          case 5:  game_smartKidsMove(i,  9,  0); break;
          case 6:  game_smartKidsMove(i,  8,  4); break;
          case 7:  game_smartKidsMove(i,  6,  6); break;
          case 8:  game_smartKidsMove(i,  4,  8); break;
          case 9:  game_smartKidsMove(i,  0,  9); break;
          case 10: game_smartKidsMove(i, -4,  8); break;
          case 11: game_smartKidsMove(i, -6,  6); break;
          case 12: game_smartKidsMove(i, -8,  4); break;
          case 13: game_smartKidsMove(i, -9,  0); break;
          case 14: game_smartKidsMove(i, -8, -4); break;
          case 15: game_smartKidsMove(i, -6, -6); break;
          case 16: game_smartKidsMove(i, -4, -8); break;
        }
        kids[i].stressLevel = kids[i].stressLevel -1;
        break; */
    }

    //check if kid can stunt santa
    if(kids[i].isInactive ==0){
      if(fct_checkCollide(kids[i].x, kids[i].y, HITBOXKIDS, HITBOXKIDS, santa.x, santa.y, HITBOX, HITBOX)>0){
        kids[i].isInactive = 1;
        santa.hohoho_timer = 0;
        santa.stunt_timer = OUILLE_TM;
      }
    }
  }
}




void game_smartDeerMove(int8_t deer_id, int16_t xmove, int16_t ymove){
  int16_t collide_yn = 0;
  /* exit left   */  if(deer[deer_id].x + xmove > DEER_MAXX){collide_yn++;}
  /* exit right  */  if(deer[deer_id].x + xmove < DEER_MINX){collide_yn++;}
  /* exit bottom */  if(deer[deer_id].y + ymove > DEER_MAXY){collide_yn++;}
  /* exit top    */  if(deer[deer_id].y + ymove < DEER_MINY){collide_yn++;}

  /* check santa     */  if(fct_checkCollide(deer[deer_id].x + xmove, deer[deer_id].y + ymove, HITBOXDEER, HITBOXDEER, santa.x, santa.y, HITBOX, HITBOX)>0){collide_yn++;}
  /* check grinch    */  if(myLevel.grinch_nb>0){if(fct_checkCollide(deer[deer_id].x + xmove, deer[deer_id].y + ymove, HITBOXDEER, HITBOXDEER, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}

  /* check obstacles */  for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(deer[deer_id].x + xmove, deer[deer_id].y + ymove, HITBOXDEER, HITBOXDEER, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
  /* check kids      */  for(int8_t i = 0; i<myLevel.kids_nb; i++)    {if(fct_checkCollide(deer[deer_id].x + xmove, deer[deer_id].y + ymove, HITBOXDEER, HITBOXDEER, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
  /* check deers */      for(int8_t i = 0; i<deer_id; i++)            {if(fct_checkCollide(deer[deer_id].x + xmove, deer[deer_id].y + ymove, HITBOXDEER, HITBOXDEER, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
  
  if(collide_yn == 0){
    deer[deer_id].x = deer[deer_id].x + xmove;
    deer[deer_id].y = deer[deer_id].y + ymove;
  }else{
    int16_t longest_dist = 0;
    int16_t longest_dist_x = 0;
    int16_t longest_dist_y = 0;

    switch ( deer[deer_id].runDir ){
      //####################################  
      /* Nord-Est*/
      case 1:
      case 2:
      case 3:
      case 4:

        for(int8_t yymove = ymove; yymove<=0; yymove++){
          for(int8_t xxmove = xmove; xxmove>=0; xxmove--){
            int16_t current_dist = fct_distance(deer[deer_id].x, deer[deer_id].y, deer[deer_id].x + xxmove, deer[deer_id].y + yymove);
            collide_yn = 0;
            if(current_dist>=longest_dist){
              debug_dist = 111;
              debug_x = 111;
              debug_y = 111;
              /* exit left   */     if(deer[deer_id].x + xxmove > DEER_MAXX){collide_yn++;}
              /* exit right  */     if(deer[deer_id].x + xxmove < DEER_MINX){collide_yn++;}
              /* exit bottom */     if(deer[deer_id].y + yymove > DEER_MAXY){collide_yn++;}
              /* exit top    */     if(deer[deer_id].y + yymove < DEER_MINY){collide_yn++;}
              /* check santa */     if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, santa.x, santa.y, HITBOX, HITBOX)>0){collide_yn++;}
              /* check grinch*/     if(myLevel.grinch_nb>0){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}
              /* obstacles   */     for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
              /* kids        */     for(int8_t i = 0; i<myLevel.kids_nb; i++)    {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
              /* deers       */     for(int8_t i = 0; i<deer_id; i++)            {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
              if(collide_yn == 0){
                longest_dist = current_dist;
                longest_dist_x = longest_dist_x + xxmove;
                longest_dist_y = longest_dist_y + yymove;
              }
            }
          }
        }
      break;

      /* Sud-Est*/
      case 5:
      case 6:
      case 7:
      case 8:
        for(int8_t xxmove = xmove; xxmove>=0; xxmove--){
          for(int8_t yymove = ymove; yymove>=0; yymove--){
            int16_t current_dist = fct_distance(deer[deer_id].x, deer[deer_id].y, deer[deer_id].x + xxmove, deer[deer_id].y + yymove);
            collide_yn = 0;
            if(current_dist>=longest_dist){
              debug_dist = 222;
              debug_x = 222;
              debug_y = 222;
              /* exit left   */     if(deer[deer_id].x + xxmove > DEER_MAXX){collide_yn++;}
              /* exit right  */     if(deer[deer_id].x + xxmove < DEER_MINX){collide_yn++;}
              /* exit bottom */     if(deer[deer_id].y + yymove > DEER_MAXY){collide_yn++;}
              /* exit top    */     if(deer[deer_id].y + yymove < DEER_MINY){collide_yn++;}
              /* check santa */     if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, santa.x, santa.y, HITBOX, HITBOX)>0){collide_yn++;}
              /* check grinch*/     if(myLevel.grinch_nb>0){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}
              /* obstacles   */     for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
              /* kids        */     for(int8_t i = 0; i<myLevel.kids_nb; i++)    {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
              /* deers       */     for(int8_t i = 0; i<deer_id; i++)            {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
              if(collide_yn == 0){
                longest_dist = current_dist;
                longest_dist_x = longest_dist_x + xxmove;
                longest_dist_y = longest_dist_y + yymove;
              }
            }
          }
        }
      break;

      /* Sud-West*/
      case 9:
      case 10:
      case 11:
      case 12:
        for(int8_t yymove = ymove; yymove>=0; yymove--){
          for(int8_t xxmove = xmove; xxmove<=0; xxmove++){
            int16_t current_dist = fct_distance(deer[deer_id].x, deer[deer_id].y, deer[deer_id].x + xxmove, deer[deer_id].y + yymove);
            collide_yn = 0;
            if(current_dist>=longest_dist){
              debug_dist = 333;
              debug_x = 333;
              debug_y = 333;
              /* exit left   */     if(deer[deer_id].x + xxmove > DEER_MAXX){collide_yn++;}
              /* exit right  */     if(deer[deer_id].x + xxmove < DEER_MINX){collide_yn++;}
              /* exit bottom */     if(deer[deer_id].y + yymove > DEER_MAXY){collide_yn++;}
              /* exit top    */     if(deer[deer_id].y + yymove < DEER_MINY){collide_yn++;}
              /* check santa */     if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, santa.x, santa.y, HITBOX, HITBOX)>0){collide_yn++;}
              /* check grinch*/     if(myLevel.grinch_nb>0){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}
              /* obstacles   */     for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
              /* kids        */     for(int8_t i = 0; i<myLevel.kids_nb; i++)    {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
              /* deers       */     for(int8_t i = 0; i<deer_id; i++)            {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
              if(collide_yn == 0){
                longest_dist = current_dist;
                longest_dist_x = longest_dist_x + xxmove;
                longest_dist_y = longest_dist_y + yymove;
              }
            }
          }
        }
      break;

      /* Nord-Weat*/
      case 13:
      case 14:
      case 15:
      case 0:
        for(int8_t xxmove = xmove; xxmove<=0; xxmove++){
          for(int8_t yymove = ymove; yymove<=0; yymove++){
            int16_t current_dist = fct_distance(deer[deer_id].x, deer[deer_id].y, deer[deer_id].x + xxmove, deer[deer_id].y + yymove);
            collide_yn = 0;
            if(current_dist>=longest_dist){
              debug_dist = 444;
              debug_x = 444;
              debug_y = 444;
              /* exit left   */     if(deer[deer_id].x + xxmove > DEER_MAXX){collide_yn++;}
              /* exit right  */     if(deer[deer_id].x + xxmove < DEER_MINX){collide_yn++;}
              /* exit bottom */     if(deer[deer_id].y + yymove > DEER_MAXY){collide_yn++;}
              /* exit top    */     if(deer[deer_id].y + yymove < DEER_MINY){collide_yn++;}
              /* check santa */     if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, santa.x, santa.y, HITBOX, HITBOX)>0){collide_yn++;}
              /* check grinch*/     if(myLevel.grinch_nb>0){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}
              /* obstacles   */     for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
              /* kids        */     for(int8_t i = 0; i<myLevel.kids_nb; i++)    {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
              /* deers       */     for(int8_t i = 0; i<deer_id; i++)            {if(fct_checkCollide(deer[deer_id].x + xxmove, deer[deer_id].y + yymove, HITBOXDEER, HITBOXDEER, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
              if(collide_yn == 0){
                longest_dist = current_dist;
                longest_dist_x = longest_dist_x + xxmove;
                longest_dist_y = longest_dist_y + yymove;
              }
            }
          }
        }
      break;
    }
    deer[deer_id].x = deer[deer_id].x + longest_dist_x;
    deer[deer_id].y = deer[deer_id].y + longest_dist_y;
  }
}

void game_smartKidsMove(int8_t kid_id, int16_t xmove, int16_t ymove){
  int16_t collide_yn = 0;
  /* exit left   */  if(kids[kid_id].x + xmove > SANTA_MAXX){collide_yn++;}
  /* exit right  */  if(kids[kid_id].x + xmove < SANTA_MINX){collide_yn++;}
  /* exit bottom */  if(kids[kid_id].y + ymove > SANTA_MAXX){collide_yn++;}
  /* exit top    */  if(kids[kid_id].y + ymove < SANTA_MINX){collide_yn++;}

  /* check grinch    */  if(myLevel.grinch_nb>0){if(fct_checkCollide(kids[kid_id].x + xmove, kids[kid_id].y + ymove, HITBOXKIDS, HITBOXKIDS, grinch.x, grinch.y, HITBOX, HITBOX)>0){collide_yn++;}}

  /* check obstacles */  for(int8_t i = 0; i<myLevel.obstacle_nb; i++){if(fct_checkCollide(kids[kid_id].x + xmove, kids[kid_id].y + ymove, HITBOXKIDS, HITBOXKIDS, obstacle[i].x,  obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY)>0){collide_yn++;}}
  /* check deers      */ for(int8_t i = 0; i<myLevel.deers_nb; i++)   {if(fct_checkCollide(kids[kid_id].x + xmove, kids[kid_id].y + ymove, HITBOXKIDS, HITBOXKIDS, deer[i].x,      deer[i].y,     HITBOXDEER,          HITBOXDEER)         >0){collide_yn++;}}
  /* check kids */       for(int8_t i = 0; i<kid_id; i++)             {if(fct_checkCollide(kids[kid_id].x + xmove, kids[kid_id].y + ymove, HITBOXKIDS, HITBOXKIDS, kids[i].x,      kids[i].y,     HITBOXKIDS,          HITBOXKIDS)         >0){collide_yn++;}}
  
  if(collide_yn == 0){
    kids[kid_id].x = kids[kid_id].x + xmove;
    kids[kid_id].y = kids[kid_id].y + ymove;
  }
}



//###################################################
//### COLLISIONS ####################################
//###################################################
int8_t game_checkDeerCollide(int16_t santaX, int16_t santaY){
  int16_t collide_yn = 0;
  for(int8_t i = 0; i<DEER_NB; i++){
    if(deer[i].isInactive == 0){
      collide_yn = collide_yn + fct_checkCollide(santaX, santaY, HITBOX, HITBOX, deer[i].x, deer[i].y, HITBOXDEER, HITBOXDEER);
    }
  }
  return collide_yn;
}

int8_t game_checkKidsCollide(int16_t santaX, int16_t santaY){
  int16_t collide_yn = 0;
  for(int8_t i = 0; i<KIDS_NB; i++){
    //if(kids[i].isInactive == 0){
      collide_yn = collide_yn + fct_checkCollide(santaX, santaY, HITBOX, HITBOX, kids[i].x, kids[i].y, HITBOXKIDS, HITBOXKIDS);
    //}
  }
  return collide_yn;
}

int8_t game_checkObstacleCollide(int16_t santaX, int16_t santaY){
  int16_t collide_yn = 0;
  for(int8_t i = 0; i<OBSTACLE_NB; i++){
    collide_yn = collide_yn + fct_checkCollide(santaX, santaY, HITBOX, HITBOX, obstacle[i].x, obstacle[i].y, obstacle[i].hitboxX, obstacle[i].hitboxY);
  }
  return collide_yn;
}
