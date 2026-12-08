#include <stdio.h>
#include <string.h>
typedef struct a {
	double x;
	double y;
}Pos;
typedef struct product {
	char name[40];
	int price;
	Pos pos;
}Product;
Product input_product(void) {
	Product a;
	printf("이름 : ");
	fgets(a.name, 40, stdin);
	a.name[strcspn(a.name, "\n")] = '\0';
	printf("가격 : ");
	scanf_s("%d", &a.price);
	printf("위치 : x y");
	scanf_s("%lf %lf", &a.pos.x, &a.pos.y);
	
	return a;
}
void print_product(Product* p) {
	printf("%s (가격 : %d원) (위치 %.2f, %.2f)", p->name, p->price, p->pos.x, p->pos.y);
}
int main(void) {
	Product a[3];
	for (int i = 0;i < 3;i++) {
		a[i] = input_product();
	}
	for (int i = 0;i < 3;i++) {
		print_product(&a[i]);
	}
}