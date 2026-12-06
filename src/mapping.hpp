#include "mapping.hpp"

namespace kbm2ds4 {

ControllerState mapKeyboard(const KeyboardInput& input) {
    ControllerState state{};

    constexpr int8_t speed = 100;
    constexpr int8_t diagonalSpeed = 70;

    if (input.w && !input.s) state.left.y = speed;
    if (input.s && !input.w) state.left.y = -speed;

    if (input.a && !input.d) state.left.x = -speed;
    if (input.d && !input.a) state.left.x = speed;

    if ((input.w || input.s) && (input.a || input.d)) {
        if (state.left.x != 0) state.left.x = state.left.x > 0 ? diagonalSpeed : -diagonalSpeed;
        if (state.left.y != 0) state.left.y = state.left.y > 0 ? diagonalSpeed : -diagonalSpeed;
    }

    return state;
}

ControllerState mapMouseDelta(int dx, int dy, int sensitivity) {
    ControllerState state{};

    if (sensitivity < 1) sensitivity = 1;
    if (sensitivity > 10) sensitivity = 10;

    int x = dx * sensitivity;
    int y = -dy * sensitivity;

    if (x > 100) x = 100;
    if (x < -100) x = -100;
    if (y > 100) y = 100;
    if (y < -100) y = -100;

    state.right.x = static_cast<int8_t>(x);
    state.right.y = static_cast<int8_t>(y);

    return state;
}

}
