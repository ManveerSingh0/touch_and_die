#include "input.h"


// now let's check which key the use has pressed
input_keys which_key_pressed(){
  return (input_keys){
    .left = IsKeyDown(KEY_LEFT),
    .right = IsKeyDown(KEY_RIGHT)
  };
}
