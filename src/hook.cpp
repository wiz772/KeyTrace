#include "hook.h"

Hook::Hook(int idHook, HOOKPROC lpfn, HINSTANCE hmod, DWORD dwThreadID)
    : m_hook(SetWindowsHookExW(idHook, lpfn, hmod, dwThreadID))
{
    if (m_hook == nullptr)
    {
        throw std::runtime_error("Failed to set hook");
    }
}

Hook::~Hook()
{
    if (m_hook != nullptr)
    {
        UnhookWindowsHookEx(m_hook);
    }
}