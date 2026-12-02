#include "GuiButton.h"

GuiButton::GuiButton(std::string title, int x, int y, int width, int height) : GuiItem(x,y,width,height)
{

}

void GuiButton::activated()
{

}

void GuiButton::drawNormal(IRender2d* r)
{
	r->setColor(100, 100, 100);
	r->fillRect(m_x, m_y, m_width, m_height);
}

void GuiButton::drawHovered(IRender2d* r)
{
	r->setColor(150, 150, 150);
	r->fillRect(m_x, m_y, m_width, m_height);
}

void GuiButton::drawPressed(IRender2d* r)
{
	r->setColor(10, 10, 10);
	r->fillRect(m_x, m_y, m_width, m_height);
}