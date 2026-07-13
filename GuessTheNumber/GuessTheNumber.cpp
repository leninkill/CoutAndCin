#include <iostream>
#include <clocale>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	string name = "Александр";

	cout << "Hello World!\n";
	cout << 5 + 5;
	cout << "\nМеня зовут " << name;

	string myGame;

	cout << "\nВведи свою любимую игру: ";
	cin >> myGame;
	cout << "\nТвоя любимая игра: " + myGame;
}