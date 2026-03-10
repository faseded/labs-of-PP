#include <iostream> 
#include <cmath>
#include <map>
using namespace std;

float fact(int i) {
    if(i < 0) {
        return 0.0;
    }
    if (i == 0) {
        return 1.0;
    }    
    else {
        return i * fact(i - 1.0);
    }    
}


int main() {
	double an, x, alpha, last_x = 0, last_alpha = 0;
	long double anplus1;
	float Sn = 0, accuracy;
	int last_iter = 0;
	const double PI = acos(-1.0);

	map<pair<double, double>, double> data; 
	
    bool flag = 1;
	while(flag){
	
		cout << "Enter x: ";
		cin >> x;
		while (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "x is must be number" << "Enter x: "; cin >> x;
		}
		
		
		cout << "Enter the alpha: "; 
		cin >> alpha;
		while (alpha <= 0) { 
			cout << "The alpha must be number > 0\n" << "Enter the alpha: "; cin >> alpha;
		}

		if (x != last_x || alpha != last_alpha) {
			Sn = 0;
			last_iter = 0;
		}

		float i = last_iter;

		if (int(alpha) - alpha == 0) {
			for (i; i <= alpha; i++) {
				cout << endl;
				if (data.find(make_pair(x, i)) != data.end()) { 
					cout << "Iteration number (<n): " << i << endl;
					an = data[make_pair(x, i)];
				}
				else {
					cout << "Iteration number (>n): " << i << endl;
					an = (pow(2.0, i / 2.0) * cos ((M_PI * i) / 4.0) * pow(x, i)) / fact(i);
					data[make_pair(x, i)] = an;
				}
				Sn += an;
				accuracy = abs((pow(2.0, (i + 1.0) / 2.0) * cos((M_PI * (i + 1.0)) / 4.0) * pow(x, i + 1.0)) / fact(i + 1.0)) / abs(Sn);
				cout << "The last summed term of the series (An): " << an << endl;
				cout << "Current partial amount (Sn): " << Sn << endl;
				cout << "Accuracy (alpha): " << accuracy << endl;
			}
		}

		else {
		    float i = 0;
			while (abs(anplus1 / Sn) >= alpha || i == 0) {
			    cout << endl;
				if (data.find(make_pair(x, i)) != data.end()) {
					cout << "Iteration number (<n): " << i << endl;
					an = data[make_pair(x, i)];
				}
				else {
					cout << "Iteration number (>n): " << i << endl;
					an = (pow(2.0, i / 2.0) * cos((M_PI * i) / 4.0) * pow(x, i)) / fact(i);
					data[make_pair(x, i)] = an;
				}
				Sn += an;
				anplus1 = (pow(2.0, (i + 1.0) / 2.0) * cos((M_PI * (i + 1.0)) / 4.0) * pow(x, i + 1.0)) / fact(i + 1.0);
				accuracy = abs(anplus1 / Sn);
				cout << "The last summed term of the series (An): " << an << endl;
				cout << "Current partial amount (Sn): " << Sn << endl;
				cout << "Accuracy (alpha): " << accuracy << endl;
				i++;
			} 
		}
		last_x = x;
		last_alpha = alpha;
		last_iter = i; 
	
	cout << "Continue:\n" << "0. No  " << "1. Yes\n";
    cin >> flag;
	}
cout << "Exit";
return 0;
}