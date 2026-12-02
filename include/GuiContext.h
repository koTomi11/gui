#pragma once

#include "IWindow.h"

#include "GuiItem.h"

#include <IRender.h>

class GuiContext
{

public:

	static IWindow* WINDOW;
	static IRender2d* RENDER;
	static GuiItem* ROOT;
	static GuiItem* ACTIVATED;

	static IRender2d* getRender();

	static void calculateGlobalPositions();

};