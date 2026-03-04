#pragma once
#include <raylib.h>

namespace config
{
    // WINDOW
    constexpr int WINDOW_WIDTH = 1280;
    constexpr int WINDOW_HEIGHT = 720;
    constexpr const char* WINDOW_TITLE = "GameLauncher";

    constexpr int TARGET_FPS = 60;

    // MAIN SCREEN
    enum ThemeApp { WHITE_APP, BLACK_APP };
    constexpr int currentThemeApp = ThemeApp::WHITE_APP;

    // GAME CARD
    constexpr int GAME_CARD_WIDTH = 200;
    constexpr int GAME_CARD_HEIGHT = 260;

    constexpr int CARD_PADDING = 16;

}