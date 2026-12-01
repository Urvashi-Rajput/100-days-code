#include<stdio.h>
int main(){
/*Q126: Ask the user for a filename. Check if it exists by trying to open it in read mode.
 If the file pointer is NULL, print an error message; otherwise, read and display its content.*/
FILE *fp;
    char filename[50];
    char ch;

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error: File does not exist!");
    }
    else
    {
        printf("File opened successfully.\n");

        while ((ch = fgetc(fp)) != EOF)
        {
            printf("%c", ch);
        }

        fclose(fp);
    }

    return 0;
}

