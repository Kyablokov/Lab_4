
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