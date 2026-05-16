#include <sc50.h>
#include <stdio.h>

int main(void)
{
    char c = get_char("Do you agree? ");

    if (c == 'y')
    {
        print("Agreed.\n");
    }
    else
    {
        printf("Not agreed.\n");
    }
}