#include <iostream>
#include <Windows.h>
#include <fstream> //0 îòêðûâàåì fstream
using std::cin;
using std::cout;
using std::endl;

//#define WRITE_TO_FILE
//#define INPUT_STRING
#define GGG
void main()
{
	setlocale(LC_ALL, "");
#ifdef WRITE_TO_FILE //ctrl + k + s
	std::ofstream fout;
	fout.open("File.txt"); 
	fout << "Hello World!" << endl; 
	fout.close(); 
	system("start notepad File.txt");
#endif
#ifdef INPUT_STRING
	const int SIZE = 256;
	char first[SIZE] = {};
	char last[SIZE] = {};
	SetConsoleCP(1251);
	cin >> first >> last;
	SetConsoleCP(866);
	cout << first << "\t" << last << endl;
#endif

#ifdef GGG
	const int SIZE = 1024 * 512;
	char sz_buffer[SIZE] = {}; 
	std::ifstream fin("File.txt");

	if (fin.is_open())
	{
		while (!fin.eof()) 
		{
			fin.getline(sz_buffer, SIZE);
			cout << sz_buffer << endl;
		}
	}
	else
	{
		std::cerr << "Error: file not found." << endl;
	}

	fin.close();
#endif // DEBUG

}