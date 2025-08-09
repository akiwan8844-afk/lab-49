// lab-49.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
write a program to create a 3x3 matrix and print it.
*/
#include <iostream>
using namespace std;

int main()
{
	int arr[3][3];
	for (int i = 0;i < 3;++i) {

		for (int j = 0;j < 3;j++) {
			cout << "enter element at posision [" << i << "]" << "[" << j << "]:";
			cin >> arr[i][j];
		}
	}
	cout << "the matrix is :"<<endl;
	for (int i = 0;i < 3;++i) {
		for (int j = 0;j < 3;++j) {
			cout << arr[i][j] <<" ";

		}
		cout << endl;
	}
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
