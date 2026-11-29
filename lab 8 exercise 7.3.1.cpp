#include <iostream>   
#include <cctype>
using namespace std;

void vowelOrConsonent(char words, int& vowel, int& consonent);

int main()
{
	int vowel = 0;
	int consonent = 0;
	int i;
	char words;

	cout << "Please enter 10 characters\n";
	for (i = 1;i <= 10;i++)
	{
		cout << i << " = ";
		cin >> words;
		vowelOrConsonent(words, vowel, consonent);
	}

	cout << "the total number of vowel characters = " << vowel << "\n";
	cout << "the total number of consonent characters = " << consonent << "\n";
		
	return 0;
}

void vowelOrConsonent(char words, int& vowel, int& consonent)
{

	if (!isalpha(words)) //ignore number and symbols
		return;

	switch (words) {
		case 'a':
			vowel++;
			break;
		case 'e':
			vowel++;
			break;
		case 'i':
			vowel++;
			break;
		case 'o':
			vowel++;
			break;
		case 'u':
			vowel++;
			break;
		default:
			consonent++;
	}
	

}
