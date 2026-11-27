#include "simple2d.h"

int main() {
    window(640, 480, "My Engine");
    while (running()) {
        background(20, 30, 80);
        box(200, 150, 150, 100, 255, 0, 0);
        circle(275, 200, 40, 255, 255, 0);
        text(10, 10, "It Works!");
    }
    return 0;
}
