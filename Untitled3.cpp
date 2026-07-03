#include <stdio.h>
#include <windows.h>

DWORD WINAPI doSomeThing(LPVOID arg)
{
    DWORD id = GetCurrentThreadId();

    printf("Thread ID: %lu is processing\n", id);

    unsigned long long i;
    for (i = 0; i < 0xFFFFFFFF; i++);

    return 0;
}

int main()
{
    HANDLE tid[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        tid[i] = CreateThread(
            NULL,
            0,
            doSomeThing,
            NULL,
            0,
            NULL);

        if (tid[i] == NULL)
        {
            printf("Can't create thread.\n");
        }
        else
        {
            printf("Thread created successfully.\n");
        }
    }

    WaitForMultipleObjects(2, tid, TRUE, INFINITE);

    for (i = 0; i < 2; i++)
    {
        CloseHandle(tid[i]);
    }

    return 0;
}
