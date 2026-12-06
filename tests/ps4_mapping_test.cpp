#include "../src/mapping.hpp"

#include <cassert>
#include <climits>

using namespace kbm2ds4;

int main() {
    KeyboardInput input{};

    // Movimiento hacia delante
    input.w = true;
    assert(mapKeyboard(input).left.y == 100);

    // Movimiento diagonal
    input = {};
    input.w = true;
    input.d = true;

    ControllerState diagonal = mapKeyboard(input);
    assert(diagonal.left.x == 70);
    assert(diagonal.left.y == 70);

    // Teclas opuestas
    input = {};
    input.w = true;
    input.s = true;
    assert(mapKeyboard(input).left.y == 0);

    // Movimiento horizontal del ratón
    ControllerState mouse = mapMouseDelta(10, 0, 2);
    assert(mouse.right.x == 20);
    assert(mouse.right.y == 0);

    // Movimiento vertical invertido
    mouse = mapMouseDelta(0, 10, 2);
    assert(mouse.right.y == -20);

    // Límites del movimiento
    mouse = mapMouseDelta(1000, 1000, 10);
    assert(mouse.right.x == 100);
    assert(mouse.right.y == -100);

    // Valores extremos
    mouse = mapMouseDelta(INT_MIN, INT_MIN, 10);
    assert(mouse.right.x == -100);
    assert(mouse.right.y == 100);

    return 0;
}
