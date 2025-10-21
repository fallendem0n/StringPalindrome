#include <iostream>
#include <string>

using namespace std;

int main() {
	string str;
	bool cont=true;
	
	cout << "Give me the word: ";
	getline(cin, str);

	for (int i = 0; i < str.length()/2; i++) {
		if (str[i] != str[str.length() - 1-i]) {
			cont = false;
			break;
		}
	}

	cout << (cont ? "Palindrome" : "Not Palindrome");

	return 0;
}