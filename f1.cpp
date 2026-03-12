#include <iostream>
using namespace std;

int main() {
    setlocale(0, "");
    const int rows = 10;
    const int cols = 10;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Определяем границы большого квадрата (правый нижний угол)
            if (i >= rows - 5 && j >= cols - 5) { // строки 5-9, столбцы 5-9
                // Внутренний центрированный квадрат 3x3
                // Его верхний левый угол: (rows-5+1, cols-5+1) = (6,6)
                // Нижний правый угол: (rows-5+3, cols-5+3) = (8,8)
                if (i >= rows - 5 + 1 && i <= rows - 5 + 3 && 
                    j >= cols - 5 + 1 && j <= cols - 5 + 3) {
                    cout << ".";  // внутренний квадрат из точек
                } else {
                    cout << "#";  // внешняя часть большого квадрата
                }
            } else {
                cout << ".";  // фон вне большого квадрата
            }
        }
        cout << endl;
    }

    int _;
    cin >> _;
    return 0;
}
