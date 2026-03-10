#include <iostream>
#include <string>
#include <fstream>
using namespace std;


int main() {
	string msg;
	ifstream inf;
	ofstream outf;


	inf.open("input.txt");
	if (!inf.is_open()) {
		cout << "Error file open to read";
	}
	else {
		while (!inf.eof()) {
			getline(inf, msg);
		}
		inf.close();

		double lower = 0;
		double upper = 0;
		for(int i = 0; i < msg.size(); i++) {
			if('A' <= msg[i] && msg[i] <= 'Z') upper++;
			if('a' <= msg[i] && msg[i] <= 'z') lower++;
		}
		double relation = (upper / lower) * 100;

		outf.open("output.txt");
		if(!outf.is_open()) {
			cout << "Error file open to write";
		}
		else {
			cout << lower << endl;
			cout << upper << endl;
			cout << relation;
			outf << "Relation(upper / lower) = " << relation << '%';
			outf.close();
		}
	}
	return 0;
}