#include "GuiMovable.h"
#include "GuiContext.h"

#include <iostream>

GuiMovable::GuiMovable(int x, int y, int width, int height) : GuiItem(x, y, width, height) 
{
	m_dragX = 0; m_dragY = 0;
}

void GuiMovable::move(){}

void GuiMovable::update()
{
	GuiItem::update();


	if (m_state == ItemState_PRESSED)
	{
		if (m_dragX == 0)
		{
			m_dragX = GuiContext::WINDOW->getMouseX();
			m_dragY = GuiContext::WINDOW->getMouseY();
		}
		
		
	
	}
	else
	{
		m_dragX = 0; m_dragY = 0;
	}

	
}

void GuiMovable::applyDelta()
{
	if (m_state == ItemState_PRESSED)
	{

		//m_x += m_dX;
		//m_y += m_dY;

	}
}