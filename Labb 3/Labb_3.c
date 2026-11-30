#include <stdio.h>
#include <math.h>
#include <stdbool.h>

double Sum (double num1, double num2)
{
    return num1 + num2;
}

double Sub (double num1, double num2)
{
    return num1-num2;
}

double Mul (double num1, double num2)
{
    return num1*num2;
}

double Div (double num1, double num2)
{
    return num1/num2;
}

double Sqr (double num1)
{
    return sqrt(num1);
}

double Pow (double num1, double num2)
{
    return pow(num1,num2);
}

int main() 
{

    double num1, num2, result;
    char operator = '0';
    bool exit = false;

    do
    {

        printf("1. Sum \n2. Sub \n3. Mul \n4. Div \n5. Sqr \n6. Pow \n7. Avg \n8. Exit \nEnter an option:");
        scanf(" %c", &operator);

        switch (operator)
        {
            case '1':
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = Sum (num1, num2);
                printf("Result: %lf\n", result);
                break;
                
            case '2':
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = Sub (num1, num2);
                printf("Result of subtraction: %lf\n", result);
                break;
            
            case '3':
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = Mul (num1, num2);
                printf("Result of multiplication: %lf\n", result);
                break;

            case '4':
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 != 0) 
                {
                    result = Div (num1, num2);
                    printf("Result of division: %lf\n", result);
                } 
                else 
                {
                    printf("You can not divide by zero\n"); 
                }
                break;
            
            case '5':
                printf("Enter one number: ");
                scanf("%lf", &num1);
                if (num1 < 0) 
                {
                    printf("You can not take the square root of a negative number\n");
                } 
                else 
                {
                    result = Sqr (num1);
                    printf("Result of square root: %lf\n", result);
                }
                break;

            case '6':
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = Pow (num1, num2);
                printf("Result of power: %lf\n", result);
                break;

            case '7': 
            {
                int n;
                double sum = 0.0;
                double currentNum;

                printf("How many numbers do you want to do the average for: ");
                scanf("%d", &n);
            
                for (int a = 0; a < n; a++) 
                {
                    printf("Enter a number %d: ", a + 1);
                    scanf("%lf", &currentNum);
            
                    sum = sum + currentNum;
                }
                if (n>0) 
                {
                    double Avg = sum / n;
                    printf("The average is: %lf\n", Avg);    
                }
                else 
                {
                    printf("Invalid. \n");
                }
                break;
            }
            case '8':
                exit = true;
                printf("Exiting.\n");
                break;

            default:
                printf("Invalid option. Please try again.\n");
                break;
            
        }
    } while (exit == false); 
    return 0;
}
    