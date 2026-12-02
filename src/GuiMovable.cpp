#include "GuiMovable.h"
#include "GuiContext.h"

#include <iostream>

GuiMovable::GuiMovable(int x, int y, int width, int height) : GuiItem(x, y, width, height) 
{

}

void GuiMovable::update()
{
	GuiItem::update();

	m_dX = GuiContext::WINDOW->getMouseX() - m_lastX;
	m_dY = GuiContext::WINDOW->getMouseY() - m_lastY;

	

	

	m_lastX = GuiContext::WINDOW->getMouseX();
	m_lastY = GuiContext::WINDOW->getMouseY();

	m_globalX = m_x;
	m_globalY = m_y;
}


void GuiMovable::applyDelta()
{
	if (m_state == ItemState_PRESSED)
	{

		m_x += m_dX;
		m_y += m_dY;

	}
}