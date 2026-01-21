void button_check(int typeCheck){
  switch(typeCheck){
     //####################################
     //########### Skip Logo ##############
     //####################################
     case GAMEMAKERS:
      if(gb.buttons.pressed(BUTTON_A)){
        gameInfo.timer001 = 0;
        gameInfo.gameStatus=TITLESCREEN;
      }
     break;    
    
     //####################################
     //########### Skip title #############
     //####################################
     case TITLESCREEN:      
      if(gb.buttons.pressed(BUTTON_A)){
        level_initGame();
        gameInfo.timer001 = 0;
        gameInfo.gameStatus=MENU;
      }
     break;   

     //####################################
     //########### Credits ################
     //####################################
     case CREDITS:      
      if(gb.buttons.pressed(BUTTON_A)){
        fct_setPalette(1);
        gameInfo.gameStatus=MENU;
      }
     if(gb.buttons.pressed(BUTTON_B)){
        fct_setPalette(1);
        gameInfo.gameStatus=MENU;
      }
     break;   


     //##################################
     case MENUPAUSE:
      if(gb.buttons.pressed(BUTTON_UP)){
        gameInfo.menuPauseOption = gameInfo.menuPauseOption - 1;
        if(gameInfo.menuPauseOption<1){gameInfo.menuPauseOption = 1;}
      }
      
      if(gb.buttons.pressed(BUTTON_DOWN)){
        gameInfo.menuPauseOption = gameInfo.menuPauseOption + 1;
        if(gameInfo.menuPauseOption>3){gameInfo.menuPauseOption = 3;}
      }

      if(gb.buttons.pressed(BUTTON_A)){
        switch(gameInfo.menuPauseOption){
          case 1:
            gameInfo.gameStatus=GAME;
            break;
          case 2:
            level_initGame();
            gameInfo.gameStatus=GAME;
            break;
          case 3:
            gameInfo.menuPauseOption = 1;
            gameInfo.gameStatus=MENU;
            fct_setPalette(1);
            break;
        }
      }

      if(gb.buttons.pressed(BUTTON_B)){
        gameInfo.gameStatus=GAME;
      }
      
     break; 

     //#######################################
     //############# Menu ####################
     //#######################################
     case MENU: 
      if(gb.buttons.pressed(BUTTON_UP)){
        gameInfo.menuOption = gameInfo.menuOption - 1;
        if(gameInfo.menuOption<1){gameInfo.menuOption = 1;}
      }
      
      if(gb.buttons.pressed(BUTTON_DOWN)){
        gameInfo.menuOption = gameInfo.menuOption + 1;
        if(gameInfo.menuOption>2){gameInfo.menuOption = 2;}
      }

      
      if(gameInfo.menuOption==1){
          if(gb.buttons.pressed(BUTTON_LEFT)){
            gameInfo.currentLevel = gameInfo.currentLevel - 1;
            if(gameInfo.currentLevel<1){gameInfo.currentLevel = NB_OF_LEVEL;}
            level_initGame();
          }
    
          if(gb.buttons.pressed(BUTTON_RIGHT)){
            gameInfo.currentLevel = gameInfo.currentLevel + 1;
            if(gameInfo.currentLevel>NB_OF_LEVEL){gameInfo.currentLevel = 1;}
            level_initGame();
          }

          if(gb.buttons.pressed(BUTTON_A)){
            gameInfo.gameStatus=GAME;
            fct_setPalette(2);
            level_initGame();
          }
      }

      if(gameInfo.menuOption == 2){
        if(gb.buttons.pressed(BUTTON_A)){
          gameInfo.gameStatus=CREDITS;
          fct_setPalette(0);
        }
      }
     break;

      
     //#################################
     //########### Game ################
     //#################################
     case GAME:
         if(santa.hohoho_timer ==0 and santa.atchoum_timer ==0 and santa.stunt_timer==0){
     
            if(gb.buttons.repeat(BUTTON_UP,0)){
              if(santa.y-SPEED >= SANTA_MINY){
                if(game_checkDeerCollide(santa.x, santa.y-SPEED)==0){
                  if(fct_checkCollide(santa.x, santa.y-SPEED, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                    if(fct_checkCollide(santa.x, santa.y-SPEED, HITBOX, HITBOX, grinch.x, grinch.y, HITBOX, HITBOX) == 0){
                      if(game_checkKidsCollide(santa.x, santa.y-SPEED)==0){
                        if(game_checkObstacleCollide(santa.x, santa.y-SPEED)==0){
                          santa.y = santa.y-SPEED;
                        }
                      }
                    }
                  }
                }
              }
              if(myLevel.grinch_nb>0){
                if(grinch.y+SPEED <= SANTA_MAXY){
                  if(game_checkDeerCollide(grinch.x, grinch.y+SPEED)==0){
                    if(fct_checkCollide(grinch.x, grinch.y+SPEED, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                      if(fct_checkCollide(grinch.x, grinch.y+SPEED, HITBOX, HITBOX, santa.x, santa.y, HITBOX, HITBOX) == 0){
                        if(game_checkKidsCollide(grinch.x, grinch.y+SPEED)==0){
                          if(game_checkObstacleCollide(grinch.x, grinch.y+SPEED)==0){
                            grinch.y = grinch.y+SPEED;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }            
            if(gb.buttons.repeat(BUTTON_DOWN,0)){
              if(santa.y+SPEED <= SANTA_MAXY){
                if(game_checkDeerCollide(santa.x, santa.y+SPEED)==0){
                  if(fct_checkCollide(santa.x, santa.y+SPEED, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                    if(fct_checkCollide(santa.x, santa.y+SPEED, HITBOX, HITBOX, grinch.x, grinch.y, HITBOX, HITBOX) == 0){
                      if(game_checkKidsCollide(santa.x, santa.y+SPEED)==0){
                        if(game_checkObstacleCollide(santa.x, santa.y+SPEED)==0){
                          santa.y = santa.y+SPEED;
                        }
                      }
                    }
                  }
                }
              }
              if(myLevel.grinch_nb>0){
                if(grinch.y-SPEED >= SANTA_MINY){
                  if(game_checkDeerCollide(grinch.x, grinch.y-SPEED)==0){
                    if(fct_checkCollide(grinch.x, grinch.y-SPEED, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                      if(fct_checkCollide(grinch.x, grinch.y-SPEED, HITBOX, HITBOX, santa.x, santa.y, HITBOX, HITBOX) == 0){
                        if(game_checkKidsCollide(grinch.x, grinch.y-SPEED)==0){
                          if(game_checkObstacleCollide(grinch.x, grinch.y-SPEED)==0){
                            grinch.y = grinch.y-SPEED;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
  
            
            if(gb.buttons.repeat(BUTTON_LEFT,0)){
              if(santa.x-SPEED >= SANTA_MINX){
                if(game_checkDeerCollide(santa.x-SPEED, santa.y)==0){
                  if(fct_checkCollide(santa.x-SPEED, santa.y, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                    if(fct_checkCollide(santa.x-SPEED, santa.y, HITBOX, HITBOX, grinch.x, grinch.y, HITBOX, HITBOX) == 0){
                      if(game_checkKidsCollide(santa.x-SPEED, santa.y)==0){
                        if(game_checkObstacleCollide(santa.x-SPEED, santa.y)==0){
                          santa.x = santa.x-SPEED;
                          santa.dir = 0;
                        }
                      }
                    }
                  }
                }
              }
              if(myLevel.grinch_nb>0){
                if(grinch.x+SPEED <= SANTA_MAXX){
                  if(game_checkDeerCollide(grinch.x+SPEED, grinch.y)==0){
                    if(fct_checkCollide(grinch.x+SPEED, grinch.y, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                      if(fct_checkCollide(grinch.x+SPEED, grinch.y, HITBOX, HITBOX, santa.x, santa.y, HITBOX, HITBOX) == 0){
                        if(game_checkKidsCollide(grinch.x+SPEED, grinch.y)==0){
                          if(game_checkObstacleCollide(grinch.x+SPEED, grinch.y)==0){
                            grinch.x = grinch.x+SPEED;
                            grinch.dir = 2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
  
            
            if(gb.buttons.repeat(BUTTON_RIGHT,0)){
              if(santa.x+SPEED <= SANTA_MAXX){
                if(game_checkDeerCollide(santa.x+SPEED, santa.y)==0){
                  if(fct_checkCollide(santa.x+SPEED, santa.y, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                    if(fct_checkCollide(santa.x+SPEED, santa.y, HITBOX, HITBOX, grinch.x, grinch.y, HITBOX, HITBOX) == 0){
                      if(game_checkKidsCollide(santa.x+SPEED, santa.y)==0){
                        if(game_checkObstacleCollide(santa.x+SPEED, santa.y)==0){
                          santa.x = santa.x+SPEED;
                          santa.dir = 2;
                        }
                      }
                    }
                  }
                }
              }
              if(myLevel.grinch_nb>0){
                if(grinch.x-SPEED >= SANTA_MINX){
                  if(game_checkDeerCollide(grinch.x-SPEED, grinch.y)==0){
                    if(fct_checkCollide(grinch.x-SPEED, grinch.y, HITBOX, HITBOX, santaSleigh.x, santaSleigh.y, (SLEIGH_DATA[0]/2)-1, (SLEIGH_DATA[1]/2)-2) == 0){
                      if(fct_checkCollide(grinch.x-SPEED, grinch.y, HITBOX, HITBOX, santa.x, santa.y, HITBOX, HITBOX) == 0){
                        if(game_checkKidsCollide(grinch.x-SPEED, grinch.y)==0){
                          if(game_checkObstacleCollide(grinch.x-SPEED, grinch.y)==0){
                            grinch.x = grinch.x-SPEED;
                            grinch.dir = 0;  
                          }
                        }
                      }                  
                    }
                  }
                }
              }    
            } 

            if(gb.buttons.repeat(BUTTON_UP,0) or gb.buttons.repeat(BUTTON_DOWN,0) or gb.buttons.repeat(BUTTON_LEFT,0) or gb.buttons.repeat(BUTTON_RIGHT,0)){
              santa.run_timer = santa.run_timer + 1;
              grinch.run_timer = grinch.run_timer + 1;        /*no effect when myLevel.grinch_nb == 0*/
              if(santa.run_timer > 12){santa.run_timer = 0;}            
              if(grinch.run_timer > 12){grinch.run_timer = 0;}/*no effect when myLevel.grinch_nb == 0*/
            }else{
              santa.run_timer = 0;
              grinch.run_timer = 0;
            }

            if(gb.buttons.pressed(BUTTON_A)){
              santa.hohoho_timer = HOHOHO_TM;
              grinch.hohoho_timer = HOHOHO_TM;                /*no effect when myLevel.grinch_nb == 0*/
            }


            if(gb.buttons.pressed(BUTTON_B)){
              santa.hohoho_timer = HOHOHO_TM;
              grinch.hohoho_timer = HOHOHO_TM;                /*no effect when myLevel.grinch_nb == 0*/
            }

            if(gb.buttons.pressed(BUTTON_MENU)){
              gameInfo.gameStatus=MENUPAUSE;
            }

            if(myLevel.isSantaSick==1){
              if(gb.buttons.repeat(BUTTON_UP,0)) {gameInfo.timer003 = gameInfo.timer003 +2;}
              if(gb.buttons.repeat(BUTTON_DOWN,0)) {gameInfo.timer003 = gameInfo.timer003 +3;}
              if(gb.buttons.repeat(BUTTON_LEFT,0)) {gameInfo.timer003 = gameInfo.timer003 +4;}
              if(gb.buttons.repeat(BUTTON_RIGHT,0)) {gameInfo.timer003 = gameInfo.timer003 +1;}

              if(gameInfo.timer003>=myLevel.atchoumTrigger){
                gameInfo.timer003 = 0;
                santa.atchoum_timer = HOHOHO_TM;
                grinch.hohoho_timer = HOHOHO_TM; 
                santa.hohoho_timer = 0;
              }
            }
         }
     break;



     //####################################  
     case GAMEOVER:
      if(santaSleigh.x>SCREENWIDTH){
        if(gb.buttons.pressed(BUTTON_UP)){
          gameInfo.menuPauseOption = gameInfo.menuPauseOption - 1;
          if(gameInfo.menuPauseOption<1){gameInfo.menuPauseOption = 1;}
        }
        
        if(gb.buttons.pressed(BUTTON_DOWN)){
          gameInfo.menuPauseOption = gameInfo.menuPauseOption + 1;
          if(gameInfo.menuPauseOption>3){gameInfo.menuPauseOption = 3;}
        }

        if(gb.buttons.pressed(BUTTON_A)){
          gameInfo.timer001 = 0;
          gameInfo.currentLevelScore = 0;
          switch(gameInfo.menuPauseOption){
            case 1:
              gameInfo.menuPauseOption = 1;
              gameInfo.currentLevel = gameInfo.currentLevel + 1;
              if(gameInfo.currentLevel > NB_OF_LEVEL){
                  gameInfo.currentLevel = 1;
              }else{
                level_initGame();
                gameInfo.gameStatus=GAME;
              }
              break;
            case 2:
              gameInfo.menuPauseOption = 1;
              level_initGame();
              gameInfo.gameStatus=GAME;
              break;
            case 3:
              gameInfo.menuPauseOption = 1;
              gameInfo.gameStatus=MENU;
              fct_setPalette(1);
              break;
          }
        }
      }
     break;    
  }
}
