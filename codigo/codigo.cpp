#include <iostream>

int EncontrarMaximo(int datos[], int n)
{
    if (n == 1)
        return datos[0];

    int mayorAnterior = EncontrarMaximo(datos, n - 1);
    return (datos[n - 1] > mayorAnterior) ? datos[n - 1] : mayorAnterior;
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    const int n = 6;

    std::cout << EncontrarMaximo(datos, n) << std::endl;
    return 0;
}
