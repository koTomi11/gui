#include "GuiPanel.h"

#include "GuiContext.h"

GuiPanel::GuiPanel(int x, int y, int width, int height) : GuiItem(x, y, width, height)
{

	m_r = 200; m_g = 200; m_b = 200;
	m_flags = PanelFlag_Decorated;
	m_movable = new GuiMovable(x, y, m_width, 30);

	if ((m_flags & PanelFlag_Decorated) != 0) {
		m_titleStr = "bazdmeg";
	}

}

void GuiPanel::update()
{
	GuiItem::update();

	m_movable->update();
	//m_movable->applyDelta();

	if (m_movable->m_state == ItemState_PRESSED)
	{
		//m_x += m_movable->m_dX;
		//m_y += m_movable->m_dY;
	}

	m_globalX = m_x;
	m_globalY = m_y;
}

void GuiPanel::activated()
{
	GuiContext::ACTIVATED = this;
}

void GuiPanel::drawNormal(IRender2d* r)
{

	r->setColor(m_r, m_g, m_b);
	r->setPos(m_x, m_y);

	r->fillRect(0, 0, m_width, m_height);


	if ((m_flags & PanelFlag_Decorated) != 0) {
		
		r->setColor(50, 50, 50);
		r->fillRect(0, 0, m_width, 30);

		r->setLineWidth(2);
		r->drawRect(0, 30, m_width, m_height - 30);

		r->setColor(255, 255, 255);
		r->drawString(30, 22, m_titleStr);

	}

	for (GuiItem* item : m_childs)
	{
		item->draw();
		item->update();
	}


}