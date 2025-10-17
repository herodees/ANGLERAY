// main.cpp
#include <raylib.h>

#if defined(PLATFORM_DESKTOP) 
    // Needed to select ANGLE backend before InitWindow()
    #include <GLFW/glfw3.h>
#endif

int main(void)
{
    const int screenWidth  = 1280;
    const int screenHeight = 720;

#if defined(PLATFORM_DESKTOP)
  // Only set ANGLE hints if GLFW exposes them
  #ifdef GLFW_ANGLE_PLATFORM_TYPE
    #if defined(__APPLE__)
      glfwInitHint(GLFW_ANGLE_PLATFORM_TYPE, GLFW_ANGLE_PLATFORM_TYPE_METAL);
    #elif defined(_WIN32)
      glfwInitHint(GLFW_ANGLE_PLATFORM_TYPE, GLFW_ANGLE_PLATFORM_TYPE_D3D11);
    #endif
  #endif
#endif

    // ---------------------------------------------------

    SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_RESIZABLE);
    InitWindow(screenWidth, screenHeight, "ANGLEngine (OpenGL ES 3)");
    //InitAudioDevice();

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        DrawText("Hello from raylib + ANGLE (GLES3)", 20, 20, 20, DARKGRAY);
        DrawFPS(GetScreenWidth() - 90, 20);

        EndDrawing();
    }

    //CloseAudioDevice();
    CloseWindow();

    return 0;
}
