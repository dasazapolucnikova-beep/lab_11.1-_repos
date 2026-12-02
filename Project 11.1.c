#define _CRT_SECURE_NO_WARNINGS
#include <Windows.h>
#include <stdio.h>
#include "pair_search.h"

int main(void)
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char fname[100];
    printf("Введіть ім'я файлу: ");
    scanf("%99s", fname);

    PrintTXT(fname);

    if (HasDoubleLetters(fname))
    {
        printf("У файлі є пара сусідніх букв \"aa\", \"bb\" або \"cc\".\n");
    }
    else
    {
        printf("У файлі немає пар \"aa\", \"bb\" або \"cc\" (або файл не відкрито).\n");
    }

    return 0;
}