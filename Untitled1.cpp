#include <stdio.h>
#include <windows.h>

int main()
{
    STARTUPINFO si;
    PROCESS_INFORMATION pi;

    ZeroMemory(&si, sizeof(si));
    si.cb = sizeof(si);
    ZeroMemory(&pi, sizeof(pi));

    printf("Hello World!\n");
    printf("Parent Process ID: %lu\n", GetCurrentProcessId());
    printf("Before creating child process.\n");

    if (!CreateProcess(
        "C:\\Windows\\System32\\notepad.exe", // Program to run
        NULL,
        NULL,
        NULL,
        FALSE,
        0,
        NULL,
        NULL,
        &si,
        &pi))
    {
        printf("CreateProcess failed (%lu).\n", GetLastError());
        return 1;
    }

    printf("Child process created successfully.\n");
    printf("Child Process ID: %lu\n", pi.dwProcessId);

    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);

    return 0;
}
