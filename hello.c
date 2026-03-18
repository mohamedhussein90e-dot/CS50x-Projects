#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string user = get_string("whats your name? \n");
    printf("hello, %s\n", user);
}
