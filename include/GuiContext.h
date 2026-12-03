#pragma once

#include "IWindow.h"
#include "GuiItem.h"
#include <IRender.h>
#include <ICommandLine.h>

class GuiContext
{

public:

	static IWindow* WINDOW;
	static IRender2d* RENDER;
	static ICommandLine* CMD_LINE;
	static GuiItem* ROOT;
	static GuiItem* ACTIVATED;

	static IRender2d* getRender();

	static void init();
	static void update();

	static GuiItem* getByName(std::string name);
};