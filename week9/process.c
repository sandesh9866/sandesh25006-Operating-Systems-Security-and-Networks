
#include <stdio.h>
#include <unistd.h>

int main()
{
    fork();  // First fork

    fork();  // Second fork

    printf("Hello! PID: %d, Parent PID: %d\n",
           (int)getpid(), (int)getppid());

    return 0;
}
