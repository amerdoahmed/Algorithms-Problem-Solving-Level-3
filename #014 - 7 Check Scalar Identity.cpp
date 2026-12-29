//#014 - 7 Check Scalar Identity

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <string>

using namespace std;


void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            //cout << setw(3) << arr[i][j] << " ";
            printf(" %*d ", 2, arr[i][j]);
        }
        cout << "\n";
    }
}


bool IsIdentityMarix(int Matrix1[3][3], short Rows, short Cols)
{
    int firstDiagElement = Matrix1[0][0];
    //check Diagonal elements are equal and rest elements are 0
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            //check for diagonals element
            if (i == j && Matrix1[i][j] != firstDiagElement)
            {
                return false;
            }
            //check for rest elements
            else if (i != j && Matrix1[i][j] != 0)
            {
                return false;
            }
        }
    }
    return true;
}



int main() {
    //Seeds the random number generator in C++, called only once
    srand((unsigned)time(NULL));

    int Matrix1[3][3] = { {1,2,3}, {4,5,6}, {7,8,9} };
    int Matrix2[3][3] = { {1,0,0}, {0,1,0}, {0,0,1} };
    int Matrix3[3][3] = { {4,0,0}, {0,4,0}, {0,0,4} };

    cout << "\nMatrix:\n";
    PrintMatrix(Matrix3, 3, 3);

    if (IsIdentityMarix(Matrix3, 3, 3))
        cout << "\nYES: matrix is Scalar.";
    else
        cout << "\nNo: matrix is NOT Scalar.";


    system("pause>0");
}
