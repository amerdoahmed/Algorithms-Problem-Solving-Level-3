//#015 - 7 Count Numbers in matrix 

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

int CountNumbersInMatrix(int arr[3][3], short Rows, short Cols, short checkNumber)
{
    short count = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (arr[i][j] == checkNumber)
            {
                count += 1;
            }
        }
    }

    return count;

}



int main() {
    //Seeds the random number generator in C++, called only once
    srand((unsigned)time(NULL));

    int Matrix[3][3];
    short Number;

    FillMatrixWithRandomNumbers(Matrix, 3, 3);

    cout << "\nMatrix:\n";
    PrintMatrix(Matrix, 3, 3);

    cout << endl;
    cout << "Enter the number ! ";
    cin >> Number;

    cout << "The count of this number is : ";
    cout << CountNumbersInMatrix(Matrix, 3, 3, Number);





    system("pause>0");
}
