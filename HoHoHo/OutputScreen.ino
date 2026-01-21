

void outputScreen_clear(){
  gb.display.clear();
}

//#################################
//##### FULLSCREEN GAMEMAKERS #####
//#################################
void outputScreen_gamemakers(){
  gb.display.setColor(BLACK);
  Image GameMakers(GameMakers_DATA);
  gb.display.drawImage(0,0,GameMakers,160,128); 
}

//###################################
//##### FULLSCREEN CREDITS ##########
//###################################
void outputScreen_credits(){
  Image Credits(Credits_DATA);
  gb.display.drawImage(0,0,Credits,160,128);
}

//#################################
//##### FULLSCREEN TITRE ##########
//#################################
void outputScreen_title(){
  Image welcome_background(WELCOME_DATA);
  Image welcome_santa(WELCOMESANTA_DATA);
  gb.display.drawImage(0,0,welcome_background,WELCOME_DATA[0],WELCOME_DATA[1]); 
  gb.display.drawImage(26,68,welcome_santa); 

}

//######################################
//############# MENU ###################
//######################################
void outputScreen_menu(){
  Image welcome_background(WELCOME_DATA);
  Image menu_background(MENUBKG_DATA);
  Image img_Santa(SANTA_DATA);
  Image img_Grinch(GRINCH_DATA);
  Image img_Deer(DEER_DATA);
  Image img_Kid1(KID1_DATA);
  Image img_Kid2(KID2_DATA);
  Image img_Kid3(KID3_DATA);
  Image img_Object(OBSTACLES_DATA);
  Image img_Nav(NAV_DATA);

  int16_t nb_of_distinct_item = 0;
  if(myLevel.santa_nb > 0){nb_of_distinct_item++;}
  if(myLevel.grinch_nb > 0){nb_of_distinct_item++;} 
  if(myLevel.kids_nb > 0){nb_of_distinct_item++;}
  if(myLevel.deers_nb > 0){nb_of_distinct_item++;} 
  if(myLevel.obstacle_nb > 0){nb_of_distinct_item++;}

  int16_t initialy = 77;
  int16_t initialw = 95;
  int16_t initialx = (SCREENWIDTH/2) - ((nb_of_distinct_item * 7) + ((nb_of_distinct_item/2) * 1))-2;
  
  gb.display.drawImage(0,0,welcome_background);
  gb.display.drawImage(15,47,menu_background);
  gb.display.setColor(BEIGE);
  gb.display.setCursor(87,54);
  gb.display.println(gameInfo.currentLevel);

  if(gameInfo.menuOption==1){
    gb.display.setColor(BLACK);
    gb.display.drawImage(5,initialy+5,img_Nav);
    gb.display.drawImage(151,initialy+5,img_Nav,NAV_DATA[0]*-1,NAV_DATA[1]);
  }else{
    gb.display.setColor(GRAY);
  }
  
  if(myLevel.santa_nb >0){
    img_Santa.setFrame(0);
    gb.display.drawImage(initialx,initialy,img_Santa);
    gb.display.setCursor(initialx+2,initialw); gb.display.println("x");
    gb.display.setCursor(initialx+2+4,initialw); gb.display.println(myLevel.santa_nb);
    initialx = initialx + 15 + 1;
  }

  if(myLevel.grinch_nb >0){
    img_Grinch.setFrame(0);
    gb.display.drawImage(initialx,initialy,img_Grinch);
    gb.display.setCursor(initialx+2,initialw); gb.display.println("x");
    gb.display.setCursor(initialx+2+4,initialw); gb.display.println(myLevel.grinch_nb);
    initialx = initialx + 15 + 1;
  }

  if(myLevel.deers_nb >0){
    img_Deer.setFrame(0);
    gb.display.drawImage(initialx,initialy,img_Deer);
    gb.display.setCursor(initialx+2,initialw); gb.display.println("x");
    gb.display.setCursor(initialx+2+4,initialw); gb.display.println(myLevel.deers_nb);
    initialx = initialx + 15 + 1;
  }

  if(myLevel.kids_nb >0){
    img_Kid1.setFrame(0);
    img_Kid2.setFrame(0);
    img_Kid3.setFrame(0);
    gb.display.drawImage(initialx+5,initialy-2,img_Kid2); /*95*/
    gb.display.drawImage(initialx+1,initialy,img_Kid1); /*91*/
    gb.display.drawImage(initialx+9,initialy,img_Kid3); /*99*/
    gb.display.setCursor(initialx+2,initialw); gb.display.println("x");
    gb.display.setCursor(initialx+2+4,initialw); gb.display.println(myLevel.kids_nb);
    initialx = initialx + 15 + 1;
  }

  if(myLevel.obstacle_nb >0){
    img_Object.setFrame(1);
    gb.display.drawImage(initialx,initialy,img_Object); /*105*/
    img_Object.setFrame(0);
    gb.display.drawImage(initialx+3,initialy+4,img_Object); /*108*/
    gb.display.setCursor(initialx+2,initialw); gb.display.println("x");
    gb.display.setCursor(initialx+2+4,initialw); gb.display.println(myLevel.obstacle_nb);
    initialx = initialx + 15 + 1;
  }

  if(gameInfo.menuOption==2){
    gb.display.setColor(BLACK);
    gb.display.setCursor(66,119);  gb.display.println("Credits");  
  }else{
    gb.display.setColor(GRAY);
    gb.display.setCursor(66,119);  gb.display.println("Credits");  
  }
}

//###########################
//### PAUSE / GAME OVER #####
//###########################
void outputScreen_menuPause(){
  gb.display.setColor(BEIGE);
  gb.display.fillRect(30, 50, 100, 60);
  gb.display.setColor(BROWN);
  gb.display.drawRect(32, 52, 96, 56);  
  
  gb.display.setColor(BROWN);  
  int16_t initialy = 55;
  gb.display.setCursor(80-10,initialy+00);  gb.display.println("PAUSE");

  if(gameInfo.menuPauseOption==1){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-16,initialy+20);  gb.display.println("Continue");
  if(gameInfo.menuPauseOption==2){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-14,initialy+30);  gb.display.println("Restart");
  if(gameInfo.menuPauseOption==3){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-24,initialy+40);  gb.display.println("Back to Menu");
  
}


void outputScreen_GameOver(){
  if(santaSleigh.x>SCREENWIDTH){
    gb.display.setColor(BEIGE);
    gb.display.fillRect(30, 30, 100, 80);
    gb.display.setColor(BROWN);
    gb.display.drawRect(32, 32, 96, 76);  
    
    gb.display.setColor(BROWN);  
    int16_t initialy = 35;
    gb.display.setCursor(80-20,initialy);     gb.display.println("GREAT JOB!");
    gb.display.setCursor(80-18,initialy+20);  gb.display.println("HoHoHo x");
    gb.display.setCursor(80+14,initialy+20);  gb.display.println(gameInfo.currentLevelScore);
  
    if(gameInfo.menuPauseOption==1){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-20,initialy+40);  gb.display.println("Next level");
    if(gameInfo.menuPauseOption==2){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-14,initialy+50);  gb.display.println("Restart");
    if(gameInfo.menuPauseOption==3){gb.display.setColor(GRAY);}else{gb.display.setColor(BROWN);} gb.display.setCursor(80-24,initialy+60);  gb.display.println("Back to Menu");
  }
}


//######################################
//############# GAME ###################
//######################################
void outputScreen_background(){
  Image img_Background(BACKGROUND_DATA);
  gb.display.drawImage(0,0,img_Background);
}

//######################################//######################################
//######################################//######################################
void outputScreen_santa(){
  Image Santa(SANTA_DATA);
  Image Hohoho(BUBBLE_HOHOHO_DATA);
  Image Atchoum(BUBBLE_ATCHOUM_DATA);
  Image SantaStunt(SANTA_STUNT_DATA);
  
  if(santa.stunt_timer>0){
    SantaStunt.setFrame(santa.stunt_timer%3);
    gb.display.drawImage(santa.x - (SANTA_STUNT_DATA[0]/2)    ,santa.y - (SANTA_STUNT_DATA[1]/2)    ,SantaStunt,SANTA_STUNT_DATA[0]*(santa.dir-1),SANTA_STUNT_DATA[1]);
  }else{
    if(santa.atchoum_timer>0){
        gb.display.drawImage(santa.x+2,santa.y-15,Atchoum);
        Santa.setFrame(2);      
    }else{
      if(santa.hohoho_timer>0){
        gb.display.drawImage(santa.x+2,santa.y-15,Hohoho);
        Santa.setFrame(2);
      }else{
        Santa.setFrame(santa.run_timer%2);
      }
    }
    gb.display.drawImage(santa.x - (SANTA_DATA[0]/2)    ,santa.y - (SANTA_DATA[1]/2)    ,Santa,SANTA_DATA[0]*(santa.dir-1),SANTA_DATA[1]);
  }         
}

//######################################//######################################
//######################################//######################################
void outputScreen_grinch(){
  if(myLevel.grinch_nb>0){
    Image img_Grinch(GRINCH_DATA);
    Image img_Hahaha(BUBBLE_HAHAHA_DATA);
    Image img_GrinchStunt(GRINCH_STUNT_DATA);
    
    if(grinch.stunt_timer>0){
      img_Grinch.setFrame(grinch.stunt_timer%3);
      gb.display.drawImage(grinch.x - (GRINCH_STUNT_DATA[0]/2)    ,grinch.y - (GRINCH_STUNT_DATA[1]/2)    ,img_GrinchStunt,GRINCH_STUNT_DATA[0]*(grinch.dir-1),GRINCH_STUNT_DATA[1]);
    }else{
      if(grinch.hohoho_timer>0){
        gb.display.drawImage(grinch.x+2,grinch.y-15,img_Hahaha);
        img_Grinch.setFrame(2);
      }else{
        img_Grinch.setFrame(grinch.run_timer%2);
      }
      gb.display.drawImage(grinch.x - (GRINCH_DATA[0]/2)    ,grinch.y - (GRINCH_DATA[1]/2)    ,img_Grinch,GRINCH_DATA[0]*(grinch.dir-1),GRINCH_DATA[1]);
    }  
  }       
}

//######################################//######################################
//######################################//######################################
void outputScreen_santaSleigh(){
  Image img_SantaSleigh(SLEIGH_DATA);
  Image img_Deer(DEER_DATA);
  gb.display.drawImage(santaSleigh.x-(SLEIGH_DATA[0]/2),santaSleigh.y-(SLEIGH_DATA[1]/2),img_SantaSleigh);

  gb.display.setColor(RED);
  if(santaSleigh.info>0){gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)+6,  santaSleigh.y-10,    img_Deer); gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2),santaSleigh.y,6 +(DEER_DATA[0]/2));}
  if(santaSleigh.info>2){gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)+21, santaSleigh.y-10,    img_Deer); gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2),santaSleigh.y,21+(DEER_DATA[0]/2));}
  if(santaSleigh.info>4){gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)+36, santaSleigh.y-10,    img_Deer); gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2),santaSleigh.y,36+(DEER_DATA[0]/2));}  
  
  if(santaSleigh.info>5){gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2)-3,santaSleigh.y+3,29 +(DEER_DATA[0]/2)); gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)+29, santaSleigh.y-5,    img_Deer); }
  if(santaSleigh.info>3){gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2)-3,santaSleigh.y+3,14 +(DEER_DATA[0]/2)); gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)+14, santaSleigh.y-5,    img_Deer); }
  if(santaSleigh.info>1){gb.display.drawFastHLine(santaSleigh.x+(SLEIGH_DATA[0]/2)-3,santaSleigh.y+3,-1 +(DEER_DATA[0]/2)); gb.display.drawImage(santaSleigh.x+(SLEIGH_DATA[0]/2)-1,  santaSleigh.y-5,    img_Deer); }
}

//######################################//######################################
//######################################//######################################
void outputScreen_deer(int8_t pos){
  Image img_Deer(DEER_DATA);
  for(int8_t i =0; i<DEER_NB; i++){
    img_Deer.setFrame(0);
    if(deer[i].isInactive == 0){
      /* pos indicate if we want to print dear which should appear behind santa or the ones appearing in front of santa */
      if(pos==0){
        if(santa.y > deer[i].y ){
          if(deer[i].stressLevel==0){
            if(deer[i].santaProximity<DEER_FEAR){
              img_Deer.setFrame(2);
            }
          }else{
            img_Deer.setFrame(deer[i].stressLevel%2);
          }
          gb.display.drawImage(deer[i].x - (DEER_DATA[0]/2),deer[i].y - (DEER_DATA[1]/2),img_Deer,DEER_DATA[0]*(deer[i].dir-1),DEER_DATA[1]);
        }
      }else{
        if(santa.y <= deer[i].y ){
          if(deer[i].stressLevel==0){
            if(deer[i].santaProximity<DEER_FEAR){
              img_Deer.setFrame(2);
            }
          }else{
            img_Deer.setFrame(deer[i].stressLevel%2);
          }
          gb.display.drawImage(deer[i].x - (DEER_DATA[0]/2),deer[i].y - (DEER_DATA[1]/2),img_Deer,DEER_DATA[0]*(deer[i].dir-1),DEER_DATA[1]);
        }
      }
    }
  }
}

//######################################//######################################
//######################################//######################################
void outputScreen_kids(int8_t pos){
  Image img_Kid1(KID1_DATA);
  Image img_Kid2(KID2_DATA);
  Image img_Kid3(KID3_DATA);
  Image img_Kid4(KID4_DATA);
  Image img_Kid5(KID5_DATA);
  Image img_Kid6(KID6_DATA);
  //Image img_Kid0(BUBBLE_GIFT_DATA);
  Image img_Bubble1(BUBBLE_GIFT1_DATA);
  Image img_Bubble2(BUBBLE_GIFT2_DATA);
  Image img_Bubble3(BUBBLE_GIFT3_DATA);
  Image img_Bubble4(BUBBLE_GIFT4_DATA);
  Image img_Bubble5(BUBBLE_GIFT5_DATA);
  Image img_Bubble6(BUBBLE_GIFT6_DATA);

  
  for(int8_t i =0; i<KIDS_NB; i++){
    switch (i%6){
      case 0: img_Kid1.setFrame(0); break;
      case 1: img_Kid2.setFrame(0); break;
      case 2: img_Kid3.setFrame(0); break;
      case 3: img_Kid4.setFrame(0); break;
      case 4: img_Kid5.setFrame(0); break;
      case 5: img_Kid6.setFrame(0); break;
    }
    /* pos indicate if we want to print dear which should appear behind santa or the ones appearing in front of santa */
    if(pos==0){
      if(santa.y > kids[i].y ){
        if(kids[i].stressLevel==0){
          if(kids[i].santaProximity<KIDS_AGGRO){
            switch (i%6){
              case 0: img_Kid1.setFrame(2); break;
              case 1: img_Kid2.setFrame(2); break;
              case 2: img_Kid3.setFrame(2); break;
              case 3: img_Kid4.setFrame(2); break;
              case 4: img_Kid5.setFrame(2); break;
              case 5: img_Kid6.setFrame(2); break;
            }
          }
        }else{
          switch (i%6){
            case 0: img_Kid1.setFrame(kids[i].stressLevel%2); break;
            case 1: img_Kid2.setFrame(kids[i].stressLevel%2); break;
            case 2: img_Kid3.setFrame(kids[i].stressLevel%2); break;
            case 3: img_Kid4.setFrame(kids[i].stressLevel%2); break;
            case 4: img_Kid5.setFrame(kids[i].stressLevel%2); break;
            case 5: img_Kid6.setFrame(kids[i].stressLevel%2); break;
          }
        }
        switch (i%6){
          case 0: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID1_DATA[1]/2),   img_Kid1,   KID1_DATA[0]*(kids[i].dir-1),   KID1_DATA[1]); break;
          case 1: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID2_DATA[1]/2),   img_Kid2,   KID2_DATA[0]*(kids[i].dir-1),   KID2_DATA[1]); break;
          case 2: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID3_DATA[1]/2),   img_Kid3,   KID3_DATA[0]*(kids[i].dir-1),   KID3_DATA[1]); break;
          case 3: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID4_DATA[1]/2),   img_Kid4,   KID4_DATA[0]*(kids[i].dir-1),   KID4_DATA[1]); break;
          case 4: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID5_DATA[1]/2),   img_Kid5,   KID5_DATA[0]*(kids[i].dir-1),   KID5_DATA[1]); break;
          case 5: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID6_DATA[1]/2),   img_Kid6,   KID6_DATA[0]*(kids[i].dir-1),   KID6_DATA[1]); break;
        }
      }
    }else{
      if(santa.y <= kids[i].y ){
        if(kids[i].stressLevel==0){
          if(kids[i].santaProximity<KIDS_AGGRO){
            switch (i%6){
              case 0: img_Kid1.setFrame(2); break;
              case 1: img_Kid2.setFrame(2); break;
              case 2: img_Kid3.setFrame(2); break;
              case 3: img_Kid4.setFrame(2); break;
              case 4: img_Kid5.setFrame(2); break;
              case 5: img_Kid6.setFrame(2); break;
            }
          }
        }else{
          switch (i%6){
            case 0: img_Kid1.setFrame(kids[i].stressLevel%2); break;
            case 1: img_Kid2.setFrame(kids[i].stressLevel%2); break;
            case 2: img_Kid3.setFrame(kids[i].stressLevel%2); break;
            case 3: img_Kid4.setFrame(kids[i].stressLevel%2); break;
            case 4: img_Kid5.setFrame(kids[i].stressLevel%2); break;
            case 5: img_Kid6.setFrame(kids[i].stressLevel%2); break;
          }
        }
        switch (i%6){
          case 0: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID1_DATA[1]/2),   img_Kid1,   KID1_DATA[0]*(kids[i].dir-1),   KID1_DATA[1]); break;
          case 1: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID2_DATA[1]/2),   img_Kid2,   KID2_DATA[0]*(kids[i].dir-1),   KID2_DATA[1]); break;
          case 2: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID3_DATA[1]/2),   img_Kid3,   KID3_DATA[0]*(kids[i].dir-1),   KID3_DATA[1]); break;
          case 3: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID4_DATA[1]/2),   img_Kid4,   KID4_DATA[0]*(kids[i].dir-1),   KID4_DATA[1]); break;
          case 4: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID5_DATA[1]/2),   img_Kid5,   KID5_DATA[0]*(kids[i].dir-1),   KID5_DATA[1]); break;
          case 5: gb.display.drawImage(kids[i].x - 2,   kids[i].y-(KID6_DATA[1]/2),   img_Kid6,   KID6_DATA[0]*(kids[i].dir-1),   KID6_DATA[1]); break;
        }
      }
    }
    if(kids[i].santaProximity<KIDS_AGGRO and kids[i].isInactive==0){
      switch (i%6){
        case 0: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT1_DATA[1])  ,img_Bubble1); break;
        case 1: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT2_DATA[1])  ,img_Bubble2); break;
        case 2: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT3_DATA[1])  ,img_Bubble3); break;
        case 3: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT4_DATA[1])  ,img_Bubble4); break;
        case 4: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT5_DATA[1])  ,img_Bubble5); break;
        case 5: gb.display.drawImage(kids[i].x ,kids[i].y - (BUBBLE_GIFT6_DATA[1])  ,img_Bubble6); break;
      }
    }
  }
}



//######################################//######################################
//######################################//######################################
void outputScreen_obstacle(int8_t pos){
  Image img_Object(OBSTACLES_DATA);
  for(int8_t i =0; i<OBSTACLE_NB; i++){
    if(pos==0){
      if(santa.y > obstacle[i].y ){
        img_Object.setFrame(obstacle[i].info);
        gb.display.drawImage(obstacle[i].x-(OBSTACLES_DATA[0]/2), obstacle[i].y-(OBSTACLES_DATA[1]/2),  img_Object, OBSTACLES_DATA[0], OBSTACLES_DATA[1]);
      }
    }else{
      if(santa.y <= obstacle[i].y ){
        img_Object.setFrame(obstacle[i].info);
        gb.display.drawImage(obstacle[i].x-(OBSTACLES_DATA[0]/2), obstacle[i].y-(OBSTACLES_DATA[1]/2),  img_Object, OBSTACLES_DATA[0], OBSTACLES_DATA[1]);
      }
    }
  }
}


void outputScreen_trajectoire(int16_t xx, int16_t yy){
  outputScreen_clear();
  Image img_traj(TRAJ_DATA);
  gb.display.drawImage(xx-(TRAJ_DATA[0]/2),yy-(TRAJ_DATA[1]/2),img_traj);
}







//###########################
//### DEBUG #################
//###########################
void outputScreen_Debug(){
  gb.display.setColor(RED);
  gb.display.fillRect(santa.x-HITBOX,santa.y-HITBOX,HITBOX*2+1,HITBOX*2+1);
  gb.display.setColor(GREEN);
  for(int8_t i =0; i<DEER_NB; i++){
    gb.display.fillRect(deer[i].x-HITBOXDEER,deer[i].y-HITBOXDEER,HITBOXDEER*2+1,HITBOXDEER*2+1);
  }
  gb.display.setColor(BLUE);
  gb.display.fillRect(santaSleigh.x-(SLEIGH_DATA[0]/2)+1,santaSleigh.y-(SLEIGH_DATA[1]/2)+2,SLEIGH_DATA[0]-2,SLEIGH_DATA[1]-4);

  gb.display.setColor(PURPLE);
  gb.display.fillRect(santaSleigh.x+(SLEIGH_DATA[0]/2),santaSleigh.y-(SLEIGH_DATA[1]/2),17,SLEIGH_DATA[1]);
  gb.display.setColor(YELLOW);
  gb.display.fillRect(santaSleigh.x+(SLEIGH_DATA[0]/2)+15,santaSleigh.y-(SLEIGH_DATA[1]/2),17,SLEIGH_DATA[1]);
  gb.display.setColor(LIGHTGREEN);
  gb.display.fillRect(santaSleigh.x+(SLEIGH_DATA[0]/2)+30,santaSleigh.y-(SLEIGH_DATA[1]/2),17,SLEIGH_DATA[1]);
  
}
