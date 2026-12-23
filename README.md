# Домашнее задание к работе 10
## Условие задачи
Составьте программу, которая для заданной пользователем фигуры, например прямоугольника (треугольника или другой фигуры см. инидивидуальное задание работы 9) предлагает меню выбора одной из операций:
1) рассчитать площадь;
2) вывести определение фигуры;
3) нарисовать фигуру.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Ввести значения:
   - `a` — длина катета a (длина).
   - `b` — длина катета b (высота).
   - `ch` — символ рисования фигуры.
3. Вычислить и вывести площадь треугольника:
   - `area` := a * h / 2;
4. Цикл-счетчик:
   - `i` := 1 - инициализация
   - `i` <= `b` - условие
   - `i`:= `i` + 1 - шаг
  5. Цикл-счетчик:
     - `j` := 1 - инициализация
     - `j` <= `i` * `a` / `b` - условие
     - `j` := `x` + 1 - шаг
    6. Вывод символа ch
  7. Вывод символа '\n' (начало новой строки)
8. **Конец**

### Блок-схема
![Блок-схема алгоритма](lab10_home_flowchart.png)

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
```
## 3. Результаты работы программы

a = 8,
b = 4,
ch = '+' ->  
++  
++++  
++++++  
++++++++

## 4. Информация о разработчике

бТИИ-261 Иголкин Максим Александрович
