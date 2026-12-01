#include <stdio.h>
#include <string.h>
int main(void) {
	struct product {
		char name[40];
		int price;
		double rating;
	};
	struct product p;
	printf("상품명을 입력하시오 :");
	if (fgets(p.name, sizeof(p.name), stdin) == NULL) {
		return 1;
	}
	p.name[strcspn(p.name, "\n")] = '\0';
	
		printf("가격을 입력하시오 :");
		scanf_s("%d", &p.price);
		printf("평점을 입력하시오 :");
		scanf_s("%lf", &p.rating);
		printf("%s : %d원 (평점 %.2lf)", p.name, p.price, p.rating);
}



