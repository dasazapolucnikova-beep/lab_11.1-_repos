#define _CRT_SECURE_NO_WARNINGS
#include "pair_search.h"
#include <stdio.h>
#include <string.h>

// Виводить вміст текстового файлу fname на екран
void PrintTXT(const char* fname)
{
    FILE* fin = fopen(fname, "r");
    if (fin == NULL)
    {
        printf("Не вдалося відкрити файл %s\n", fname);
        return;
    }

    char s[256];
    while (fgets(s, sizeof(s), fin) != NULL)
    {
        printf("%s", s);
    }
    printf("\n\n");

    fclose(fin);
}

// З'ясовує, чи є у файлі fname пара сусідніх букв "aa", "bb" або "cc".
// Повертає true, якщо знайдено, і false, якщо файл не відкрито або пари немає.
bool HasDoubleLetters(const char* fname)
{
    FILE* fin = fopen(fname, "r");
    if (fin == NULL)
    {
        return false;
    }

    char s[256];
    while (fgets(s, sizeof(s), fin) != NULL)
    {
        size_t len = strlen(s);
        for (size_t pos = 0; pos + 1 < len; pos++)
        {
            if ((s[pos] == 'a' && s[pos + 1] == 'a') ||
                (s[pos] == 'b' && s[pos + 1] == 'b') ||
                (s[pos] == 'c' && s[pos + 1] == 'c'))
            {
                fclose(fin);
                return true;
            }
        }
    }

    fclose(fin);
    return false;
}