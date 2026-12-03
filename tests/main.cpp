
#include <iostream>

#include "Render.h"
#include "Window.h"

#include <GuiContext.h>
#include <GuiPanel.h>
#include <GuiButton.h>
#include <ICommandLine.h>


class Cmd : public ICommandLine
{

public:

	int run(std::string cmd) override
	{
		std::cout << cmd << std::endl;

		return 0;
	}

};

int main() {
	
	Window w(800,600);
	
	Render r;
	r.initalize(w.getWidth(), w.getHeight());
	int font = r.loadFont("fonts/static/Montserrat-Black.ttf");

	GuiContext::RENDER = &r;
	GuiContext::WINDOW = &w;
	GuiContext::CMD_LINE = new Cmd();

	GuiPanel p(0,0,800,600);
	GuiPanel p2(100, 100, 400, 400);
	GuiPanel p3(20, 10, 100, 100);
	GuiPanel p4(300, 100, 50, 50);
	GuiPanel p5(100, 300, 50, 50);


	GuiButton b("fasza",70,60,10,10);
	b.m_cmd = "bazdmeg";
	
	
	int wX = 100, wY = 100;
	int wX2, wY2;


	p.addChild(&p2);
	p2.addChild(&p3);
	p3.addChild(&b);

	p.addChild(&p5);
	p2.addChild(&p4);

	while (!w.isClose()) {

		w.poolEvent();
		
		
		p.update();

		if (p.m_movable->m_state == ItemState_PRESSED)
		{
			
			glfwGetWindowPos(w.m_window, &wX2, &wY2);
			wX = wX2 + p.m_moveX;
			wY = wY2 + p.m_moveY;
			w.setWindowPos(wX, wY);

		
		}
	
		GuiContext::getRender()->setPos(0, 0);
		p.draw();

		
		r.endFrame();

		w.swapBuffers();
	}

	
	return 0;
}