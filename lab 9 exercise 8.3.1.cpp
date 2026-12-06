#include <iostream>
using namespace std;

int main()
{
	double mynum[10];
	double total = 0;
	int i;

	int small, large;
	double avg;
	
	for (i = 0; i < 10; i++)
	{
		cout << "Please insert number " << i << " : ";
		cin >> mynum[i];
	}

	small = mynum[0];
	large = mynum[0];

	for (i = 0; i < 10; i++)
	{
		if (mynum[i] < small)
			small = mynum[i];
		if (mynum[i] > large)
			large = mynum[i];

		total = total + mynum[i];
		avg = total / 10;
	}

	cout << "smallest number: " << small << endl;
	cout << "largest number: " << large << endl;
	cout << "total number: " << total << endl;
	cout << "average number: " << avg << endl;
	
	return 0 ;	
}