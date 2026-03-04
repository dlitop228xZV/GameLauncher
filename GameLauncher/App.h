#pragma once
#include "Screen.h"

class App
{
private:
	void Init();
	void Update();

	Screen screen;

public:
	App();
	void Start();
};