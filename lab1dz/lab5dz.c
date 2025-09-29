#include <locale.h>
#include <stdio.h>
int main()

{
    setlocale(LC_CTYPE, "RUS");
    puts("                   / \\                      ");
    puts("                  /   \\                     ");
    puts("                 /     \\                    ");
    puts("                /_______\\                   ");
    puts("                |   __  |                    ");
    puts("                |  |  | |                    ");
    puts("                |  |  | |                    ");
    puts("                |__|__|_|                    ");
    return 0;
} 