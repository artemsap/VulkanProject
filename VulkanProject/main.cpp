#include <iostream>

#include "MyApp.h"

int main() 
{
    try
    {
        MyApp app;
        app.run();
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}