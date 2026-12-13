#include <stdio.h>

int main(void)
{
    int (*me)(void) = main;
    char *msg = "learn forever...\n";
    printf(msg);
    me();
    return 0;
}

