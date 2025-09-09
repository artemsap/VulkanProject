#include "MyApp.h"

void MyApp::run()
{
    while (!window->shouldClose())
    {
        glfwPollEvents();
    }
}
 