#include "GuiContext.h"

IWindow* GuiContext::WINDOW;
IRender2d* GuiContext::RENDER;
ICommandLine* GuiContext::CMD_LINE;
GuiItem* GuiContext::ROOT;
GuiItem* GuiContext::ACTIVATED;

IRender2d* GuiContext::getRender()
{
	return RENDER;
}

void GuiContext::update()
{

}