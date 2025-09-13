#include "str.h"

#include <stdio.h>
#include <malloc.h>
#include <stdlib.h>
#include <assert.h>


// +
size_t Strlen(const char* str)
{
    assert(*str != '\0');

    size_t len = 0;
    while (*str != '\0')
    {
        len++;
        str++;
    }

    return len;
}


// +
char* Strdup(const char* str)
{
    char* a = (char*)calloc(Strlen(str) + 1, 1);
    if (a == NULL)
    {
        return NULL;
    }

    Strcpy(a, str);

    return a;

}


// +
char* Strcpy(char* str1, const char* str2)
{
    size_t i = 0;

    size_t end = Strlen(str2);
    
    while (i < end)
    {
        str1[i] = str2[i];
        i++;
    }

    str1[i] = '\0';

    return str1;
}


// +
char* Strcat(char* str1, const char* str2)
{
    size_t str1len = Strlen(str1);
    size_t str2len = Strlen(str2);
    size_t i = str1len;
    
    while (i < str1len + str2len)
    {
        str1[i] = str2[i - str1len];
        i++;
    }

    str1[i] = '\0';

    return str1;
}

// +
char* Strncat(char* str1, const char* str2, size_t count)
{
    size_t str1len = Strlen(str1);
    size_t str2len = Strlen(str2);
    size_t i = 0;
    
    while ((i < str2len) && (i < count))
    {
        str1[i + str1len] = str2[i];
        i++;
    }

    str1[i + str1len] = '\0';

    return str1;
}


// +
int Strcmp(const char* str1, const char* str2)
{
    int i = 0;

    while (str1[i] == str2[i] && str1[1] != '\0')
    {
        i++;
    }

    if (str1[i] == '\0' && str2[i] == '\0')
    {
        return 0;
    }

    return (str1[i] > str2[i]) ? 1 : -1;
}

// + вайб
char* Strchr(char* str, int c)
{

    while (*str != '\0')
    {
        if (*str == c)
        {
            return str;
        }
        ++str;
    }

    if (c == '0')
    {
        return str;
    }

    return NULL;
}


char* Fgets(char* str, int num, FILE* stream)
{
    assert (*str != '\0');

    char* beg = str;
    
    if (stream == NULL)
    {
        return NULL;
    }


    char ch = fgetc(stream);

    while (ch != EOF && ch != '\n' && num != 0)
    {
        *str = ch;
        num -= 1;
        ++str;
        ++stream;
        ch = fgetc(stream);
    }

    return beg;
}

// + 
int Puts(const char* str)
{
    if (*str == '\0')
    {
        return EOF;
    }
    
    while (*str != '\0')
    {
        putchar(*str);
        str++;
    }

    putchar('\n');
    return '\n';
}

// +
int Atoi(const char* str)
{
    assert(*str != '\0');

    int num = 0;
    int sign = 1;

    if (*str == '-')
    {
        ++str;
        sign = -1;
    }

    if (*str == '+')
    {
        ++str;
        sign = 1;
    }

    while (*str != '\0')
    {
        num *= 10;
        num += (*str - '0');
        ++str;
    }

    return num * sign;
}


char* Strstr(char* str1, const char* str2)
{
    assert (*str1 != '\0');
    assert (*str2 != '\0');

    char* beg = str1;

    while (*str1 != '\0')
    {

        while (*str1 == *str2)
        {
            ++str1;
            ++str2;
        }

        if (*str2 == '\0')
        {
            return NULL;
        }

        ++str1;
        ++beg;
    }

    return beg;
}
