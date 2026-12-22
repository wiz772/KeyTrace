#include <Windows.h>
#include <iostream>

#include "hook.h"

LRESULT CALLBACK KeyboardProc(int nCode, WPARAM wParam, LPARAM lParam)
{
    if (nCode == HC_ACTION)
    {
        auto* key = reinterpret_cast<KBDLLHOOKSTRUCT*>(lParam);

        if (wParam == WM_KEYDOWN)
        {
            std::cout << "Key pressed: " << key->vkCode << '\n';
        }
    }

    return CallNextHookEx(nullptr, nCode, wParam, lParam);
}

int main()
{
    Hook hook(WH_KEYBOARD_LL, KeyboardProc, nullptr, 0);

    std::cout << "Hook installed!\n";

    MSG msg{};

    while (GetMessageW(&msg, nullptr, 0, 0) > 0)
    {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }


    return 0;
}