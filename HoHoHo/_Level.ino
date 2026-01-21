//###################################################
//###################################################
//###################################################
void level_initGame(){
  level_defaultValues();

  switch ( gameInfo.currentLevel )
      {
         //####################################
         case 1:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 1; 
            myLevel.obstacle_nb = 0;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 135;   deer[0].y=95;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 999;   deer[1].y=999;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 999;   deer[2].y=999;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 999;   deer[3].y=999;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 999;   obstacle[0].y=999;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 999;   obstacle[1].y=999;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 999;   obstacle[2].y=999;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 999;   obstacle[3].y=999;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 999;   obstacle[4].y=999;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 999;   obstacle[5].y=999;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 999;   obstacle[6].y=999;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;






         //####################################
         case 2:
          /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 1; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 83;   deer[0].y=104;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 999;   deer[1].y=999;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 999;   deer[2].y=999;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 999;   deer[3].y=999;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 113;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 132;   obstacle[1].y=32;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 96;   obstacle[2].y=38;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 30;   obstacle[3].y=41;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 53;   obstacle[4].y=53;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 139;   obstacle[5].y=59;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 122;   obstacle[6].y=74;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 39;   obstacle[7].y=81;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 98;   obstacle[8].y=88;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 128;   obstacle[9].y=102;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 59;   obstacle[10].y=106;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 27;   obstacle[11].y=108;    obstacle[11].info=1;  }
            break;






         //####################################
         case 3:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 126;   deer[0].y=77;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 18;   deer[1].y=86;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 135;   deer[2].y=95;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 121;   deer[3].y=105;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 100;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 129;   obstacle[1].y=17;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 83;   obstacle[2].y=36;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 122;   obstacle[3].y=37;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 21;   obstacle[4].y=40;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 63;   obstacle[5].y=42;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 41;   obstacle[6].y=47;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 101;   obstacle[7].y=49;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 52;   obstacle[8].y=63;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 15;   obstacle[9].y=64;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 104;   obstacle[10].y=79;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 56;   obstacle[11].y=102;    obstacle[11].info=1;  }
            break;






         //####################################
         case 4:
          /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 1;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 7;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 71;    kids[0].y=40;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 113;   deer[0].y=15;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 33;   deer[1].y=72;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 100;   deer[2].y=88;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 127;   deer[3].y=101;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 130;   obstacle[0].y=26;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 93;   obstacle[1].y=37;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 51;   obstacle[2].y=42;    obstacle[2].info=2;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 22;   obstacle[3].y=43;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 116;   obstacle[4].y=69;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 51;   obstacle[5].y=90;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 22;   obstacle[6].y=98;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;






         //####################################
         case 5:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 4;
            myLevel.deers_nb = 5; 
            myLevel.obstacle_nb = 10;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 63;    kids[0].y=41;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 122;    kids[1].y=49;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 91;    kids[2].y=66;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 36;    kids[3].y=71;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 113;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 139;   deer[1].y=81;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 83;   deer[2].y=86;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 121;   deer[3].y=104;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 47;   deer[4].y=108;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 132;   obstacle[0].y=26;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 93;   obstacle[1].y=30;    obstacle[1].info=2;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 33;   obstacle[2].y=40;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 53;   obstacle[3].y=48;    obstacle[3].info=0;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 99;   obstacle[4].y=57;    obstacle[4].info=0;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 132;   obstacle[5].y=64;    obstacle[5].info=0;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 114;   obstacle[6].y=71;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 27;   obstacle[7].y=80;    obstacle[7].info=0;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 53;   obstacle[8].y=81;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 25;   obstacle[9].y=103;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;






         //####################################
         case 6:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 6;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 139;    kids[0].y=38;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 34;    kids[1].y=68;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 71;    kids[2].y=85;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 111;    kids[3].y=86;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 148;    kids[4].y=87;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 36;    kids[5].y=110;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 110;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 16;   deer[1].y=35;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 91;   deer[2].y=53;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 21;   deer[3].y=90;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 133;   deer[4].y=105;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 78;   deer[5].y=109;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 130;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 92;   obstacle[1].y=30;    obstacle[1].info=1;  obstacle[1].hitboxX = 5;}
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 80;   obstacle[2].y=35;    obstacle[2].info=0;  obstacle[2].hitboxX = 5;}
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 55;   obstacle[3].y=39;    obstacle[3].info=0;  obstacle[3].hitboxX = 5;}
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 69;   obstacle[4].y=41;    obstacle[4].info=2;  obstacle[4].hitboxX = 5;}
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 41;   obstacle[5].y=42;    obstacle[5].info=1;  obstacle[5].hitboxX = 5;}
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 42;   obstacle[6].y=60;    obstacle[6].info=0;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 126;   obstacle[7].y=71;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 49;   obstacle[8].y=73;    obstacle[8].info=2;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 94;   obstacle[9].y=81;    obstacle[9].info=0;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 112;   obstacle[10].y=82;    obstacle[10].info=2;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 45;   obstacle[11].y=91;    obstacle[11].info=1;  }
            break;






         //####################################
         case 7:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 6;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 60;    kids[0].y=45;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 81;    kids[1].y=56;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 57;    kids[2].y=60;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 42;    kids[3].y=62;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 52;    kids[4].y=78;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 65;    kids[5].y=79;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 139;   deer[0].y=29;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 138;   deer[1].y=56;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 101;   deer[2].y=69;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 85;   deer[3].y=92;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 135;   deer[4].y=95;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 27;   deer[5].y=102;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 115;   obstacle[0].y=11;    obstacle[0].info=1;  obstacle[0].hitboxX = 5;}
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 108;   obstacle[1].y=19;    obstacle[1].info=1;  obstacle[1].hitboxX = 5;}
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 100;   obstacle[2].y=29;    obstacle[2].info=1;  obstacle[2].hitboxX = 5;}
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 89;   obstacle[3].y=35;    obstacle[3].info=1;  obstacle[3].hitboxX = 5;}
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 79;   obstacle[4].y=39;    obstacle[4].info=1;  obstacle[4].hitboxX = 5;}
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 71;   obstacle[5].y=46;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 46;   obstacle[6].y=46;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 35;   obstacle[7].y=45;    obstacle[7].info=1;  obstacle[7].hitboxX = 5;}
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 23;   obstacle[8].y=47;    obstacle[8].info=1;  obstacle[8].hitboxX = 5;}
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 12;   obstacle[9].y=49;    obstacle[9].info=1;  obstacle[9].hitboxX = 5;}
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 42;   obstacle[10].y=82;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 124;   obstacle[11].y=75;    obstacle[11].info=1;  }
            break;






         //####################################
         case 8:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = 72;     santa.y = 40;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = 69;    grinch.y = 86;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 20;   deer[0].y=41;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 51;   deer[1].y=57;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 103;   deer[2].y=33;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 135;   deer[3].y=18;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 10;   obstacle[0].y=63;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 24;   obstacle[1].y=68;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 37;   obstacle[2].y=70;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 50;   obstacle[3].y=73;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 64;   obstacle[4].y=71;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 77;   obstacle[5].y=66;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 91;   obstacle[6].y=67;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 103;   obstacle[7].y=70;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 116;   obstacle[8].y=67;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 130;   obstacle[9].y=70;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 142;   obstacle[10].y=66;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 153;   obstacle[11].y=58;    obstacle[11].info=1;  }
            break;





         //####################################
         case 9:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 4;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 300;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 139;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 80;   deer[1].y=40;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 139;   deer[2].y=64;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 71;   deer[3].y=91;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 22;   deer[4].y=106;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 120;   deer[5].y=109;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 115;   obstacle[0].y=29;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 44;   obstacle[1].y=47;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 123;   obstacle[2].y=90;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 48;   obstacle[3].y=96;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 999;   obstacle[4].y=999;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 999;   obstacle[5].y=999;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 999;   obstacle[6].y=999;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;








            
         //####################################
         case 10:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 6;
            myLevel.deers_nb = 3; 
            myLevel.obstacle_nb = 3;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 68;    kids[0].y=39;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 16;    kids[1].y=57;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 120;    kids[2].y=60;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 115;    kids[3].y=100;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 143;    kids[4].y=102;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 16;    kids[5].y=104;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 127;   deer[0].y=34;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 31;   deer[1].y=85;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 132;   deer[2].y=108;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 999;   deer[3].y=999;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 107;   obstacle[0].y=35;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 43;   obstacle[1].y=42;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 70;   obstacle[2].y=103;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 999;   obstacle[3].y=999;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 999;   obstacle[4].y=999;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 999;   obstacle[5].y=999;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 999;   obstacle[6].y=999;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;




         //####################################
         case 11:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = 72;     santa.y = 86;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = 69;    grinch.y = 40;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 20;   deer[0].y=41;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 51;   deer[1].y=57;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 103;   deer[2].y=33;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 135;   deer[3].y=18;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 10;   obstacle[0].y=63;    obstacle[0].info=1;  obstacle[0].hitboxX = 5;}
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 24;   obstacle[1].y=68;    obstacle[1].info=1;  obstacle[1].hitboxX = 5;}
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 37;   obstacle[2].y=70;    obstacle[2].info=1;  obstacle[2].hitboxX = 5;}
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 50;   obstacle[3].y=73;    obstacle[3].info=1;  obstacle[3].hitboxX = 5;}
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 64;   obstacle[4].y=71;    obstacle[4].info=1;  obstacle[4].hitboxX = 5;}
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 77;   obstacle[5].y=66;    obstacle[5].info=1;  obstacle[5].hitboxX = 5;}
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 91;   obstacle[6].y=67;    obstacle[6].info=1;  obstacle[6].hitboxX = 5;}
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 103;   obstacle[7].y=70;    obstacle[7].info=1;  obstacle[7].hitboxX = 5;}
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 116;   obstacle[8].y=67;    obstacle[8].info=1;  obstacle[8].hitboxX = 5;}
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 130;   obstacle[9].y=70;    obstacle[9].info=1;  obstacle[9].hitboxX = 5;}
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 142;   obstacle[10].y=66;    obstacle[10].info=1;  obstacle[10].hitboxX = 5;}
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 153;   obstacle[11].y=58;    obstacle[11].info=1;  obstacle[11].hitboxX = 5;}
            break;








         //####################################
         case 12:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 1; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 200;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 83;   deer[0].y=104;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 999;   deer[1].y=999;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 999;   deer[2].y=999;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 999;   deer[3].y=999;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 113;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 132;   obstacle[1].y=32;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 96;   obstacle[2].y=38;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 30;   obstacle[3].y=41;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 53;   obstacle[4].y=53;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 139;   obstacle[5].y=59;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 122;   obstacle[6].y=74;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 39;   obstacle[7].y=81;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 98;   obstacle[8].y=88;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 128;   obstacle[9].y=102;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 59;   obstacle[10].y=106;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 27;   obstacle[11].y=108;    obstacle[11].info=1;  }
            break;








         //####################################
         case 13:
         /*Level*/
            myLevel.santa_nb = 0;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = 999;     santa.y = 999;       santa.dir = 0; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2-10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 2;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 126;   deer[0].y=77;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 18;   deer[1].y=86;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 135;   deer[2].y=95;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 121;   deer[3].y=105;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 100;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 129;   obstacle[1].y=17;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 83;   obstacle[2].y=36;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 122;   obstacle[3].y=37;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 21;   obstacle[4].y=40;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 63;   obstacle[5].y=42;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 41;   obstacle[6].y=47;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 101;   obstacle[7].y=49;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 52;   obstacle[8].y=63;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 15;   obstacle[9].y=64;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 104;   obstacle[10].y=79;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 56;   obstacle[11].y=102;    obstacle[11].info=1;  }
            break;








         //####################################
         case 14:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 1;
            myLevel.deers_nb = 4; 
            myLevel.obstacle_nb = 7;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 120;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 71;    kids[0].y=40;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 113;   deer[0].y=15;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 33;   deer[1].y=72;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 100;   deer[2].y=88;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 127;   deer[3].y=101;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 999;   deer[4].y=999;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 130;   obstacle[0].y=26;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 93;   obstacle[1].y=37;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 51;   obstacle[2].y=42;    obstacle[2].info=2;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 22;   obstacle[3].y=43;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 116;   obstacle[4].y=69;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 51;   obstacle[5].y=90;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 22;   obstacle[6].y=98;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;








         //####################################
         case 15:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 4;
            myLevel.deers_nb = 5; 
            myLevel.obstacle_nb = 10;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 130;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 63;    kids[0].y=41;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 122;    kids[1].y=49;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 91;    kids[2].y=66;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 36;    kids[3].y=71;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 113;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 139;   deer[1].y=81;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 83;   deer[2].y=86;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 121;   deer[3].y=104;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 47;   deer[4].y=108;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 999;   deer[5].y=999;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 132;   obstacle[0].y=26;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 93;   obstacle[1].y=30;    obstacle[1].info=2;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 33;   obstacle[2].y=40;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 53;   obstacle[3].y=48;    obstacle[3].info=0;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 99;   obstacle[4].y=57;    obstacle[4].info=0;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 132;   obstacle[5].y=64;    obstacle[5].info=0;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 114;   obstacle[6].y=71;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 27;   obstacle[7].y=80;    obstacle[7].info=0;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 53;   obstacle[8].y=81;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 25;   obstacle[9].y=103;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;








         //####################################
         case 16:
         /*Level*/
            myLevel.santa_nb = 0;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 0;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 4;
            myLevel.isSantaSick = 0;
            myLevel.atchoumTrigger = 0;

          /*Santa*/
            santa.x = 999;     santa.y = 999;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 999;    kids[0].y=999;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 999;    kids[1].y=999;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 999;    kids[2].y=999;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 999;    kids[3].y=999;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 999;    kids[4].y=999;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 999;    kids[5].y=999;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 139;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 80;   deer[1].y=40;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 139;   deer[2].y=64;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 71;   deer[3].y=91;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 22;   deer[4].y=106;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 120;   deer[5].y=109;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 115;   obstacle[0].y=29;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 44;   obstacle[1].y=47;    obstacle[1].info=1;  }
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 123;   obstacle[2].y=90;    obstacle[2].info=1;  }
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 48;   obstacle[3].y=96;    obstacle[3].info=1;  }
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 999;   obstacle[4].y=999;    obstacle[4].info=1;  }
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 999;   obstacle[5].y=999;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 999;   obstacle[6].y=999;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 999;   obstacle[7].y=999;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 999;   obstacle[8].y=999;    obstacle[8].info=1;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 999;   obstacle[9].y=999;    obstacle[9].info=1;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 999;   obstacle[10].y=999;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 999;   obstacle[11].y=999;    obstacle[11].info=1;  }
            break;








         //####################################
         case 17:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =0;
            myLevel.kids_nb = 6;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 90;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = SCREENWIDTH/2+10;    grinch.y = SCREENHEIGHT/2;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 60;    kids[0].y=45;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 81;    kids[1].y=56;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 57;    kids[2].y=60;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 42;    kids[3].y=62;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 52;    kids[4].y=78;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 65;    kids[5].y=79;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 139;   deer[0].y=29;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 138;   deer[1].y=56;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 101;   deer[2].y=69;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 85;   deer[3].y=92;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 135;   deer[4].y=95;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 27;   deer[5].y=102;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 115;   obstacle[0].y=11;    obstacle[0].info=1;  obstacle[0].hitboxX = 5;}
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 108;   obstacle[1].y=19;    obstacle[1].info=1;  obstacle[1].hitboxX = 5;}
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 100;   obstacle[2].y=29;    obstacle[2].info=1;  obstacle[2].hitboxX = 5;}
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 89;   obstacle[3].y=35;    obstacle[3].info=1;  obstacle[3].hitboxX = 5;}
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 79;   obstacle[4].y=39;    obstacle[4].info=1;  obstacle[4].hitboxX = 5;}
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 71;   obstacle[5].y=46;    obstacle[5].info=1;  }
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 46;   obstacle[6].y=46;    obstacle[6].info=1;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 35;   obstacle[7].y=45;    obstacle[7].info=1;  obstacle[7].hitboxX = 5;}
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 23;   obstacle[8].y=47;    obstacle[8].info=1;  obstacle[8].hitboxX = 5;}
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 12;   obstacle[9].y=49;    obstacle[9].info=1;  obstacle[9].hitboxX = 5;}
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 42;   obstacle[10].y=82;    obstacle[10].info=1;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 124;   obstacle[11].y=75;    obstacle[11].info=1;  }

            break;








         //####################################
         case 18:
         /*Level*/
            myLevel.santa_nb = 1;
            myLevel.grinch_nb =1;
            myLevel.kids_nb = 6;
            myLevel.deers_nb = 6; 
            myLevel.obstacle_nb = 12;
            myLevel.isSantaSick = 1;
            myLevel.atchoumTrigger = 130;

          /*Santa*/
            santa.x = SCREENWIDTH/2-10;     santa.y = SCREENHEIGHT/2;       santa.dir = 2; 
            if(myLevel.grinch_nb == 1){grinch.x = 119;    grinch.y = 34;      grinch.dir = 0;}
            santaSleigh.x = 25;     santaSleigh.y = 15;      santaSleigh.info = DEER_NB-myLevel.deers_nb;

          /*kids*/
            if(myLevel.kids_nb > 0){ kids[0].x = 139;    kids[0].y=38;  }
            if(myLevel.kids_nb > 1){ kids[1].x = 34;    kids[1].y=68;  }
            if(myLevel.kids_nb > 2){ kids[2].x = 71;    kids[2].y=85;  }
            if(myLevel.kids_nb > 3){ kids[3].x = 111;    kids[3].y=86;  }
            if(myLevel.kids_nb > 4){ kids[4].x = 148;    kids[4].y=87;  }
            if(myLevel.kids_nb > 5){ kids[5].x = 36;    kids[5].y=110;  }
          
          /*deers*/
            if(myLevel.deers_nb > 0){ deer[0].x = 110;   deer[0].y=19;  deer[0].isInactive = 0; }
            if(myLevel.deers_nb > 1){ deer[1].x = 16;   deer[1].y=35;  deer[1].isInactive = 0; }
            if(myLevel.deers_nb > 2){ deer[2].x = 91;   deer[2].y=53;  deer[2].isInactive = 0; }
            if(myLevel.deers_nb > 3){ deer[3].x = 21;   deer[3].y=90;  deer[3].isInactive = 0; }
            if(myLevel.deers_nb > 4){ deer[4].x = 133;   deer[4].y=105;  deer[4].isInactive = 0; }
            if(myLevel.deers_nb > 5){ deer[5].x = 78;   deer[5].y=109;  deer[5].isInactive = 0; }

          /*obstacles*/
            if(myLevel.obstacle_nb > 0 ){ obstacle[0].x = 130;   obstacle[0].y=16;    obstacle[0].info=1;  }
            if(myLevel.obstacle_nb > 1 ){ obstacle[1].x = 92;   obstacle[1].y=30;    obstacle[1].info=1;  obstacle[1].hitboxX = 5;}
            if(myLevel.obstacle_nb > 2 ){ obstacle[2].x = 80;   obstacle[2].y=35;    obstacle[2].info=0;  obstacle[2].hitboxX = 5;}
            if(myLevel.obstacle_nb > 3 ){ obstacle[3].x = 55;   obstacle[3].y=39;    obstacle[3].info=0;  obstacle[3].hitboxX = 5;}
            if(myLevel.obstacle_nb > 4 ){ obstacle[4].x = 69;   obstacle[4].y=41;    obstacle[4].info=2;  obstacle[4].hitboxX = 5;}
            if(myLevel.obstacle_nb > 5 ){ obstacle[5].x = 41;   obstacle[5].y=42;    obstacle[5].info=1;  obstacle[5].hitboxX = 5;}
            if(myLevel.obstacle_nb > 6 ){ obstacle[6].x = 42;   obstacle[6].y=60;    obstacle[6].info=0;  }
            if(myLevel.obstacle_nb > 7 ){ obstacle[7].x = 126;   obstacle[7].y=71;    obstacle[7].info=1;  }
            if(myLevel.obstacle_nb > 8 ){ obstacle[8].x = 49;   obstacle[8].y=73;    obstacle[8].info=2;  }
            if(myLevel.obstacle_nb > 9 ){ obstacle[9].x = 94;   obstacle[9].y=81;    obstacle[9].info=0;  }
            if(myLevel.obstacle_nb > 10 ){ obstacle[10].x = 112;   obstacle[10].y=82;    obstacle[10].info=2;  }
            if(myLevel.obstacle_nb > 11 ){ obstacle[11].x = 45;   obstacle[11].y=91;    obstacle[11].info=1;  }

            break;






            
         //####################################
         default:

            break;
      }
}


void level_defaultValues(){
  gameInfo.timer003 = 0;
  
  //default values
  for(int8_t i = 0; i<DEER_NB; i++){
    deer[i].x = SCREENWIDTH +999;    
    deer[i].y = SCREENHEIGHT+999;
    deer[i].dir = (i%2)*2;
    deer[i].runDir = 0;
    deer[i].santaProximity = 0;
    deer[i].grinchProximity = 0;
    deer[i].stressLevel = 0;
    deer[i].isInactive = 1;
  }
  
  for(int8_t i = 0; i<KIDS_NB; i++){
    kids[i].x = SCREENWIDTH +888;
    kids[i].y = SCREENHEIGHT+888;
    kids[i].dir = (i%2)*2;
    kids[i].runDir = 0;
    kids[i].santaProximity = 0;
    kids[i].stressLevel = 0;
    kids[i].isInactive=0;
  }

  for(int8_t i = 0; i<OBSTACLE_NB; i++){
    obstacle[i].x = SCREENWIDTH +777;
    obstacle[i].y = SCREENHEIGHT+777;
    obstacle[i].hitboxX = 2;
    obstacle[i].hitboxY = 2;
  }
  
  santa.hohoho_timer = 0;
  santa.atchoum_timer = 0;
  santa.stunt_timer = 0;
  santa.run_timer = 0;

  grinch.hohoho_timer = 0;
  grinch.stunt_timer = 0;
  grinch.run_timer = 0;
  grinch.x = 999;    
  grinch.y = 999;      
  grinch.dir = 0;  

  myLevel.grinch_nb = 0;    
  myLevel.santa_nb = 0;
  myLevel.kids_nb = 0;
  myLevel.deers_nb = 0;
  myLevel.obstacle_nb = 0;
  myLevel.isSantaSick = 0;
  myLevel.atchoumTrigger = 0;
  
  
}
