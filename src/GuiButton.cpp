#include "GuiButton.h"
#include <GuiContext.h>

GuiButton::GuiButton(std::string title, int x, int y, int width, int height) : GuiItem(x,y,width,height)
{
	m_title = title;
}

void GuiButton::activated()
{
	GuiContext::CMD_LINE->execute(m_cmd);
}

void GuiButton::drawNormal(IRender2d* r)
{
	r->setColor(200, 200, 200);
	r->fillRect(m_x, m_y, m_width, m_height);
	r->setColor(0, 0, 0);
	r->drawString(m_x + 5, m_y + 15, m_title);
}

void GuiButton::drawHovered(IRender2d* r)
{
	r->setColor(250, 200, 200);
	r->fillRect(m_x, m_y, m_width, m_height);
	r->setColor(0, 0, 0);
	r->drawString(m_x + 5, m_y + 15, m_title);
}

void GuiButton::drawPressed(IRender2d* r)
{
	r->setColor(250, 10, 10);
	r->fillRect(m_x, m_y, m_width, m_height);
	r->setColor(0, 0, 0);
	r->drawString(m_x + 5, m_y + 15, m_title);
}