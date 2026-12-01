#include "window.h"
#include "player.h"
#include "object.h"







void play(){
  InitWindow(WINDOW_WIDTH , WINDOW_HEIGHT, WINDOW_TITLE);
  SetTargetFPS(FPS);

  player p;
  p.x = 100;
  object_count object;
  object.count = 0;

  while(!WindowShouldClose()){


    ClearBackground(RAYWHITE);
    BeginDrawing();


    // This function will draw the moving RED rectangle 
    draw_player(&p, GetFrameTime());
    draw_multiple_objects(&object);

    EndDrawing();
  }

  CloseWindow();
}
