#include "GuiContext.h"

#include <GuiPanel.h>

IWindow* GuiContext::WINDOW;
IRender2d* GuiContext::RENDER;
ICommandLine* GuiContext::CMD_LINE;
GuiItem* GuiContext::ROOT;
GuiItem* GuiContext::ACTIVATED;

IRender2d* GuiContext::getRender()
{
	return RENDER;
}

void GuiContext::init()
{
	ROOT = new GuiPanel(0, 0, WINDOW->getWidth(), WINDOW->getHeight());
	ROOT->m_name = "root";
}

void GuiContext::update()
{
	ROOT->update();

	GuiPanel* p = (GuiPanel*)ROOT;

	if (p->m_movable->m_state == ItemState_PRESSED)
	{
		WINDOW->setWindowPos(WINDOW->getWindowPosX() + ROOT->m_moveX, WINDOW->getWindowPosY() + ROOT->m_moveY);
	}

	GuiContext::getRender()->setPos(0, 0);
	ROOT->draw();

}

GuiItem* search(GuiItem* root, std::string name)
{

	if (root->m_name.compare(name) == 0)
	{
		return root;
	}

	for (GuiItem* item : root->m_childs)
	{
		
		GuiItem* i = search(item, name);
		if (i != nullptr)
			return i;
	}

	return nullptr;
}

GuiItem* GuiContext::getByName(std::string name)
{	
	return search(ROOT, name);
}