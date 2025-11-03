#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main(){

	string name, surname;
	int age;

	cin >> name >> surname >> age;

	ofstream file_write("Students.txt");

		file_write << "Name: " << name << "Surname:  " << surname <<  "Age:  " << age << endl;

		file_write.close();

	ifstream file_read("Students.txt");

		while (!file_write.eof()) 
		{
			string temp;

			file_read >> temp;
			cout << temp << " ";
			
		}

		file_read.close();
		
}