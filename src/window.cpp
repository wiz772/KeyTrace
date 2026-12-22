#include <string>
#include <Windows.h>

std::wstring get_current_window_name(){

    HWND current_window_handle { GetForegroundWindow() };

    wchar_t title[256]{};
    GetWindowTextW(current_window_handle, title, 256);

    return title;

}