#include <stdio.h>
#include <string.h>
int main(void) {
	FILE* a = NULL;
	printf("끝내려면 END를 입력하시오\n");
	if (fopen_s(&a, "data.txt", "w") != 0) {
		return 1;
	}
	char b[30];
	int c=0;
	while (1) {
		printf("문장 : ");
		if (fgets(b, sizeof(b), stdin) == NULL) {
			return 1;
		}
		b[strcspn(b, "\n")] = '\0';
		if (b[0]=='E'&&b[1]=='N'&&b[2]=='D'&&b[3]=='\0') {
			break;
		}
		fputs(b, a);
		fputs("\n", a);
		
			c++;
	}
	printf("%d줄을 data.txt에 저장했습니다", c);
}

