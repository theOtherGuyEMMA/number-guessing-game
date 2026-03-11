 #include <stdio.h>

int main() {
    int answer;
    int number = 0;

    printf("Think of a number between 1 and 31.\n");
    printf("I will show you 5 tables.\n");
    printf("Enter 1 if your number appears in the table, otherwise enter 0.\n\n");

    printf("Table 1 (value = 1)\n");
    printf("1 3 5 7 9 11 13 15 17 19 21 23 25 27 29 31\n");
    printf("Is your number here? (1=yes,0=no): ");
    scanf("%d", &answer);
    if(answer == 1)
        number += 1;

    printf("\nTable 2 (value = 2)\n");
    printf("2 3 6 7 10 11 14 15 18 19 22 23 26 27 30 31\n");
    printf("Is your number here? (1=yes,0=no): ");
    scanf("%d", &answer);
    if(answer == 1)
        number += 2;

    printf("\nTable 3 (value = 4)\n");
    printf("4 5 6 7 12 13 14 15 20 21 22 23 28 29 30 31\n");
    printf("Is your number here? (1=yes,0=no): ");
    scanf("%d", &answer);
    if(answer == 1)
        number += 4;

    printf("\nTable 4 (value = 8)\n");
    printf("8 9 10 11 12 13 14 15 24 25 26 27 28 29 30 31\n");
    printf("Is your number here? (1=yes,0=no): ");
    scanf("%d", &answer);
    if(answer == 1)
        number += 8;

    printf("\nTable 5 (value = 16)\n");
    printf("16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 31\n");
    printf("Is your number here? (1=yes,0=no): ");
    scanf("%d", &answer);
    if(answer == 1)
        number += 16;

    printf("\nYour number is: %d\n", number);

    return 0;
}