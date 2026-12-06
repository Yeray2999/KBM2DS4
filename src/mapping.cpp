#include "mapping.hpp"

namespace kbm2ds4 {

ControllerState mapKeyboard(bool w, bool a, bool s, bool d) {
    ControllerState state{};

    constexpr int8_t speed = 100;

    if (w) state.left.y = speed;
    if (s) state.left.y = -speed;
    if (a) state.left.x = -speed;
    if (d) state.left.x = speed;

    return state;
}

}
