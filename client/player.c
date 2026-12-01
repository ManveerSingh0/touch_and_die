#include "player.h"



// I need to get the screen size  
int out_of_bound(player p){
  if(p.x < 0){
    return 0;
  }
  if(p.x > PLAYER_MAX_X){
    return PLAYER_MAX_X;
  }

  return p.x;
}



int player_direction(input_keys ik){
  if(ik.left){
    return -1; 
  }
  if(ik.right){
    return 1;
  } 
  return 0;
}






void draw_player(player* p, float dt){
  int dir = player_direction(which_key_pressed());
  float step = dir * dt * PLAYER_SPEED;
  p->x += step;

  

  DrawRectangle((int)out_of_bound(*p),PLAYER_Y_POSITION,PLAYER_SIZE,PLAYER_SIZE,PLAYER_COLOR);
}
