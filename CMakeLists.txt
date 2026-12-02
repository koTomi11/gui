cmake_minimum_required(VERSION 3.14)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

project(gui)

include(cmake/Functions.cmake)


add_library(Gui STATIC
    src/Gui.cpp
	src/Gui.h
	src/GuiContext.cpp
	src/GuiItem.cpp
	src/GuiPanel.cpp
	src/GuiButton.cpp
	src/GuiTextField.cpp
	src/GuiMovable.cpp
	
	
	 include/GuiContext.h
	 include/GuiItem.h
	 include/GuiPanel.h
	 include/GuiButton.h
	 include/GuiTextField.h
	 include/GuiMovable.h
	

)

source_group(include FILES 
	 include/GuiContext.h
	 include/GuiItem.h
	 include/GuiPanel.h
	 include/GuiButton.h
	 include/GuiTextField.h
	 include/GuiMovable.h
	
	 
	 )

target_include_directories(Gui PUBLIC include)

add_executable(Test tests/main.cpp 

)





load_external_lib(
    NAME      RenderHW2D
    TARGET    Gui
    LINK_NAME RenderHW2D
    GIT_REPO https://github.com/koTomi11/RenderHW2D.git
    GIT_TAG   main
)

target_link_libraries(Test PUBLIC RenderHW2D)
target_link_libraries(Test PRIVATE Gui)
target_include_directories(Test PRIVATE include)


target_compile_definitions(Gui PRIVATE 
    ASSET_PATH="${CMAKE_SOURCE_DIR}/assets/"
)

