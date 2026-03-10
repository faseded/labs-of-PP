#include <iostream>
using namespace std;


int main() {
    
    int rows, columns;
    bool flag = 1;
	while(flag){
	
	    cout << "Input size of rows\n";
        cin >> rows;
        cout << "Input size of columns\n";
        cin >> columns;



        float** matrix{ new float* [rows] {} };
        for (int i = 0; i < rows; i++)
        {
        matrix[i] = new float[columns] {};
        }


        for (int i = 0; i < rows; i++)
        {
            cout << "Enter data for " << (i + 1) << " row" << std::endl;

            for (int j = 0; j < columns; j++)
            {
                cout << (j + 1) << " column: ";
                cin >> matrix[i][j];
            }
        }
  
    for (int i = 0; i < rows; i++) 
    {
        for (int j = 0; j < columns; j++)
        {
        bool minrow = true;
        for (int k = 0; k < columns; k++) 
        {
            if (matrix[i][k] < matrix[i][j]) 
            {
            minrow = false;
            }
        }
        bool maxcol = true;
        for (int k = 0; k < rows; k++) 
        {
            if (matrix[k][j] > matrix[i][j]) 
            {
            maxcol = false;
            }
        }
        if (minrow && maxcol) 
        {
            cout << "Saddle point at [" << i << "][" << j << "]: " << matrix[i][j] << endl;
        }
        }
    }
    for (int i = 0; i < rows; i++) 
    {
        delete[] matrix[i];
    }
    delete[] matrix;
	
	cout << "Continue:\n" << "0. No  " << "1. Yes\n";
    cin >> flag;
	}
cout << "Exit";
return 0;
}