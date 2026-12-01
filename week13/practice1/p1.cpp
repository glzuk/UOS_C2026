#include <stdio.h>
int main(void) {
	int g[9][9] = { 0 };
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			g[i][j] = (i + 1) * (j + 1);
		}
	}
	int n;
	printf("단을 입력하시오 : ");
	scanf_s("%d", &n);
	for (int i = 0;i < 9;i++) {
		printf("%d x %d = %d\n", n, i + 1, g[n -1][i]);
	}
}