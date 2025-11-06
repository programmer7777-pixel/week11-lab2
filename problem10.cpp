#include <iostream>
#include <vector>
using namespace std;

int main() {
    int c;
    cout << "Enter size of array (same for rows and columns): ";
    cin >> c;

    vector<vector<int>> A(c, vector<int>(c));

    cout << "Enter elements of the square matrix:"<<endl;
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
        }
    }

    int magicSum = 0;
    for (int j = 0; j < c; j++) {
        magicSum += A[0][j];
    }

    bool isMagic = true;
    int sumDiag1 = 0, sumDiag2 = 0;

    for (int i = 0; i < c; i++) {
        int sumRow = 0, sumCol = 0;
        for (int j = 0; j < c; j++) {
            sumRow += A[i][j];
            sumCol += A[j][i];
        }

        if (sumRow != magicSum || sumCol != magicSum) {
            isMagic = false;
            break;
        }

        sumDiag1 += A[i][i];
        sumDiag2 += A[i][c - i - 1];
    }

    if (sumDiag1 != magicSum || sumDiag2 != magicSum) {
        isMagic = false;
    }

    cout << "\nThe matrix:"<<endl;
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < c; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    if (isMagic)
        cout << "It is a magic square!";
    else
        cout << "It is NOT a magic square!";

    return 0;
}