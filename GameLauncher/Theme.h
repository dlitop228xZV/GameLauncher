#pragma once
#include "Config.h"
#include "Logger.h"

class Theme
{
private:
    struct Colors
    {
        Color bg;
        Color header;
        Color body;
        Color footer;
    } layout;

    const std::string path = "Assets/Theme/";
    /*int LoadConfigThemeFromJSON(std::string file);*/

public:
    // SETS
    void SetCurrentTheme();

    // GETS
    int GetCurrentTheme();
    Colors GetColorsLayout();


    int LoadConfigThemeFromJSON(std::string file);
};
