
/*Варіант 16.
Дано літерний рядок, який містить послідовність символів s0, …, sn, … .
1. Вияснити, чи є число і таке, що sі–1 – буква “n”, а sі+1 – буква “o”.
2. Замінити кожну трійку символів sі–1 , sі та sі+1 , де символи sі–1 та sі+1 є буквами “n” та
“o” відповідно парою зірочок “**”.*/
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring> 
#include <clocale> 
#include <locale.h>
#include <windows.h>

using namespace std;

int Count(const char* str)
{
    size_t len = strlen(str);
    if (len < 3)
        return 0;

    int N = 0;
    const char* p = str; 

    while ((p = strchr(p, 'n')) != 0)
    {
        if (p[1] != '\0' && p[2] == 'o')
        {
            N++; 
        }
        p++;
    }
    return N;
}

char* Change(char* str)
{
    size_t len = strlen(str);
    if (len < 3)
        return str;

    size_t tmp_size = len + 1;
    char* tmp = new char[len + 1];
    tmp[0] = '\0'; 

    char* p; 
    int pos1 = 0; 
    int pos2 = 0; 

    while ((p = strchr(str + pos1, 'n')) != 0)
    {
        int p_idx = p - str; 

        if (str[p_idx + 1] != '\0' && str[p_idx + 2] == 'o')
        {
            pos2 = p_idx + 3;
            strncat_s(tmp, tmp_size, str + pos1, p_idx - pos1);
            strcat_s(tmp, tmp_size, "**");
            pos1 = pos2;
        }
        else
        {
            pos2 = p_idx + 1;
            strncat_s(tmp, tmp_size, str + pos1, pos2 - pos1);
            pos1 = pos2;
        }
    }

    strcat_s(tmp, tmp_size, str + pos1);
    strcpy_s(str, 101, tmp);

    return tmp;
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char str[101];
    cout << "Введіть рядок:" << endl;
    cin.getline(str, 100);

    int count = Count(str);
    cout << "Рядок містив " << count << " груп 'n[символ]o'" << endl;

    char* dest = Change(str);

    cout << "Модифікований рядок (параметр) : " << str << endl;
    cout << "Модифікований рядок (результат): " << dest << endl;

    delete[] dest;

    return 0;
}