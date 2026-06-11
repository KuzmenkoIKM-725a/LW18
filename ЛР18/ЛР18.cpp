#include <iostream>
#include <windows.h>

using namespace std;


class Matrix 
{
    int mat[2][8];
    public:
    Matrix() 
    {
        for (int i = 0; i < 2; i++) 
        {
            for (int j = 0; j < 8; j++) 
            {
                mat[i][j] = 0;
            }
        }
    }

    void fillMatrix(int startValue) 
    {
        int val = startValue;
        for (int i = 0; i < 2; i++) 
        {
            for (int j = 0; j < 8; j++) 
            {
                mat[i][j] = val++;
            }
        }
    }

    void show() 
    {
        for (int i = 0; i < 2; i++) 
        {
            for (int j = 0; j < 8; j++) 
            {
                cout << mat[i][j] << "\t";
            }
            cout << endl;
        }
        cout << endl;
    }

    Matrix operator+(Matrix op2);
    Matrix operator*(Matrix op2);
    bool operator==(Matrix op2);
};

Matrix Matrix::operator+(Matrix op2) 
{
    Matrix temp;
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 8; j++) 
        {
            temp.mat[i][j] = mat[i][j] + op2.mat[i][j];
        }
    }
    return temp;
}

Matrix Matrix::operator*(Matrix op2) 
{
    Matrix temp;
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 8; j++) 
        {
            temp.mat[i][j] = mat[i][j] * op2.mat[i][j];
        }
    }
    return temp;
}

bool Matrix::operator==(Matrix op2) 
{
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 8; j++) 
        {
            if (mat[i][j] != op2.mat[i][j]) 
            {
                return false;
            }
        }
    }
    return true;
}

int main() 
{
    setlocale(LC_ALL, "ukr");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Matrix m1, m2;

    m1.fillMatrix(1);
    m2.fillMatrix(10);

    cout << "Матриця 1:" << endl;
    m1.show();

    cout << "Матриця 2:" << endl;
    m2.show();

    Matrix m_sum = m1 + m2;
    cout << "Результат додавання (m1 + m2):" << endl;
    m_sum.show();

    Matrix m_mul = m1 * m2;
    cout << "Результат множення (m1 * m2):" << endl;
    m_mul.show();

    cout << "Результат порівняння (m1 == m2): ";
    if (m1 == m2) 
    {
        cout << "Матриці однакові." << endl;
    }
    else 
    {
        cout << "Матриці різні." << endl;
    }

    Matrix m3;
    m3.fillMatrix(1);
    cout << "\nРезультат порівняння (m1 == m3): ";
    if (m1 == m3) 
    {
        cout << "Матриці однакові." << endl;
    }
    else 
    {
        cout << "Матриці різні." << endl;
    }

}