
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    printf("Before fork | My PID: %d\n", (int)getpid());

    fork();

    printf("After fork | My PID: %d\n", (int)getpid());

    return 0;
}

