#include "Window/Window.h"
#include <iostream>

int main() {
    Window window;

    if (window.Init() != 0) {
        std::cout << "Initialization failed!" << std::endl;
        return -1;
    }

    window.mainloop();

    return 0;
}