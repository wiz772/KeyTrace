#include <iostream>
#include <Windows.h>

#include <keyboard.h>
#include <window.h>

void handle_keyboard_events(WPARAM wParam, LPARAM lParam)
{
    auto* key = reinterpret_cast<KBDLLHOOKSTRUCT*>(lParam);

    if (wParam == WM_KEYDOWN)
    {
        std::wcout << L"Key pressed: " << vkcode_to_unicode(key->vkCode) << " | WINDOW: " << get_current_window_name() <<std::endl;
    }
}