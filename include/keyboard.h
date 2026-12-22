#ifndef KEYBOARD_H
#define KEYBOARD_H

#include <Windows.h>
#include <string>

void handle_keyboard_events(WPARAM wParam, LPARAM lParam);
std::wstring vkcode_to_unicode(DWORD vkCode);

#endif