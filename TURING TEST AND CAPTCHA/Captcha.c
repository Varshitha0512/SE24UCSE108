#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int num1, num2;
    int user_answer, correct_answer;

    srand(time(0));

    num1 = rand() % 10;
    num2 = rand() % 10;

    correct_answer = num1 + num2;

    printf("CAPTCHA Verification\n");
    printf("Solve: %d + %d = ", num1, num2);

    scanf("%d", &user_answer);

    if (user_answer == correct_answer) {
        printf("Verification Successful! You are human.\n");
    } else {
        printf("Verification Failed! Try again.\n");
    }

    return 0;
}