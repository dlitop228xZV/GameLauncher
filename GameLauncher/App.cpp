#include "App.h"
#include "Config.h"
#include "Logger.h"

using namespace config;

App::App() : screen() {}

void App::Init()
{
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE);
    SetTargetFPS(TARGET_FPS);

    INFO("Window create");
    LOG("Width {} | height {}", GetScreenWidth(), GetScreenHeight());
}

void App::Update()
{
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);


        EndDrawing();
    }
    CloseWindow();
    INFO("Window close");
}

void App::Start()
{
    Init();
    Update();
}