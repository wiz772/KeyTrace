#ifndef HOOK_H
#define HOOK_H

#include <Windows.h>
#include <stdexcept>

// RAII Hook class to manage the lifetime of a Windows hook
class Hook {
    public:
        Hook(int idHook, HOOKPROC lpfn, HINSTANCE hmod, DWORD dwThreadId);
        ~Hook();

        Hook(const Hook&) = delete;
        Hook& operator=(const Hook&) = delete;
    private:
        HHOOK m_hook;
};

#endif