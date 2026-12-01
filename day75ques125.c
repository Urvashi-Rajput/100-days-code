#include<stdio.h>
int main(){
/*Q125: Open an existing file in append mode and allow the user to enter a new line of text.
 Append the text at the end without overwriting existing content.*/
 FILE *fp;
    char text[200];

    fp = fopen("data.txt", "a");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    fputs(text, fp);

    printf("File updated successfully with appended text.");

    fclose(fp);

    return 0;
}

