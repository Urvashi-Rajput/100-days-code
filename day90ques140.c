#include<stdio.h>
//Q140: Define a struct with enum Gender and print person's gender.
enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    enum Gender gender;
};

int main()
{
    struct Person p;
    int choice;

    printf("Enter gender (0=MALE, 1=FEMALE): ");
    scanf("%d", &choice);

    p.gender = choice;

    switch (p.gender)
    {
        case MALE:
            printf("Male");
            break;

        case FEMALE:
            printf("Female");
            break;

        default:
            printf("Invalid gender");
    }

    return 0;
}
