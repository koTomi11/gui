#include <GuiItem.h>

#include "GuiContext.h"

#include <iostream>

GuiItem::GuiItem(int x, int y, int width, int height)
{
	m_x = x; m_y = y; m_width = width; m_height = height;
	m_state = ItemState_NORMAL;
	m_parents = nullptr;
	m_moveX = 0; m_moveY = 0;
}

void GuiItem::addChild(GuiItem* item)
{
	item->m_parents = this;
	m_childs.push_back(item);
}


void GuiItem::draw()
{
	if (m_parents != nullptr)
	{
		GuiContext::getRender()->setPos(m_parents->getGlobalX(), m_parents->getGlobalY());
	}
	else
	{
		GuiContext::getRender()->setPos(0, 0);
	}
	
	switch(m_state)
	{

		case ItemState_NORMAL: drawNormal(GuiContext::getRender()); break;
		case ItemState_HOVERED: drawHovered(GuiContext::getRender()); break;
		case ItemState_PRESSED: drawPressed(GuiContext::getRender()); break;

	}
	
	
	for (GuiItem* item : m_childs)
	{
		item->draw();
	}
}

void GuiItem::update()
{
	IWindow* w = GuiContext::WINDOW;

	m_globalX = getGlobalX();
	m_globalY = getGlobalY();
	
	if (w->getMouseX() > m_globalX && w->getMouseY() > m_globalY &&
		w->getMouseX() < m_globalX + m_width && w->getMouseY() < m_globalY + m_height)
	{
		m_mouseOn = true;
	}
	else
	{
		m_mouseOn = false;
	}

	if (m_mouseOn)
	{
		if (GuiContext::WINDOW->isMouseLeftClick())
		{
			if (m_state == ItemState_HOVERED || m_state == ItemState_PRESSED)
			{
				m_state = ItemState_PRESSED;
			}
		}
		else
		{
			if (m_state == ItemState_PRESSED)
			{
				activated();
			}
			m_state = ItemState_HOVERED;
		}
	}
	else
	{
		m_state = ItemState_NORMAL;
	}

	for (GuiItem* item : m_childs)
	{
		item->update();
		item->move();
	}

}

void GuiItem::move() 
{
	m_x += m_moveX;
	m_y += m_moveY;

	m_moveX = 0; m_moveY = 0;
}

int GuiItem::getGlobalX()
{
	if (m_parents == nullptr)
		return m_x;

	return m_parents->getGlobalX() + m_x;
}

int GuiItem::getGlobalY()
{
	if (m_parents == nullptr)
		return m_y;

	return m_parents->getGlobalY() + m_y;
}

void GuiItem::activated()
{

}

void GuiItem::remove()
{

}

void GuiItem::drawNormal(IRender2d* r)
{
	r->setColor(10, 80, 181);
	r->fillRect(m_x, m_y, m_width, m_height);
}

void GuiItem::drawHovered(IRender2d* r)
{
	drawNormal(r);
}

void GuiItem::drawPressed(IRender2d* r)
{
	drawNormal(r);
}
