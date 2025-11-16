#include <QCoreApplication>
#include <windows.h>
#include <iostream>
#include <conio.h>

using namespace std;



int main(int argc, char *argv[])
{
    // day 1
    QCoreApplication a(argc, argv);
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    //ОДНОМЕРНЫЙ МАССИВ CHAR
    //ПРИМЕР МАССИВА С ОГРАНИЧЕНЫМ ЧИСЛОМ СИМВОЛОВ
    char massSymbol[10] = "hello";
    cout << massSymbol << endl;

    //ДАННЫЙ ПРИМЕР ПРИВОДИТ К ОШИБКЕ ИЗ-ЗА ПЕРЕПОЛНЕНИЯ МАССИВА
    //char massSymbol2[10] = "hello_123414";
    //cout << massSymbol2 << endl;


    //Сздание строкового безразмерного массива
    char str[] = "HELLO world";
    cout << str << endl;

    //Способ который приводит к ошибке компиляции из-за отсутствия значения передачи конструктору массива
    //char str2[];
    //str2[] = "HELLO world";

    char str3[20];  // Объявлен массив str3


    str3[0] = 'h';
    str3[1] = 'e';
    str3[2] = 'l';
    str3[3] = 'l';
    str3[4] = 'o';
    str3[5] = 'w';
    str3[6] = 'o';
    str3[7] = 'r';
    str3[8] = 'l';
    str3[9] = 'd';
    str3[10] = '\0';

    // Вывод данных из символьного массива
    cout << str3 << endl << sizeof(str3);

    //Циклы и работа с ними
    //Глобальный счетчик для цикла по отношению к методу main()
    int i = 0;  // было int = 0;
    while(str[i]){
        cout << str[i];
        i++;
    }

    cout << endl;

    //Обнуляем счетчик
    i = 0;
    //Цикл у которого выполнение первой итерации - обязательно даже если условие не соответствует
    do {
        cout << str[i];
            i++;
    }while(false);

    //Цикл for <3
    for(int j = 0; str[j];j++){
        cout << str[j];
    }

    //еще один пример с циклом for
    for(int i = 0,j = 0;str[i]||str[j];i++,j++){
        char aSimbol = str[i];
        char bSymbol[4] = " - ";
        cout << aSimbol << bSymbol;
    }

    cout << '\n';

    //Двумерный массив char
    //с заданой размерностью вар 1
    cout<<"пример работы с двумерным массивом через цикл ";
    char doubleStr[10][10]; // 10 * 10 = 100
    for(i = 0;i < 10 ;i++){
        for(int j = 0 ;j < 10; j++){
            char mySymbol = doubleStr[i][j] = getch();
            cout<< mySymbol;
        }
        cout << endl;
    }

    //трехмерный массив
    const int SIZE = 10;
    int iMass4[SIZE][SIZE][SIZE];

    cout << "Для наполнения массива нажмите любую клавишу: \n";
    _getch();

    // Заполнение массива
    int counter = 1;
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            for(int k = 0; k < SIZE; k++) {
                iMass4[i][j][k] = counter++;
                cout << "iMass4[" << i << "][" << j << "][" << k << "] = " << iMass4[i][j][k] << endl;
            }
        }
    }

    cout << "Для вывода данных из массива нажмите любую клавишу: \n";
    _getch();

    // Вывод данных
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            for(int k = 0; k < SIZE; k++) {
                cout << "iMass4[" << i << "][" << j << "][" << k << "] = " << iMass4[i][j][k] << endl;
            }
        }
    }

    return 0;
}



























