#include <stdio.h>

char keys[10] = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};

int checkscore(char std[]);

int main() {
    int i, j;
    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'}, // 7
        {'D','B','A','B','C','A','E','E','A','D'}, // 6
        {'E','D','D','A','C','B','E','E','A','D'}, // 5
        {'C','B','A','E','D','C','E','E','A','D'}, // 4
        {'A','B','D','C','C','D','E','E','A','D'}, // 8
        {'B','B','E','C','C','D','E','E','A','D'}, // 7
        {'B','B','A','C','C','D','E','E','A','D'}, // 7
        {'E','B','E','C','C','D','E','E','A','D'}  // 7
    };

    int scores[8];
    int top3[3];

    for (i = 0; i < 8; i++) {
        scores[i] = checkscore(ans[i]);
    }

    printf("Top 3 Scores\n");
    for (i = 0; i < 3; i++) {
        int maxVal = -1;
        int maxIndex = -1;

        for (j = 0; j < 8; j++) {
            if (scores[j] > maxVal) {
                maxVal = scores[j];
                maxIndex = j;
            }
        }

        top3[i] = maxVal;
        
        scores[maxIndex] = -1;

        printf("Rank %d: %d points (from std %d)\n", i + 1, top3[i], maxIndex + 1);
    }

    return 0;
}

int checkscore(char std[]) {
    int score = 0;
    for (int j = 0; j < 10; j++) {
        if (std[j] == keys[j]) score++;
    }
    return score;
}
