#include <iostream>
#include <Windows.h>

#include <keyboard.h>
#include <window.h>

void on_key_event_combo_detector(KeyboardState& keyboard, DWORD vkCode, bool is_pressed){
    switch (vkCode)
        {
            case VK_CONTROL:
            case VK_LCONTROL:
            case VK_RCONTROL:
                keyboard.ctrl = is_pressed;
                break;

            case 'C':
                keyboard.c = is_pressed;
                break;

            case 'V':
                keyboard.v = is_pressed;
                break;
        }
}

void handle_copy_paste(){
    // todo: get copy paste history
    std::cout << "COMBO activated: copy paste" << '\n';
    
}

void is_a_combo_active(KeyboardState& keyboard){
    if (keyboard.ctrl && (keyboard.c || keyboard.v))
    {
        handle_copy_paste();
    }
}

void on_key_press(DWORD vkCode){
    std::wcout << "Key Pressed: [" << vkcode_to_unicode(vkCode) << "]" << std::endl;
};

void handle_keyboard_events(WPARAM wParam, LPARAM lParam)
{
    auto* key = reinterpret_cast<KBDLLHOOKSTRUCT*>(lParam);

    static KeyboardState keyboard{};

    switch (wParam)
    {
        case WM_KEYDOWN:
        case WM_SYSKEYDOWN:
            on_key_press(key->vkCode);
            on_key_event_combo_detector(keyboard, key->vkCode, true);
            break;

        case WM_KEYUP:
        case WM_SYSKEYUP:
            on_key_event_combo_detector(keyboard, key->vkCode, false);
            break;
    }

    is_a_combo_active(keyboard);
}