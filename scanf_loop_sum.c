/* Program to calculate sum of numbers from 1 to n (user input) */
#include <stdio.h>

int main()
{
       /*If the user inputs a very large number, the sum may exceed the limit of int.
       In that case, use long long int for sum and i:
        long long int sum = 0, i;
       And in printf, use %lld to print long long int.
    */
    int sum = 0; 
    int i;
    int n; // store user input number.
    scanf("%d", &n);

     /* loop starts from 1 and runs until n
       each time i increases by 1 */
    for ( i = 1; i <=n; i++)
    {
        sum+=i;
    }
    printf("%d", sum);
    
    return 0;
}
