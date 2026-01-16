#include <algorithm>
#include <vector>
#include <iostream>
#include<string>
using namespace std;
int main() {

	int n;
	vector<string> names;
	vector<int> grades;

	cout << "how many students are there?";
	cin >> n;

	for (int i = 0; i < n; i++) {
		string name;
		int grade;

		cin >> name >> grade;
		names.push_back(name);
		grades.push_back(grade);
	}

	//mean
	int all = 0;
	for (int i = 0; i < n; i++)
		all += grades[i];
	
	int mean = all / n;
	cout << "mean is: " << mean << endl;

	//median
	int median;
	sort(grades.begin(), grades.end());
	if (n % 2 == 0)
		cout << "median is " << (grades[n / 2 - 1] + grades[n / 2]) / 2 << endl;
	else
		cout << "median is" << grades[n / 2] << endl;



}
