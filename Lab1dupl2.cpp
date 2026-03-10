#include <iostream>
using namespace std;


int main() {

	setlocale(LC_ALL, "ru");
	int rows, columns;
	bool f = 1;
	float min, max;
    int minrow[rows], maxcol[columns];
    //int l_column[i],l_row[j]i,j;

	cout << "Введите количество элементов в строке\n";
	cin >> rows;

	while (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Нправильный ввод";
		cout << "Введите количество элементов в строке";
		cin >> rows;
		}

	cout << "Введите количество элементов в столбце\n";
	cin >> columns;

	while (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Нправильный ввод";
		cout << "Введите количество элементов в столбце";
		cin >>columns;
	}

    float** matrix{new float*[rows]{}};  
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = new float[columns]{};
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
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
     
    
    
   /for(int i = 0; i < rows; i++) {
        min = matrix[i][0];
        for (int j = 0; j < columns; j++) {
            if (matrix[i][j] < min) minrow[i] = matrix[i][j];
        }
    }
    for(int j = 0; j < rows; j++) {
        max = matrix[0][j];
        for (int i = 0; i < columns; i++) {
            if (matrix[i][j] > max) maxcol[j] = matrix[i][j];
        }
    }
    
    
   int minRow = new int[n];

    for (i = 0; i < n; i++)

    {

    minRow[i] = 1000;

        for (j = 0; j < m; j++){

            if (a[i][j] < minRow[i]) minRow[i] = a[i][j];
        }
    }

 

    int maxCol = new int[m];

    for (j = 0; j < m; j++)

    {

    maxCol[j] = -1000;

        for (i = 0; i < n; i++) {

            if (a[i][j] > maxCol[j]) maxCol[j] = a[i][j];
        }
  }
    */
    
    
    for(int i = 0; i < rows; i++) {
        int index = 0;
        for (int j = 0; j < columns; j++) {
            if (matrix[i][j] < matrix[i][index]){
                index = j;
            }
        
        maxcol[columns] = index;
        }
    }
    
    for(int j = 0; j < columns; j++) {
        int index = 0;
        for (int i = 0; i < rows; i++) {
            if (matrix[i][j] > matrix[index][j]){ 
                index = i;
            }
        
        minrow[rows] = index;
        }
    }
    
    
     for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cout << maxcol[columns];
            cout << endl;
           // cout << minrow[rows];
        }
    }
    cout << endl;
    
    
     for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (minrow[rows] == i && maxcol[columns] == j && i != rows && j != columns)
            {
                cout << i << "" << j << matrix[i][j];
               // printf("found in row = %d column = %d", i, j);
                //l_result++;
            }
        }
    }
    
    
    
   /* for(int i = 0; i < rows; i++) {
        for(int j = 0; j < columns; j++){
            if((matrix[i][j] == minrow[i]) and (matrix[i][j] == maxcol[j])) {
                cout << matrix[i][j];  
            }  
          
        }
        
    }
   
   
    for (unsigned i{}; i < rows; i++)
    {
        cout << minrow[i]  << "\t";
        
    }
    
   
   
    for (unsigned j{}; j < columns; j++)
    {
        cout << maxcol[j] << "\t";
    }
        cout << endl;
   
   */
   
   for (unsigned i{}; i < rows; i++)
    {
        delete[] matrix[i];
    }
    delete[] matrix;
    
    
    
    return 0;
}