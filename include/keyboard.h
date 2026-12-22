#ifndef KEYBOARD_H
#define KEYBOARD_H

#include <Windows.h>
#include <string>

struct KeyboardState{
    bool ctrl = false;
    bool c = false;
    bool v = false;
};

std::wstring vkcode_to_unicode(DWORD vkCode);

#endif