// Simple Calculator in C (calculates until '=' is entered)

#include <stdio.h>

int main() {
    double result, num;
    char op;

    printf("Write the expression to be calculated (end with =) : ");
    scanf("%lf", &result);

    do {
        scanf(" %c", &op);
        switch (op) {
            case '+':
                scanf("%lf", &num);
                result += num;
                break;
            case '-':
                scanf("%lf", &num);
                result -= num;
                break;
            case '*':
                scanf("%lf", &num);
                result *= num;
                break;
            case '/':
                scanf("%lf", &num);
                if (num != 0) {
                    result /= num;
                } else {
                    printf("Zero Division Error\n");
                    return 1;
                }
                break;
            case '=':
                break;
            default:
                printf("Invalid Operator\n");
                return 1;
        }
    } while (op != '=');

    printf("Result: %.2lf\n", result);
    return 0;
}
