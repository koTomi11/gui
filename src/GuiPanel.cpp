#include "GuiPanel.h"

#include "GuiContext.h"
#include <GuiButton.h>

#include <iostream>

GuiPanel::GuiPanel(int x, int y, int width, int height) : GuiItem(x, y, width, height)
{

	m_r = 200; m_g = 200; m_b = 200;
	m_flags = PanelFlag_Decorated;
	m_movable = new GuiMovable(0, 0, m_width, 30);
	m_movable->m_parents = this;

	if ((m_flags & PanelFlag_Decorated) != 0) {
		m_titleStr = " ";
	}
	
	GuiButton* close = new GuiButton("X", width - 30, 5, 20, 20);
	close->m_cmd.append("close "); close->m_cmd.append(m_name);

	addChild(close);
}

void GuiPanel::update()
{
	GuiItem::update();

	
	m_movable->update();

	if (m_movable->m_state == ItemState_PRESSED)
	{
		m_moveX = GuiContext::WINDOW->getMouseX() - m_movable->m_dragX;
		m_moveY = GuiContext::WINDOW->getMouseY() - m_movable->m_dragY;
		
	}

	
}
void GuiPanel::move()
{
	m_x += m_moveX;
	m_y += m_moveY;

	m_movable->m_dragX += m_moveX;
	m_movable->m_dragY += m_moveY;

	m_moveX = 0; m_moveY = 0;

}

void GuiPanel::activated()
{
	GuiContext::ACTIVATED = this;
}

#include<iostream>

void GuiPanel::drawNormal(IRender2d* r)
{
	
	r->setColor(m_r, m_g, m_b);

	r->fillRect(m_x, m_y, m_width, m_height);


	if ((m_flags & PanelFlag_Decorated) != 0) {
		
		r->setColor(50, 50, 50);
		r->fillRect(m_x, m_y, m_width, 30);

		r->setLineWidth(2);
		r->drawRect(m_x, m_y +30, m_width, m_height - 30);

		r->setColor(255, 255, 255);
		r->drawString(30 + m_x, 22 + m_y, m_titleStr);

	}

}