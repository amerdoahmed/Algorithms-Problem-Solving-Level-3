//#013 - 7 Check Matrix Identity

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <string>

using namespace std;

int randomNumber(int From, int To)
{
    int randNumber = rand() % (To - From + 1) + From;
    return randNumber;
}

void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = randomNumber(1, 10);
        }
    }
}

void FillIdentityMatrix(int arr[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr[i][j] = (i == j) ? 1 : 0;
        }
    }
}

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
    //check Diagonal elements are 1 and rest elements are 0
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            //check for diagonals element
            if (i == j && Matrix1[i][j] != 1)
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

    cout << "\nMatrix:\n";
    PrintMatrix(Matrix2, 3, 3);

    if (IsIdentityMarix(Matrix2, 3, 3))
        cout << "\nYES: matrix is identity.";
    else
        cout << "\nNo: matrix is NOT identity.";


    system("pause>0");
}
