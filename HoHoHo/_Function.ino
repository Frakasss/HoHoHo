int16_t fct_distance(int16_t X1, int16_t Y1, int16_t X2, int16_t Y2){
  //thank you Pythagore
  return abs(sqrt((abs(X1-X2)*abs(X1-X2))+(abs(Y1-Y2)*abs(Y1-Y2))));
}

int8_t fct_checkCollide(int16_t a_objX, int16_t a_objY, int16_t a_objHitboxX, int16_t a_objHitboxY, int16_t b_objX, int16_t b_objY, int16_t b_objHitboxX, int16_t b_objHitboxY){
  int16_t collide_yn = 0;
  /*check nw*/ if(a_objY-a_objHitboxY <= b_objY+b_objHitboxY and a_objY-a_objHitboxY >= b_objY-b_objHitboxY and a_objX-a_objHitboxX <= b_objX+b_objHitboxX and a_objX-a_objHitboxX >= b_objX-b_objHitboxX){collide_yn =collide_yn+1;}
  /*check sw*/ if(a_objY+a_objHitboxY <= b_objY+b_objHitboxY and a_objY+a_objHitboxY >= b_objY-b_objHitboxY and a_objX-a_objHitboxX <= b_objX+b_objHitboxX and a_objX-a_objHitboxX >= b_objX-b_objHitboxX){collide_yn =collide_yn+1;}
  /*check ne*/ if(a_objY-a_objHitboxY <= b_objY+b_objHitboxY and a_objY-a_objHitboxY >= b_objY-b_objHitboxY and a_objX+a_objHitboxX <= b_objX+b_objHitboxX and a_objX+a_objHitboxX >= b_objX-b_objHitboxX){collide_yn =collide_yn+1;}
  /*check se*/ if(a_objY+a_objHitboxY <= b_objY+b_objHitboxY and a_objY+a_objHitboxY >= b_objY-b_objHitboxY and a_objX+a_objHitboxX <= b_objX+b_objHitboxX and a_objX+a_objHitboxX >= b_objX-b_objHitboxX){collide_yn =collide_yn+1;}

  /*check nw*/ if(b_objY-b_objHitboxY <= a_objY+a_objHitboxY and b_objY-b_objHitboxY >= a_objY-a_objHitboxY and b_objX-b_objHitboxX <= a_objX+a_objHitboxX and b_objX-b_objHitboxX >= a_objX-a_objHitboxX){collide_yn =collide_yn+1;}
  /*check sw*/ if(b_objY+b_objHitboxY <= a_objY+a_objHitboxY and b_objY+b_objHitboxY >= a_objY-a_objHitboxY and b_objX-b_objHitboxX <= a_objX+a_objHitboxX and b_objX-b_objHitboxX >= a_objX-a_objHitboxX){collide_yn =collide_yn+1;}
  /*check ne*/ if(b_objY-b_objHitboxY <= a_objY+a_objHitboxY and b_objY-b_objHitboxY >= a_objY-a_objHitboxY and b_objX+b_objHitboxX <= a_objX+a_objHitboxX and b_objX+b_objHitboxX >= a_objX-a_objHitboxX){collide_yn =collide_yn+1;}
  /*check se*/ if(b_objY+b_objHitboxY <= a_objY+a_objHitboxY and b_objY+b_objHitboxY >= a_objY-a_objHitboxY and b_objX+b_objHitboxX <= a_objX+a_objHitboxX and b_objX+b_objHitboxX >= a_objX-a_objHitboxX){collide_yn =collide_yn+1;}
  return collide_yn;
}

#ifndef _swap_int16_t
#define _swap_int16_t(a, b) { int16_t t = a; a = b; b = t; }
#endif


//###################################################
//###################################################
//###################################################
void fct_setPalette(int8_t paletteSelected){
  outputScreen_clear();
  switch(paletteSelected){
    case 0: gb.display.setPalette(PALETTE_GameMakers); break;
    case 1: gb.display.setPalette(PALETTE_Welcome); break;
    case 2: gb.display.setPalette(PALETTE_Game); break;
    default: gb.display.setPalette(PALETTE_Welcome); break;
  }
}

void fct_resetPalette(int8_t palette_ref){
  outputScreen_clear();
}
