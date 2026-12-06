#include "../src/mapping.hpp"
#include <cassert>

using namespace kbm2ds4;

int main() {
    // Movimiento hacia delante
    KeyboardInput input{};
    input.w = true;
    assert(mapKeyboard(input).left.y == 100);

    // Movimiento diagonal
    input = {};
    input.w = true;
    input.d = true;
    ControllerState diagonal = mapKeyboard(input);
    assert(diagonal.left.x == 70);
    assert(diagonal.left.y == 70);

    // Teclas opuestas se cancelan
    input = {};
    input.w = true;
    input.s = true;
    assert(mapKeyboard(input).left.y == 0);

    // Ratón: movimiento horizontal
    ControllerState mouse = mapMouseDelta(10, 0, 2);
    assert(mouse.right.x == 20);
    assert(mouse.right.y == 0);

    // Ratón: movimiento vertical invertido
    mouse = mapMouseDelta(0, 10, 2);
    assert(mouse.right.y == -20);

    // Límite del movimiento
    mouse = mapMouseDelta(1000, 1000, 10);
    assert(mouse.right.x == 100);
    assert(mouse.right.y == -100);

    return 0;
}
