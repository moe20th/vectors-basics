#include <iostream>
#include <vector>
#include <array>
#include <algorithm>
using namespace std;

int main(){
	vector<int> vec1 = { 1,2,3,4 };

	cout << "Normal For loop: \n";
	for (int i = 0; i < vec1.size(); i++) {
		vec1[i]++;
		cout << vec1[i] << "\t";
	}
	cout << endl;
	

	cout << "Normal For loop + increment: \n";
	for (int i = 0; i < vec1.size(); i++) {
		vec1.at(i)++;
		cout << vec1.at(i) << "\t";
	}
	cout << endl;

	cout << "Range-Based For Loop:\n";
	for (int i : vec1) {
		cout << i << "\t";
	}
	cout << endl;

	cout << "Range-Based For Loop + &: \n";
	for (int &i : vec1) {
		i++;
		cout << i << "\t";
	}
	cout << endl;

	for (int i : vec1) {
		cout << i << "\t";
	}
	cout << endl;

	array<int, 3> arr1 = { 3,2,1 };
	array<int, 3> arr2 = { 10,20,30 };
	cout << arr1.at(0) << endl;
	cout << arr1.front() << endl;
	cout << arr1.size() << endl;
	arr1.swap(arr2);
	//arr.swap(1, 2); //error
	for (int i = 0; i < arr1.size(); i++) {
		cout << arr1.at(i) << "\t";
	}
	cout << endl;
	arr2.at(0) = 900;
	for (int i = 0; i < arr2.size(); i++) {
		cout << arr2.at(i) << "\t";
	}
	cout << endl;

	//trial, what if we try to swap two arrays of different sizes...
	array<int, 3> arr3 = { 1,2,3 };
	array<int, 4> arr4 = { 1,2,3 };
	//arr3.swap(arr4); //error

	vector<int> vec = { 1,2,3 };
	//cout << vec.at(100) << endl;
	cout << vec[100] << endl;


}

