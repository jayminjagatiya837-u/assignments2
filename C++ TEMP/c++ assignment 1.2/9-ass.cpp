#include <iostream>
using namespace std;

class Matrix
{
    int **mat;
    int rows, cols;

public:
    // Constructor
    Matrix(int r, int c)
    {
        rows = r;
        cols = c;

        mat = new int*[rows];

        for (int i = 0; i < rows; i++)
            mat[i] = new int[cols];
    }

    // Input matrix
    void input()
    {
        cout << "Enter matrix elements:\n";

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
                cin >> mat[i][j];
        }
    }

    // Display matrix
    void display()
    {
        cout << "Matrix:\n";

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
                cout << mat[i][j] << " ";

            cout << endl;
        }
    }

    // Destructor
    ~Matrix()
    {
        for (int i = 0; i < rows; i++)
            delete[] mat[i];

        delete[] mat;
    }
};

int main()
{
    int r, c;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    Matrix m(r, c);

    m.input();
    m.display();

    return 0;
}