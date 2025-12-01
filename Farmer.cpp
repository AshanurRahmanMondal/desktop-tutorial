#include <stdio.h>

int main() {
    int length, width;

    scanf("%d %d", &length, &width);

    // Calculate area and perimeter
    int area = length * width;
    int perimeter = 2 * (length + width);

    // Output results
    printf("Area = %d\n", area);
    printf("Perimeter = %d\n", perimeter);

    return 0;
}







