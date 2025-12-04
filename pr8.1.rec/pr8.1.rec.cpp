#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <clocale>
#include <windows.h>

using namespace std;

bool check(char c) {
    return c == 'a' || c == 'b' || c == 'c';
}

int Count(const char* str, int i)
{
    if (str[i] == '\0' || str[i + 1] == '\0' || str[i + 2] == '\0')
        return 0;

    if (check(str[i]) && check(str[i + 1]) && check(str[i + 2]))
        return 1 + Count(str, i + 1);
    else
        return Count(str, i + 1);
}

char* Change(char* dest, const char* str, char* t, int i)
{
    if (str[i] == '\0')
    {
        *t = '\0';
        return dest;
    }

    if (str[i + 1] != '\0' && str[i + 2] != '\0' &&
        check(str[i]) && check(str[i + 1]) && check(str[i + 2]))
    {
        *t++ = '*';
        *t++ = '*';
        return Change(dest, str, t, i + 3);
    }
    else
    {
        *t++ = str[i];
        return Change(dest, str, t, i + 1);
    }
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char str[101];
    cout << "Введіть рядок:" << endl;
    cin.getline(str, 100);

    int count = 0;
    if (strlen(str) >= 3)
    {
        count = Count(str, 0);
    }
    cout << "Загальна кількість входжень груп 'abc': " << count << endl;

    char* dest = new char[strlen(str) + 1];

    Change(dest, str, dest, 0);
    strcpy_s(str, 101, dest);

    cout << "Модифікований рядок (параметр) : " << str << endl;
    cout << "Модифікований рядок (результат): " << dest << endl;

    delete[] dest;

    return 0;
}