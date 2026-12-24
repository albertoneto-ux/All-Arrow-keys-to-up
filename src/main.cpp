#include <Geode/Geode.hpp>
#include <Geode/utils/Keyboard.hpp>

using namespace geode::prelude;

// Keep this listener alive for the lifetime of the mod.
static EventListener<EventFilter<KeyboardInputEvent>> s_keyboardListener;

$on_mod(Loaded) {
    s_keyboardListener.bind([](KeyboardInputData& data) {
        // Only remap the three requested arrow keys. Preserve Press, Release,
        // and Repeat actions so normal key-hold behavior is retained.
        switch (data.key) {
            case KEY_Left:
            case KEY_Down:
            case KEY_Right:
                data.key = KEY_Up;
                break;
            default:
                break;
        }
        return ListenerResult::Propagate;
    });
}
