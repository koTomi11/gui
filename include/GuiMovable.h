#pragma once

#include "GuiItem.h"

class GuiMovable : public GuiItem
{

public:

	int m_lastX, m_lastY;
	int m_dX, m_dY;
	int m_dragX, m_dragY;

	GuiMovable(int x, int y, int width, int height);

	void update() override;
	void applyDelta();
	void move() override;

};