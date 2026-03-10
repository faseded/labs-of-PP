#include <iostream>
#include <algorithm>
#include <vector>
#include <ctime>
using namespace std;


clock_t time1;
clock_t time2;
clock_t time3;
clock_t time4;
clock_t time5;
clock_t time6;

void element_arr(int size, vector <int> array) {
	for (int i = 0; i < size; i++) {
		if(i < 30 || i > array.size() - 30) cout << array[i] << ' ';
	}
	cout << endl;
}


void choisesort(int size, vector <int>& array) {
	for (int left = 0; left < size - 1; left++) {
		int min = array[left];
		for (int right = left + 1; right < size; right++) {
			if (array[left] > array[right]) {
				swap(array[left], array[right]);
			}
		}
	}
}

/*void swap(vector <int>& array, int i, int j){
    int temp;
	temp = array[i];
	array[i] = array[j];
	array[j] = temp;
}*/

void quicksort(vector <int>& array, int left, int right) {
	if (left < right) {
		int pivot = array[right];
		int i = left;
		for (int j = left; j < right; j++) {
			if (array[j] <= pivot) {
			    swap(array[i], array[j]);
				i++;
			}
		}
		swap(array[i], array[right]);
		quicksort(array, left, i - 1);
		quicksort(array, i + 1, right);
	}
}


int main() {
	srand(time(0));
	bool flag = 1;
	while (flag) {
		int size;
		cout << "Enter size of vector: \n";
		cin >> size;
		while (cin.fail() || size < 2 || size > 2000000) {
			cin.clear();
			cin.ignore(100000, '\n');
			cout << "size incorect try again\n" << "Enter size of vector: \n";
			cin >> size;
		}

		vector <int> arr_1(size);
		vector <int> arr_2(size);
		vector <int> arr_3(size);

		int select;
		cout << "Select how to fill in the vector: \n";
		cout << "1. Manual input \n";
		cout << "2. Random numbers \n";
		cout << "3. Almost sorted numbers \n";
		cin >> select;
		while (cin.fail()) {
			cin.clear();
			cin.ignore(100000, '\n');
			cout << "incorect input try again\n" << "Select how to fill in the vector: \n";
			cin >> size;
		}


		if (select == 1) {
			int data;
			cout << "Enter numbers: \n";
			for (int i = 0; i < size; i++) {
				cout << i + 1 << "el: \n";
				cin >> data;
				arr_1[i] = data;
			}
		}
		else if (select == 2) {
			for (int i = 0; i < size; i++) {
				arr_1[i] = rand() % 1000;
			}
		}
		else if(select == 3) {
			for (int i = 0; i < size; i++) {
				arr_1[i] = i;
				if((i % 5) == 0) {
					arr_1[i] = rand() % 1000;
				}
			}
		}

		arr_2 = arr_1;
		arr_3 = arr_1;

		cout << "Unsorted vector for choicesort: ";
		element_arr(size, arr_1);

		cout << "Unsorted vector for quicksort: ";
		element_arr(size, arr_2);

		cout << "Unsorted vector for librarisort: ";
		element_arr(size, arr_3);
		cout << endl;

		time1 = clock();
		choisesort(size, arr_1);
		time2 = clock();
		cout << "Sorted vector by choicesort: ";
		element_arr(size, arr_1);

		time3 = clock();
		quicksort(arr_2, 0, size - 1);
		time4 = clock();
		cout << "Sorted vector by quicksort: ";
		element_arr(size, arr_2);

		time5 = clock();
		sort(arr_3.begin(), arr_3.end());
		time6 = clock();

		double choisetime = double(time2 - time1) / CLOCKS_PER_SEC;
		double quicktime = double(time4 - time3) / CLOCKS_PER_SEC;
		double libtime = double(time6 - time5) / CLOCKS_PER_SEC;
		double accelerchoice = choisetime / libtime;
		double accelerquick = quicktime / libtime;

		cout << "Time of choicesort: " << choisetime << endl
		     << "Acceleration of choisesort: " << accelerchoice << endl
		     << "Time of quicksort: " << quicktime << endl
		     << "Acceleration of quicksort: " << accelerquick << endl
		     << "Time of libsort: " << libtime << endl;

		arr_1.clear();
		arr_2.clear();
		arr_3.clear();

		cout << "Continue:\n" << "0. No  " << "1. Yes\n";
		cin >> flag;
	}
	cout << "Exit";
	return 0;
}