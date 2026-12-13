#include <stdio.h>

int main(void)
{
    int (*me)(void) = main;
    printf("learn forever...\n");
    me();
    return 0;
}

