#ifndef KEYBOARD_H
#define KEYBOARD_H

#include <Windows.h>
#include <string>

std::wstring vkcode_to_unicode(DWORD vkCode);

#endif