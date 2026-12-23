#include <stdio.h>
#include <locale.h>

int get_leg_a();
int get_leg_b();
char get_drawing_char();
double area_triangle(double a, double h);
void draw_triangle(int a, int b, char ch);

int main()
{
    setlocale(LC_CTYPE, "RUS.UTF-8");

    int a = get_leg_a();
    int b = get_leg_b();
    char ch = get_drawing_char();

    printf("Площадь треугольника: %f\n", area_triangle((double)a, (double)b));
    draw_triangle(a, b, ch);

    return 0;
}

int get_leg_a()
{
    int a;
    printf("Введите длину катета a (длину): ");
    scanf("%d", &a);

    return a;
}

int get_leg_b()
{
    int b;
    printf("Введите длину катета b (высоту): ");
    scanf("%d", &b);

    return b;
}

char get_drawing_char()
{
    char ch;
    printf("Введите символ, который будет применяться для рисования фигур: ");
    scanf(" %c", &ch);

    return ch;
}

double area_triangle(double a, double h)
{
    return a * h / 2;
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
