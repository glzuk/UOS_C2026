#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct pos {
    double x;
    double y;
} Pos;

typedef struct product {
    char name[40];
    int price;
    Pos pos;
} Product;

Product input_product(void) {
    Product p;

    printf("상품명 : ");
    if (fgets(p.name, sizeof(p.name), stdin) == NULL) {
        exit(EXIT_FAILURE);
    }
    p.name[strcspn(p.name, "\n")] = '\0';

    printf("가격 : ");
    scanf_s("%d", &p.price);

    printf("위치(x y) : ");
    scanf_s("%lf %lf", &p.pos.x, &p.pos.y);
    getchar();

    return p;
}

void print_product(Product* p) {
    printf("%s (가격 : %d원) (위치 %.2f, %.2f)\n",
        p->name, p->price, p->pos.x, p->pos.y);
}

int main(void) {
    Product products[3];

    for (int i = 0; i < 3; i++) {
        products[i] = input_product();
    }

    for (int i = 0; i < 3; i++) {
        print_product(&products[i]);
    }

    return 0;
}