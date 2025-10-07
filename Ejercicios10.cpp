#include <iostream>
#include <limits>
using namespace std;

int main()
// EJERCICIO NUMERO 80
{
    int filas;
    cout << "Digite el numero de filas: ";
    cin >> filas;
    int num = 1;
    for (int i = 1; i <= filas; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
    return 0;
}


// EJERCICIO
/*
{   for (int i = 0; i < 20; i++) {
        if (i % 2 != 0) {
            cout << i << endl;
        }
    }
}
*/

// EJERCICIO
/*
{
    double apo, per;
    cout << "Digite la apotema de un hexagono" << endl;
    cin >> apo;
    cout << "Digite el perimetro de un hexagono" << endl ;
    cin >> per;
    double area = (per * apo) / 2;
    cout << "El area del hexagono es : " << area << endl;
}
*/


// EJERCICIO NUMERO 14
/*
{
    cout << "Digita la altura a la que cae el objeto : ";
    double alt;
    cin >> alt;
    const double gra = 9.81;
    double tie = sqrt((2 * alt) / gra);
    cout << "El tiempo que tarda en caer el objeto es : " << tie << " segundos" << endl;
}
*/

// EJERCICIO NUMERO 31
/*
{
    double num;
    cout << "Digite un numero" << endl;
    cin >> num;
    if (num >= 10) {
        cout << num * 3;
    }
    else if (num == 0) {
        cout << "El numero es Cero";
    }
    else {
        cout << num / 4;
    }
}
*/

/*
// EJERCICIO NUMERO 56
{
    for (int i = 1; i <= 10; i++) {
        cout << i << endl;
    }
}


// EJERCICIO NUMERO 3
/*
{
    double num;
    cout << "Digite un numero" << endl;
    cin >> num;
    cout << "su cuadrado es: " << num * num;
}
*/


// EJERCICIO NUMERO 36
/*
{
    double num1, num2, num3;
    cout << "Digite un numero" << endl;
    cin >> num1;
    cout << "Digite un numero" << endl;
    cin >> num2;
    cout << "Digite un numero" << endl;
    cin >> num3;
    if (num1 + num2 > num3) {
        cout << "La suma de los dos primeros es mas grande que el tercer numero";
    }
    else if (num1 + num2 == num3) {
        cout << "La suma de los dos primeros es igual al tercero";
    }
    else {
        cout << "La suma de los dos primeros NO es mayor que el tercero";
    }
}
*/


/*
// EJERCICIO NUMERO 28
{
    double num;
    cout << "Digite un numero" << endl;
    cin >> num;
    if (num > 0) {
        cout << "El numero es Positivo";
    }
    else if (num == 0) {
        cout << "El numero es Cero";
    }
    else {
        cout << "El numero es Negativo";
    }
}
*/


/*
// EJERCICIO NUMERO 4
{
    double num1, num2, resultado;
    cout << "Digite un primer numero" << endl;
    cin >> num1;
    cout << "Digite un segundo numero" << endl;
    cin >> num2;
    resultado = num1 + num2;
    cout << "El resultado de la suma es: " << resultado;

}
*/