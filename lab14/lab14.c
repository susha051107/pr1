#include <locale.h>
#include <stdio.h>
void name()
{
	setlocale(LC_ALL, "RUS");
	puts("                        **************************************************************");
	puts("                        *                                                            *");
	puts("                        *            тема: Разработка консольного приложения         *");
	puts("                        *   выполнила Суханова А. И.                                 *");
	puts("                        *                                                            *");
	puts("                        **************************************************************");
}
void date()
{
	puts("  _   _           _  _  ");
	puts(" | | |_  / | / | | |  | ");
	puts(" |_|  _|   |   | |_|  | ");
}
int main()
{
	setlocale(LC_ALL, "RUS");
	getchar();
	name();
	getchar();
	date();
}