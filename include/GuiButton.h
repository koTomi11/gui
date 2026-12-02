#pragma once

#include "GuiItem.h"

class GuiButton : public GuiItem
{

public:

	GuiButton(std::string title, int x, int y, int width, int height);

	void activated() override;
	void drawNormal(IRender2d* r) override;
	void drawHovered(IRender2d* r) override;
	void drawPressed(IRender2d* r) override;
};