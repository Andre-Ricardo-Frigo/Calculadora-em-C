#include <stdio.h>
#include <math.h>

void soma(double a, double b)
{
    double r = a + b;
    printf("\n%.4lf + %.4lf = %.4lf\n", a, b, r);
}

void sub(double a, double b)
{
    double r = a - b;
    printf("\n%.4lf - %.4lf = %.4lf\n", a, b, r);
}

void mult(double a, double b)
{
    double r = a * b;
    printf("\n%.4lf * %.4lf = %.4lf\n", a, b, r);
}

void div(double a, double b)
{
    // Verifica se não tem divisão por zero
    if (b != 0)
    {
        double r = a / b;
        printf("\n%.4lf / %.4lf = %.4lf\n", a, b, r);
    }
    else
        printf("\nIndeterminação Matemática!");
}

void expo(double a, double b)
{
    // Verifica se a base e o expoente não são zero
    if (a != 0 || b != 0)
    {
        double r = pow(a, b);
        printf("\n%.4lf ^ %.4lf = %.4lf\n", a, b, r);
    }
    else
        printf("\nIndeterminação Matemática!");
}

int mostrarMenu()
{
    int o;
    printf("\n==========================");
    printf("\nDigite o número da opção");
    printf("\n--------------------------");
    printf("\n1 - Soma");
    printf("\n2 - Subtração");
    printf("\n3 - Multiplicação");
    printf("\n4 - Divisão");
    printf("\n5 - Exponenciação");
    printf("\n0 - Sair");
    printf("\n==========================\n");
    scanf("%d", &o);
    return o;
}

int main()
{

    int o = 1;
    double a, b;

    while (o != 0)
    {

        o = mostrarMenu();

        if (o == 0)
        {
            break;
        }
        else
        {
            if (o >= 1 && o <= 5)
            {
                printf("\nA=");
                scanf("%lf", &a);
                printf("\nB=");
                scanf("%lf", &b);
            }
            switch (o)
            {
            case 1:
                soma(a, b);
                break;
            case 2:
                sub(a, b);
                break;
            case 3:
                mult(a, b);
                break;
            case 4:
                div(a, b);
                break;
            case 5:
                expo(a, b);
                break;
            default:
                printf("\nOperação Inválida!\n");
            }
        }
    }

    printf("\nFechando a calculadora!\n");
}