#include <stdio.h>
#include <math.h>

// functions are containing all formulas to be used in this program

double delta(double a, double b, double c)
{
    return ((b * b) - (4 * a * c));
}

double real1(double a, double b, double c)
{
    return ((-b + (sqrt(delta(a, b, c)))) / (2 * a));
}

double real2(double a, double b, double c)
{
    return ((-b - (sqrt(delta(a, b, c)))) / (2 * a));
}

double same(double a, double b, double c)
{
    return (-b / (2 * a));
}

double img1(double a, double b, double c)
{
    return (sqrt(-delta(a, b, c)) / (2 * a));
}

int main()
{
    double x, y, z, r1, r2, dellta, real, img;

    while (1)
    {
        printf("\nPlease note that: aX²+bX+c=0\n\n");
        printf("Enter the value of a= ");
        scanf("%lf", &x);

        if (x == 0)
        {
            printf("In quadratic equations, a can't be 0\nTRY AGAIN!!\n");
        }
        else
        {
            printf("\nEnter the value of b= ");
            scanf("%lf", &y);
            printf("\nEnter the value of c= ");
            scanf("%lf", &z);

            dellta = delta(x, y, z);

            if (dellta > 0)
            {
                r1 = real1(x, y, z);
                r2 = real2(x, y, z);
                printf("\nThere are 2 distinct roots as follows: \n");
                printf("\nRoot 1 is x1=%.1lf\n", r1);
                printf("\nRoot 2 is x2=%.1lf\n", r2);
                printf("\nS={%.1lf, %.1lf}\n", r1, r2);
            }
            else if (dellta == 0)
            {
                r1 = same(x, y, z);
                printf("\nThere is repeated root which is: \n");
                printf("\nx=%.1lf\n", r1);
                printf("\nS={%.1lf}\n", r1);
            }
            else
            {
                real = same(x, y, z);
                img = img1(x, y, z);
                printf("There are complex roots which are follows: \n");
                printf("\nThe first root is x1=%.1lf + %.1lfi \n", real, img);
                printf("\nThe second root is x2=%.1lf - %.1lfi \n", real, img);
                printf("\nS={%.1lf + %.1lfi , %.1lf - %.1lfi }\n", real, img, real, img);
            }
            printf("That's the solution!\n\n\n");
        };
    }
    return 0;
}
