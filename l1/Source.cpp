#include <iostream>
#include <thread>
#include <windows.h>
#include <fstream>
using namespace std;

void saveInFileNumbers()
{
	ofstream out("Numbers.txt", ios::app);

	if (out.is_open())
	{
		for (int i = 1; i <= 100; i++)
		{
		out << i << endl;
		}
		out.close();
	}
}

void saveInFileLetters()
{
	ofstream out("Letters.txt", ios::app);

	if (out.is_open())
	{
		for (char l = 'A'; l <= 'Z'; l++)
		{
			out << l << endl;
		}
		out.close();
	}
}

void readFromFileNumbers()
{
	ifstream in("Numbers.txt");
	int num;

	if (in.is_open())
	{
		while (in >> num)
		{
			cout << num << endl;
			Sleep(500);
		}
		in.close();
	}
}

void readFromFileLetters()
{
	ifstream in("Letters.txt");
	char lett;

	if (in.is_open())
	{
		while (in >> lett)
		{
			cout << lett << endl;
			Sleep(500);
		}
		in.close();
	}
}


int main()
{
	saveInFileNumbers();
	saveInFileLetters();

	cout << "Done!" << endl;

	thread t1(readFromFileNumbers);
	thread t2(readFromFileLetters);

	t1.join();
	t2.join();

	cout << "All threads are done!" << endl;
}