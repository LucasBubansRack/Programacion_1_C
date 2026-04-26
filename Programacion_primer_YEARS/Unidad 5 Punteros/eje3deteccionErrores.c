#include <stdio.h>

int main()
{
    int x = 5;
    int y = 5;
    int *xPtr = NULL;

    printf("%p", *xPtr);

    xPtr = &y;

    printf("%p", *xPtr);
    return 0;
}

// ORIGINAL:

/*#include <stdio.h>
int main() {
 int x = 5;
 float y = 5;
 int *xPtr = NULL;
 printf ("%d", *xPtr);
 xPtr = &y;
 printf ("%d", *xPtr);
 return 0;
}*/