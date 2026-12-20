#include <stdio.h>
#include <string.h>

#define PRODUCT_COUNT 3
#define NAME_SIZE 100

int main(void)
{
    char products[PRODUCT_COUNT][NAME_SIZE];
    double prices[PRODUCT_COUNT];
    double total = 0.0;

    for (int i = 0; i < PRODUCT_COUNT; i++) {
        printf("Enter product %d name: ", i + 1);
        if (fgets(products[i], sizeof(products[i]), stdin) == NULL) {
            fprintf(stderr, "Error: could not read product name.\n");
            return 1;
        }
        products[i][strcspn(products[i], "\n")] = '\0';

        if (products[i][0] == '\0') {
            fprintf(stderr, "Error: product name cannot be empty.\n");
            return 1;
        }

        printf("Enter price for %s: $", products[i]);
        if (scanf("%lf", &prices[i]) != 1 || prices[i] < 0.0) {
            fprintf(stderr, "Error: enter a valid non-negative price.\n");
            return 1;
        }
        getchar(); /* Consume the newline after the price. */
        total += prices[i];
    }

    printf("\n--- Receipt ---\n");
    for (int i = 0; i < PRODUCT_COUNT; i++) {
        printf("%s: $%.2f\n", products[i], prices[i]);
    }
    printf("Total: $%.2f\n", total);

    return 0;
}
