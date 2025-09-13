#ifndef STR_H_
#define STR_H_

#include <stdio.h>

size_t Strlen(const char* str);

char *Strdup(const char* str);

char* Strcpy(char* str1, const char* str2);

char* Strcat(char* str1, const char* str2);

char* Strncat(char* str1, const char* str2, size_t count);

int Strcmp(const char* str1, const char* str2);

char* Strchr(char* str, int c);

char* Fgets(char* str, int num, FILE* stream);

int Puts(const char* str);

int Atoi(const char* str);

char* Strstr(char* str1, const char* str2);

#endif //STR_H_