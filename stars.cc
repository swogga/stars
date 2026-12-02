#include <raylib.h>

struct Star {
  float x, y, z;
};

int main() {
  const short W = 1000, H = 1000;
  InitWindow(W, H, "Stars");
  SetTargetFPS(60);
  const short COUNT = 500;
  Star stars[COUNT] = {};
  for (int i = 0; i < COUNT; i++) {
    stars[i].x = GetRandomValue(-W / 2, W / 2);
    stars[i].y = GetRandomValue(-H / 2, H / 2);
    stars[i].z = GetRandomValue(1, W);
  }

  while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(BLACK);
    for (int i = 0; i < COUNT; i++) {
      if (stars[i].z <= 1) {
        stars[i].x = GetRandomValue(-W / 2, W / 2);
        stars[i].y = GetRandomValue(-H / 2, H / 2);
        stars[i].z = W;
      } else {
        stars[i].z -= 10;
      }
      float sx = (stars[i].x / stars[i].z) * W + W / 2.0f,
            sy = (stars[i].y / stars[i].z) * H + H / 2.0f;
      DrawCircle(sx, sy, 2, WHITE);
    }

    EndDrawing();
  }
  CloseWindow();
  return 0;
}
