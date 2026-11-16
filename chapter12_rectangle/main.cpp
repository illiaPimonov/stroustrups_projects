#include "Simple_window.h"
#include "Graph.h"

int main()
{
    using namespace Graph_lib;

    Simple_window window{Point{100, 100}, 500, 400, "Board"};

    const int size = 80; // сторона квадрата
    const int start_x = 100;
    const int start_y = 50;

    Vector_ref<Rectangle> squares;

    for (int row = 0; row < 3; ++row)
    {
        for (int col = 0; col < 3; ++col)
        {
            squares.push_back(new Rectangle{
                Point{start_x + col * size, start_y + row * size},
                size, size
            });

            Rectangle& square = squares[squares.size() - 1];

            Color color = (row + col) % 2 == 0
                ? Color::red
                : Color::black;

            square.set_fill_color(color);
            square.set_color(color);

            window.attach(square);
        }
    }

    window.wait_for_button();
}