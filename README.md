# Lab_4
Лабораторная работа 4
ФИО: Яблоков Николай Дмитриевич
Группа: СКБ251

1. Задание:
Считать входные значения в двумерный динамический массив, проанализировать данные (среднее в день, общее среднее, тёплые дни), вывести общую среднюю температуру, вывести тёплые дни (средняя температура в этот день больше общей средней температуры), освободить память.






2. Описание алгоритма:

Функция inputData(float** p, int d, int h)
Считывание данных с потока ввода.

Функция dayAverage(float* row, int h)
Находит среднее значение температуры в день, считая сумму всех значений и деля её на количество измерений в дне.

Функция overallAverage(float** p, int d, int h)
Находит общее среднее значение температуры, считая сумму всех значений во всех днях и деля её на общее количество измерений (то есть на количество дней * количество измерений в день).

Функция showHotDays(float** p, int d, int h)
Выводит дни, у которых среднее значение температуры больше общего среднего значения;
Выводит их среднее значение.

Функция main()
Предлагает пользователю ввести количество дней и измерений в день, в случае несоответсвия сообщает об этом пользовател;
Анализирует данные (через функции, описанные выше) и выводит их;
Освобождает память, выделенную на динамические массивы.

3. Код:

#include <iostream>
using namespace std;

void inputData(float** p, int d, int h){
    for (int day = 0; day < d; day++){
        cout << "День " << day + 1 << ": ";
        for (int i = 0; i < h; i++){
            cin >> *(*(p+day) + i);
        }
    }

}

float dayAverage(float* row, int h){
    float sum = 0;
    for (int i = 0; i< h; i++){
        sum += *(row + i);
    }
    return sum / h;
}

float overallAverage(float** p, int d, int h){
    int sum = 0;
    for (int day = 0; day<d; day++){
        for (int i = 0; i < h; i++){
            sum += *(*(p+day) + i);
        }
    }
    return sum / (d*h);
}

void showHotDays(float** p, int d, int h){
    float overall = overallAverage(p,d,h);
    for (int day = 0; day<d;day++){
        float dayaverag = dayAverage(*(p+day),h);
        if (dayaverag >  overall){
            cout << "День " << day + 1 << " (Среднее = " << dayaverag<< ")" << endl;
        }
    }
}


int main(){
    int d,h;

    cout << "Введите количество дней: ";
    cin >> d;

    if (d < 1 || d > 30){
        cout << "Количество дней должно быть положительно и не более 30" << endl;
        return 0;
    }

    cout << "Введите количество измерений в дне: ";
    cin >> h;

    if (h < 1 || h > 24){
        cout << "Количество измерений в день должно быть положительно и не более 24"<< endl;
        return 0;
    }    

    float** data = new float*[d];
    for (int day = 0; day < d; day++){
        *(data + day) = new float[h];
    }

    inputData(data,d,h);

    float overall = overallAverage(data,d,h);


    cout << "Общая средняя температура: " << overall<< endl;
    
    cout << "Тёплые дни: " << endl;

    showHotDays(data,d,h);

    cout << endl;

    for (int day = 0; day < d; day++) {
        delete[] *(data + day);
    }
    delete[] data;
}

4. Cсылка на репризиторий: https://github.com/Kyablokov/Lab_4.git
5. Вывод:
Освоил передачу двумерных массивов в функции;
Отработал арифметику указателей при работе с «матрицами»;
Научился выполнять простейшую фильтрацию и статистику в многомерных данных.