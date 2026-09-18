#include<iostream>
using namespace std;
void PrintHeaderTable()
{
	cout << "\t\t\tTable Of Multiplication From 1 To 10";
	cout << "\n-----------------------------------------------------------------------------------\n";
	cout << "\t";
	for (short i = 1; i <= 10; i++)
	{
		cout << i << "\t";
	}
	cout << "\n-----------------------------------------------------------------------------------\n";
}

string ColumpSeperator(short i)
{
	if (i < 10)
		return "  |";
	else
		return " |";
}

void PrintTableOfMultiplication()
{
	PrintHeaderTable();

	for (short i = 1; i <= 10; i++)
	{
		cout << " " << i << ColumpSeperator(i) << "\t";

		for (short j = 1; j <= 10; j++)
		{
			cout << i * j << "\t";
		}
		cout << endl;
	}
}

int main()
{
	PrintTableOfMultiplication();

}
