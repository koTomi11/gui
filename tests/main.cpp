
#include <iostream>

#include "Render.h"
#include "Window.h"

#include <GuiContext.h>
#include <GuiPanel.h>
#include <GuiButton.h>

int main() {
	
	Window w(800,600);
	
	Render r;
	r.initalize(w.getWidth(), w.getHeight());
	int font = r.loadFont("fonts/Montserrat-Italic-VariableFont_wght.ttf");

	GuiContext::RENDER = &r;
	GuiContext::WINDOW = &w;

	GuiPanel p(0,0,800,600);

	GuiButton b("fasza",100,100,50,50);
	
	while (!w.isClose()) {

		w.poolEvent();
		
		r.setColor(200, 200, 10);
		r.fillRect(50, 50, 50, 50);
	
		r.drawString(50, 50, "faszafg");

		
		
		p.update();
		p.draw();

		b.update();
		b.draw();
		
		r.endFrame();

		w.swapBuffers();
	}

	
	return 0;
}