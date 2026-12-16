# Домашнее задание к работе 10
## Условие задачи
Написать программу, выводящую на экран заданную геометрическую фигуру, нарисованную с помощью заданного с клавиатуры символа. Предусмотреть возможность изменения размеров фигуры путем задания ее размеров в количестве символов пользователем.

![Задание](exercise.png)

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Ввести константы:
   - `PI` — число Пи.
3. Ввести значения:
   - `r` — радиус описанной вокруг треугольника окружности.
4. Вычислить длину катета:
   - `leg` = 2 * r * cos(45 * PI / 180);
5. Цикл-счетчик:
   - `y` = 1 - инициализация
   - `y` <= round(`leg`) - условие
   - `y`= `y` + 1 - шаг
  6. Цикл-счетчик:
     - `x` = 1 - инициализация
     - `x` <= `y` - условие
     - `x`= `x` + 1 - шаг
    7. Вывод символов "*  "
  8. Вывод символа '\n' (начало новой строки)
9. Ввести значения:
   - `r` — радиус описанной вокруг треугольника окружности.
10. Если r = 0, то вернуться к шагу 4
11. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab9_home_flowchart.png)

## 2. Реализация программы

```C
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
    printf("Введите длину катета a: ");
    scanf("%d", &a);

    return a;
}

int get_leg_b()
{
    int b;
    printf("Введите длину катета b: ");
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
```
## 3. Результаты работы программы

r = 6 ->  
\*  
\* &nbsp;\*  
\* &nbsp;\* &nbsp;\*  
\* &nbsp;\* &nbsp;\* &nbsp;\*  
\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\*  
\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\*  
\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\*  
\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\* &nbsp;\*

## 4. Информация о разработчике

бТИИ-261 Иголкин Максим Александрович
