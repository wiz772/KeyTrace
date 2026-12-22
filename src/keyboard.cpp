#include <string>

#include "keyboard.h"

std::wstring vkcode_to_unicode(DWORD vkCode){
    BYTE keyboard_state[256]{};
    GetKeyboardState(keyboard_state);

    wchar_t buffer[8]{};

    UINT scanCode = MapVirtualKey(vkCode, MAPVK_VK_TO_VSC);

    int cchBuf = 8;
    int wFlags = 4; // 0x04 : Do no affect keyboard state; Possible: 0 - 1 - 4

    int result = ToUnicode(
        vkCode, 
        scanCode, 
        keyboard_state,
        buffer,
        cchBuf,
        wFlags
    );

    if (result <= 0){
        return L"";
    }

    return std::wstring(buffer, result);
};