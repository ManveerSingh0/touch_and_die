#ifndef INPUT_H
#define INPUT_H

#include <raylib.h>


// Take input and check which key is pressed 

// let's first store the key that user can press 

typedef struct {
  bool left;
  bool right;
}input_keys;


input_keys which_key_pressed();


#endif // INPUT_H
