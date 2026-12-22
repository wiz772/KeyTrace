#include <iostream>
#include <string>

#include "keyboard.h"


void handle_keyboard_events(WPARAM wParam, LPARAM lParam)
{
    auto* key = reinterpret_cast<KBDLLHOOKSTRUCT*>(lParam);

    if (wParam == WM_KEYDOWN)
    {
        std::wcout << L"Key pressed: " << vkcode_to_unicode(key->vkCode) << std::endl;
    }
}

std::wstring vkcode_to_unicode(DWORD vkCode){
    BYTE keyboard_state[256]{};
    
    wchar_t buffer[8]{};

    UINT scanCode = MapVirtualKey(vkCode, MAPVK_VK_TO_VSC);

    int cchBuf = 8;
    int flags = 0;

    int result = ToUnicode(
        vkCode, 
        scanCode, 
        keyboard_state,
        buffer,
        cchBuf,
        flags
    );

    if (result <= 0){
        return L"";
    }

    return std::wstring(buffer, result);
};