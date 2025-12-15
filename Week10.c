#include <stdio.h>

float rectangle(float l, float w)
{
    return l * w;
}

float circle(float r)
{
    return 3.14 * r * r;
}

float triangle(float b, float h)
{
    return 0.5 * b * h;
}

int main()
{
    int choice;
    float l, w, r, b, h;

    printf("1.Rectangle\n2.Circle\n3.Triangle\nEnter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter length and width: ");
        scanf("%f %f", &l, &w);
        printf("Area = %.2f", rectangle(l, w));
    }
    else if(choice == 2)
    {
        printf("Enter radius: ");
        scanf("%f", &r);
        printf("Area = %.2f", circle(r));
    }
    else if(choice == 3)
    {
        printf("Enter base and height: ");
        scanf("%f %f", &b, &h);
        printf("Area = %.2f", triangle(b, h));
    }
    else
        printf("Invalid choice!");

    return 0;
}
