#include <stdio.h>

int main(void)
{
    enum { SIZE = 3 };
    int matrix[SIZE][SIZE];

    // 入力された整数を行ごとに左から順に格納する。
    for (int row = 0; row < SIZE; row++) {
        for (int column = 0; column < SIZE; column++) {
            if (scanf("%d", &matrix[row][column]) != 1) {
                return 1;
            }
        }
    }

    // 元の行列の各列を上から順に読み、転置行列の1行として出力する。
    for (int column = 0; column < SIZE; column++) {
        for (int row = 0; row < SIZE; row++) {
            if (row > 0) {
                printf(" ");
            }
            printf("%d", matrix[row][column]);
        }
        printf("\n");
    }
    return 0;
}

