#include "object.h"
#include <stdlib.h>
#include <stdio.h>


// This function will generate random x value for the object 
int random_x_generator(){
  int random_number = (rand() % WINDOW_WIDTH) + 1;
  return random_number;
}


// this function will increase ths speed of the object by getting the frame time 
void increase_y_speed(float* pos_y){
  *pos_y +=  GetFrameTime() * OBJECT_SPEED;
}

// I need a function   

void draw_object(float* pos_y){
  increase_y_speed(pos_y);
  DrawRectangle(400,*pos_y,OBJECT_SIZE,OBJECT_SIZE,OBJECT_COLOR);
}


/*
 * 1. object should be created new after crossing max_y_value [X] 
 * 2. i need function to manage max amount of objects         [X] 
 * 3. How to create multiple objects ?                        [X]
 * 4. create project after certain period of time             [ ]
 * 
 */

float added_time = 0.0f;

void draw_multiple_objects(object_count* object){

  added_time += GetFrameTime();
  if(object->count < OBJECT_MAX && OBJECT_CREATE_TIME <= added_time){
      // Then 
      object->o[object->count] = (Object){
	.x = random_x_generator(),
	.y = 0
      };

      object->count++;
      added_time = 0.0f;
  }
  
  for(int i = 0; i < object->count;){
    increase_y_speed(&object->o[i].y);


    if(object->o[i].y > OBJECT_MAX_Y){
      object->o[i] = object->o[object->count -1];
      object->count--;
    }

    DrawRectangle(object->o[i].x, object->o[i].y, OBJECT_SIZE,OBJECT_SIZE,OBJECT_COLOR);
    i++;
  }
}
