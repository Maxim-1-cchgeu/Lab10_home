#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_CTYPE, "RUS.UTF-8");
    int a = 30;
    int b = 6;
    char ch = '*';
  
    printf("Площадь треугольника: %f\n", area_triangle((double)a, (double)b));
    draw_triangle(a, b, ch);

    return 0;
}

double area_triangle(double a, double h)
{
    return a * h / 2;
}

int get_legs()
{
    return 1;
}

void draw_triangle(int a, int b, char ch)
{
    for (int i = 1; i <= b; i++)
    {
        for (int j = 1; j <= i * a / b; j++)
        {
            printf("%c", ch);
        }
        printf("\n");
    }
}
