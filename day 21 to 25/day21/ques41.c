// Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/

#include <stdio.h>

int main() {
    int num, first, last, temp, n = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    last = num % 10;       
    temp = num;

    while (temp >= 10) {
        temp = temp / 10;
        n = n * 10;        
    }
    first = temp;

    num = num % n;         
    num = num / 10;        
    num = last * n + num * 10 + first;

    printf("Number after swapping first and last digit: %d\n", num);

    return 0;
}
