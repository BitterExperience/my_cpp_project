#include <iostream>
#include <string>
#include <math.h>


using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;


void headlerMaxNumber(); // объявление обработчика для операции 1
void headlerSquarTriangle(); // объявление обработчика для операции 2
void headlerCoordinatOfPoint(); // объявление обработчика для операции 3


int findMaxNumber(int number1, int number2); // обьявление функции для поиска наибольшего числа
double countingSquareTriangle(double a, double b, double c); // обьявление функции для поиска площади треугольника
double determinesAreaCoordates(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4); //обьявление для поиска площади по 4 координатам


enum Action {MaxNum = 1, SquarTriangle = 2, CoordinatOfPoint = 3}; // перечислениие действия для выбора операции

int main()
/*  Основная функция
    выводит меню и перенаправляет на одну из треех функций, см. выше

*/
{
    cout << "Чтобы узнать наибольшее из чисел, нажми 1\n";
    cout << "Чтобы узнать площадь треугольника нажми 2\n";
    cout << "Чтобы узнать площадь по 4ом координатам нажми 3" << endl;


    int choice;
    cin >> choice;

    switch(choice) // маршрутизатор для перенаправления на функцию в зависимости от ввода пользователя
    { 
        case MaxNum:
            headlerMaxNumber();
            break;

        case SquarTriangle:
            headlerSquarTriangle();
            break;

        case CoordinatOfPoint:
            headlerCoordinatOfPoint();
            break;

        default:
            cout << "Нужно выбрать 1, 2 или 3";

    }

    return 0;
}


void headlerMaxNumber()
/*  функция обработчик команды 1
    ожидает ввод двух чисел, вызывает функцию для поиска наибольшего, 
    возвращает наибольшее число и выводит результат
*/
{
        cout << "Введите два целых числа, не равных друг другу, через пробел" << endl;
        int first_number;
        int second_number;
        cin >> first_number >> second_number;
        int result = findMaxNumber(first_number, second_number);
        cout << "Наибольшее из двух чисел: " << result << endl;
}



void headlerSquarTriangle()
/*  функция обработчик команды 2
    ожидает ввод трех чисел, вызывает функцию для расчета треугольника, 
    возвращает результат и выводит на экран
*/
{

    cout << "Введите три числа через пробел" << endl;
    double first_nside_triangle;
    double second_side_triangle;
    double third_side_triangle;
    cin >> first_nside_triangle >> second_side_triangle >> third_side_triangle;
    double square = countingSquareTriangle(first_nside_triangle, second_side_triangle, third_side_triangle);
    cout << "Площадь треугольника равна: " << square << endl;

}

void headlerCoordinatOfPoint()

/*  функция обработчик команды 3
    ожидает ввод 4 координат (8 значений), вызывает функцию для поиска площади фигуры по 4 координатам, 
    возвращает результат и выводит на экран
*/

{
    int firs_point_x, firs_point_y;
    int second_point_x, second_point_y;
    int third_point_x, third_point_y;
    int fourth_point_x, fourth_point_y;

    std::cout << "Введите точку X1 Y1 через пробел" << std::endl;
    std::cin >> firs_point_x >> firs_point_y;

    std::cout << "Введите точку X2 Y2 через пробел" << std::endl;
    std::cin >> second_point_x >> second_point_y;

    std::cout << "Введите точку X3 Y3 через пробел" << std::endl;
    std::cin >> third_point_x >> third_point_y;

    std::cout << "Введите точку X4 Y4 через пробел" << std::endl;
    std::cin >> fourth_point_x >> fourth_point_y;

    double res = determinesAreaCoordates(firs_point_x, firs_point_y, second_point_x, second_point_y, third_point_x, third_point_y, fourth_point_x, fourth_point_y);


    std::cout << res << std::endl;

}


int findMaxNumber(int number1, int number2)
/*  функция поиска наибольшего числа
        арги: два числа
        вернет наибольшее число
*/
{
    return (number1 > number2) ? number1 : number2; // return max(number1, number2)
}


double countingSquareTriangle(double a, double b, double c)
/*  функция поиска площади треугольника
        арги: три вещественных числа
        вернет площадь треугольника
*/

{
    double p = (a + b + c) * 0.5;

    double s = sqrt(p * (p - a) * (p - b) * (p - c));
    return s;
}


double determinesAreaCoordates(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4)
/*  функция поиска наибольшего числа
        арги: 4е координаты (восемь вещественных числа)
        вернет площадь фигуры
*/
{

    double S1 = ((x1 * y2) + (x2 * y3) + (x3 * y4) + (x4 * y1));
    double S2 = ((y1 * x2) + (y2 * x3) + (y3 * x4) + (y4 * x1)); 

    double result = 0.5 * abs(S1-S2);
    return result;


}
