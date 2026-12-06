#include <iostream>
using namespace std;

int main()
{
	char answerscheme[10] = {'a','a','c','b','a','b','d','b','c','d'};
	char studentanswer[10];
	int correctanswer = 0;

	int i;

	cout << "Answer Schema for the quiz : \n";
	for (i = 0; i < 10; i++)
	{
		cout << "Question " << i << " : " << answerscheme[i] << endl;
	}
	
	cout << endl;

	cout << "Student's Schema for the quiz : \n";
	for (i = 0; i < 10; i++)
	{
		cout << "Question " << i << " : ";
		cin >> studentanswer[i];

		if (answerscheme[i] == studentanswer[i])
			correctanswer++;
	}

	cout << "This student gets " << correctanswer << " correct answers";
	return 0;
}