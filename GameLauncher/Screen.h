#pragma once
#include "Theme.h"

class Screen : public Theme
{
private:


public:
	Screen() 
	{
		INFO("LoadConfigThemeFromJSON - Start");
		Theme::LoadConfigThemeFromJSON("White.json");
		INFO("LoadConfigThemeFromJSON - End");
	};

};