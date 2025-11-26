#include <stdio.h>
int reverse(int num) {
    static int reversedNum = 0; 

    if (num == 0)
        return 0;
    reversedNum = reversedNum * 10 + num % 10;
    reverse(num / 10);

    return reversedNum;
}

int main() {
    int num;
    printf("Enter an integer number: ");
    scanf("%d", &num);

    int reversed = reverse(num);
    printf("Reverse of the number: %d\n", reversed);

    return 0;
}

