
#include <iostream>

#include "Render.h"
#include "Window.h"

#include <GuiContext.h>
#include <GuiPanel.h>
#include <GuiButton.h>
#include <ICommandLine.h>
#include <unordered_map>

class Cmd : public ICommandLine
{

public:

	std::unordered_map<std::string, CommandFunc> cmds;

	int execute(std::string cmd) override
	{

		std::vector<std::string> args;
		std::cout << cmd << std::endl;
		auto it = cmds.find(cmd);
		if (it != cmds.end()) {
			// 4. Meghívjuk a regisztrált lambda függvényt, és átadjuk neki az argumentumokat!
			it->second(args);
		}
		else {
			
		}

		return 0;
	}

	void registerCommand(const std::string& name, CommandFunc func)
	{
		cmds[name] = func;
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


	GuiContext::CMD_LINE->registerCommand("baszameg", [&](const CommandArgs& args) {
		
		std::cout << "baszameg" << std::endl;

	});

	GuiContext::CMD_LINE->registerCommand("bazdmeg", [&](const CommandArgs& args) {

		std::cout << "baszameg3" << std::endl;

	});
	
	GuiContext::init();

	

	while (!w.isClose()) {

		w.poolEvent();
		
		
		GuiContext::update();
	
	
		
		r.endFrame();

		w.swapBuffers();
	}

	
	return 0;
}