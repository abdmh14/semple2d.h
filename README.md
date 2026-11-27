# Simple2D.h 🎮

A super lightweight, single-header 2D graphics library written in pure C for Windows. Designed for beginners, retro game engines, and ultra-small executables (under 5 KB with Tiny C Compiler).

## ✨ Features
- **Single Header:** Just include `simple2d.h` and start drawing.
- **Zero External Dependencies:** Uses native Windows GDI directly.
- **Tiny Size:** Compiles to ~3.5 KB with TCC.
- **Beginner Friendly:** Simple functions like `box()`, `circle()`, `text()`, and `key()`.

## 🚀 Quick Start (with TCC)
```bash
tcc example.c -o game.exe -lgdi32 -luser32
```

## 💻 Example Code
```c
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
```
