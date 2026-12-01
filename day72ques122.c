#include<stdio.h>
#include<string.h>
int main()
{
/*Q122: Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets().
 The program should print all the lines to the console until EOF (end of file) is reached.*/
 FILE *fp;
    char str[100];

    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while (fgets(str, sizeof(str), fp) != NULL)
    {
        str[strcspn(str, "\n")] = '\0';
        printf("%s ", str);
    }

    fclose(fp);

    return 0;
}
