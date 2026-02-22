#include <stdio.h>

int findHardest(char stdAns[8][10], char keys[]);

int main() {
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

    int hardestAns = findHardest(ans, keys);

    printf("The hardest question is no.%d\n", hardestAns);

    return 0;
}

int findHardest(char stdAns[8][10], char keys[]) {
    int minCorrect = 9;
    int hardestAns = 0;

    for (int j = 0; j < 10; j++) {
        int currentCorrect = 0;

        for (int i = 0; i < 8; i++) {
            if (stdAns[i][j] == keys[j]) {
                currentCorrect++;
            }
        }

        if (currentCorrect < minCorrect) {
            minCorrect = currentCorrect;
            hardestAns = j + 1;
        }
    }
    
    return hardestAns;
}
