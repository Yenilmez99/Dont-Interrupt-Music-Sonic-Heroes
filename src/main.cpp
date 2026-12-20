#include <windows.h>

constexpr unsigned int TObjBGM_SetFileName = 0x0043F360;
constexpr unsigned int TObjBGM_Play = 0x0043F270;
int __cdecl TeamBlastMusicplay(int a1) {
    int v4 = *(volatile int*)0x00A77860;
    int result;
    __asm {
        mov ecx, 0x16
        mov edi, v4
        push edi
        mov esi, a1
        call TObjBGM_SetFileName
        call TObjBGM_Play
        mov result, eax
    }

    return result;
}

constexpr unsigned int targetAddr = 0x005AE827;
DWORD WINAPI MainCore(LPVOID lpParam) {
    unsigned int relative_addr = (unsigned int)TeamBlastMusicplay - (targetAddr + 5);

    
    DWORD oldprotect;
    VirtualProtect((LPVOID)0x005AE827, 0x5, PAGE_EXECUTE_READWRITE, &oldprotect);
    memcpy((void*)(0x005AE827 + 1), &relative_addr, 0x4);
    VirtualProtect((LPVOID)0x005AE827, 0x5, oldprotect, &oldprotect);
    

    return 0;
}

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    switch (ul_reason_for_call)
    {
	case DLL_PROCESS_ATTACH:
    {
        HANDLE hThread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)MainCore, hModule, 0, nullptr);
        if (hThread != nullptr) CloseHandle(hThread);
        break;
    }
	case DLL_PROCESS_DETACH:
		break;
	case DLL_THREAD_ATTACH:
		break;
	case DLL_THREAD_DETACH:
		break;
	}
	return TRUE;
}