#include <graphics.h>
#include <conio.h>

int main() {
    // Initialize the graphics system
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");  // The "" is the path to the BGI folder

    // Draw a Circle
    setcolor(RED);  // Set the color to red
    circle(300, 200, 50);  // Draw a circle at (300, 200) with radius 50

    // Draw a Rectangle
    setcolor(BLUE);  // Set the color to blue
    rectangle(100, 100, 500, 300);  // Draw a rectangle with top-left (100,100) and bottom-right (500,300)

    // Draw a Line
    setcolor(GREEN);  // Set the color to green
    line(50, 50, 600, 50);  // Draw a line from (50,50) to (600,50)

    // Wait for a key press
    getch();

    // Close the graphics mode
    closegraph();

    return 0;
}
