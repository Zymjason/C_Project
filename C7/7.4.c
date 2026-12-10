#include <stdio.h>
#include<stdlib.h>
#include <time.h>

int main() {
    int n;
    printf("How many problems do you want to solve? ");
    scanf("%d", &n);
    int correctCount = 0;
    unsigned int seed = (unsigned int)time(NULL);
    srand(seed);
    int wrongCount = 0;
    for(int i = 0; i < n; i++) {
        int a = rand() % 100 + 1;
        int b = rand() % 100 + 1;
        int answer;
        int operation = rand() % 2; // 0 for addition, 1 for subtraction
        if(operation == 0) {
            printf("Problem %d: %d + %d = ", i + 1, a, b);
            scanf("%d", &answer);
            if(answer == a + b) {
                printf("Correct!\n");
                correctCount++;
            } else {
                printf("Incorrect. The correct answer is %d.\n", a + b);
                wrongCount++;
            }
        } else {
            printf("Problem %d: %d - %d = ", i + 1, a, b);
            scanf("%d", &answer);
            if(answer == a - b) {
                printf("Correct!\n");
                correctCount++;
            } else {
                printf("Incorrect. The correct answer is %d.\n", a - b);
                wrongCount++;
            }
        }
    }
    printf("You got %d out of %d problems correct.\n", correctCount, n);
    printf("You got %d problems wrong.\n", wrongCount);
    printf("you spent %d seconds to finish the test.\n", (int)time(NULL) % 60);
    return 0;
}