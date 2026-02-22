#include <stdio.h>

int findMax(int num[]);
void addthree(int number[], int pos[][2], int n);

int main() {
    int number[5] = {20, 50, 100, 99, 9};
    int pos[3][2] = {
        {0, 5},   
        {2, 10},  
        {4, 1}    
    };
    int max;

    addthree(number, pos, 3);

    max = findMax(number);
    printf("number[1] : %d\n", number[0]);
    printf("number[2] : %d\n", number[1]);
    printf("number[3] : %d\n", number[2]);
    printf("number[4] : %d\n", number[3]);
    printf("number[5] : %d\n", number[4]);
    printf("Maximum of these number is %d\n", max);

    return 0;
}

void addthree(int number[], int pos[][2], int n) {
    for(int i = 0; i < n; i++) {
        int index = pos[i][0]; 
        int value = pos[i][1];

        if(index >= 0 && index < 5) {
            number[index] += value;
        }
    }
}

int findMax(int num[]) {
    int maximum, i = 0;
    maximum = num[0];
    for(i = 1; i < 5; i++) {
        if(num[i] > maximum)
            maximum = num[i];
    }
    return maximum;
}
