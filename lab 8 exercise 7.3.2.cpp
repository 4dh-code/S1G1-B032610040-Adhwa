#include <iostream>
using namespace std;

void DisplayMenu();
void getInput(char& op, int& n1, int& n2);
void calculate(char op, int n1, int n2, int& result);
void DisplayResult(char op, int n1, int n2, int result);

int main()
{
	char cont = 'y';
	char input;
	int n1, n2, result;
	char op;

	DisplayMenu();

	while (cont = 'y' || 'Y')
	{
		getInput(op, n1, n2);

		if (op == 'x')
			return 0;

		calculate(op, n1, n2, result);
		DisplayResult(op, n1, n2, result);

		cout << "Continue? (y/n): ";
		cin >> cont;
	}
	return 0;
}

void DisplayMenu()
{
	cout << "  MENU  \n";
	cout << "********\n";
	cout << "+: Add\n";
	cout << "-: Substract\n";
	cout << "*: Multiply\n";
	cout << "/: Divide\n";
	cout << "x: exit\n";
	cout << endl;
}

void getInput(char& op, int& n1, int& n2)
{
	cout << "What operation Do you want do :";
	cin >> op;
	if (op == 'x')
		return;
	cout << "insert First Number : ";
	cin >> n1;
	cout << "Insert Second Number : ";
	cin >> n2;
}

void calculate(char op, int n1, int n2, int& result)
{
	switch (op) {
		case 'x':
			result = n1 * n2;
			break;
		case '+':
			result = n1 + n2;
			break;
		case '-':
			result = n1 - n2;
			break;
		case '/':
			result = n1 / n2;
			break;
		default:
			cout << "invalid Operation.\n";
			result = 0;
	}
}
void DisplayResult(char op, int n1, int n2, int result)
{
	cout << "Result : " << result << endl;
}