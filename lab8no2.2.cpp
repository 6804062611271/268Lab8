#include <stdio.h>

int checkscore(char std[]);
int countcorrectAns1(char stdAns[8][10], char keys[]);

int main() {
    int i;
    char keys[10] = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};
    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'},
        {'D','B','A','B','C','A','E','E','A','D'},
        {'E','D','D','A','C','B','E','E','A','D'},
        {'C','B','A','E','D','C','E','E','A','D'},
        {'A','B','D','C','C','D','E','E','A','D'},
        {'B','B','E','C','C','D','E','E','A','D'},
        {'B','B','A','C','C','D','E','E','A','D'},
        {'E','B','E','C','C','D','E','E','A','D'}
    };

//    for (i = 0; i < 8; i++) {
//        printf("std %d => %d\n", (i + 1), checkscore(ans[i]));
//    }

    printf("Total students who got Ans1 correct: %d persons\n", countcorrectAns1(ans, keys));

    return 0;
}

int checkscore(char std[]) {
    char keys[10] = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};
    int score = 0;
    for (int j = 0; j < 10; j++) {
        if (std[j] == keys[j]) score++;
    }
    return score;
}

int countcorrectAns1(char stdAns[8][10], char keys[]) {
    int count = 0;
    for (int i = 0; i < 8; i++) {
        if (stdAns[i][0] == keys[0]) { 
            count++;
        }
    }
    return count;
}
