#include <stdio.h>
#include <windows.h>
#include <process.h>

int main()
{
    printf("Here I am just before first forking statement\n");

    printf("Here I am just after first forking statement\n");

    printf("Here I am just after second forking statement\n");

    printf("\t\tHello World from process %d!\n", _getpid());

    return 0;
}
