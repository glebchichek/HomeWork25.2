#include"Matrix.h"
#include <iostream>
using namespace std;

int main() {
    srand(time(0));

    Matrix<int> A(3, 3);
    Matrix<int> B(3, 3);

    cout << "Matrix A (random):\n";
    A.FillRandom(1, 9);
    A.Print();

    cout << "Matrix B (random):\n";
    B.FillRandom(1, 9);
    B.Print();

    cout << "A + B:\n"; 
    (A + B).Print();

    cout << "A - B:\n";
    (A - B).Print();

    cout << "A * B:\n";
    (A * B).Print();

    cout << "A / B:\n";
    (A / B).Print();

    cout << "Max in A = " << A.Max() << endl;
    cout << "Min in A = " << A.Min() << endl;
}

