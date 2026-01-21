void debug(){
  int16_t nb_of_distinct_item = 0;
  if(myLevel.santa_nb > 0){nb_of_distinct_item++;}
  if(myLevel.grinch_nb > 0){nb_of_distinct_item++;} 
  if(myLevel.kids_nb > 0){nb_of_distinct_item++;}
  if(myLevel.deers_nb > 0){nb_of_distinct_item++;} 
  if(myLevel.obstacle_nb > 0){nb_of_distinct_item++;}
  
  gb.display.setColor(BLACK);
  gb.display.setCursor(0,0);  gb.display.println(myLevel.santa_nb); 
  gb.display.setCursor(0,10);  gb.display.println(myLevel.grinch_nb); 
  gb.display.setCursor(0,20);  gb.display.println(myLevel.kids_nb); 
  gb.display.setCursor(0,30);  gb.display.println(myLevel.deers_nb); 
  gb.display.setCursor(0,40);  gb.display.println(myLevel.obstacle_nb); 
  gb.display.setCursor(0,50);  gb.display.println(nb_of_distinct_item); 

  
}
