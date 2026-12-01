#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 18)
        goto vote;
    else
        goto novote;

vote:
    printf("You are eligible to vote");
    goto end;

novote:
    printf("You are not eligible to vote");

end:
    return 0;
}