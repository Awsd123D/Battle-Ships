#include<iostream>
#include<ctime>
using namespace std;

const int rows = 5;
const int elements = 5;
int cmatrix[rows][elements];
int pmatrix[rows][elements];
int maxships = 5;

void clear()
{
	for(int i = 0; i < rows; i++)
	{
		for (int j = 0; j < elements; j++)
		{
			cmatrix[i][j] = 0;
		}
	}
}

void show()
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < elements; j++)
		{
			cout << pmatrix[i][j] << " ";
		}
		cout << endl;
	}
}

void setships()
{
	int s = 0;
	while (s < maxships)
	{
		int x = rand() % rows;
		int y = rand() % elements;
		if(cmatrix[x][y] != 1)
		{
			s++;
			cmatrix[x][y] = 1;
		}
	}
}

bool patk(int x, int y)
{
	if (cmatrix[x][y] == 1)
	{
		cmatrix[x][y] = 2;
		return true;
	}
	else {
		return false;
	}
}

int coatk[rows][elements];
bool ccheck(int x, int y)
{
	if (coatk[x][y] = 1)
		return false;
	else {
		coatk[x][y] = 1;
		return true;
	}
}
bool catk(int x, int y)
{
	if (pmatrix[x][y] == 1 || ccheck!=0)
	{
		pmatrix[x][y] = 2;
		return true;
	}
	else {
		int x2 = rand() % rows;
		int y2 = rand() % elements;
		catk(x2, y2);
		return false;
	}
}

int nocs()
{
	int c = 0;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < elements; j++)
		{
			if (cmatrix[i][j] == 1)
				c++;
		}
	}
	return c;
}

int nops()
{
	int p = 0;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < elements; j++)
		{
			if (pmatrix[i][j] == 1)
				p++;
		}
	}
	return p;
}


int main()
{
	srand(time(NULL));
	clear();
	setships();
	//for (int i = 0;i < elements;i++)
	//	cout<<"- ";
	//cout << endl;
	//show();
	//atk(1, 1);
	//for (int i = 0;i < elements;i++)
	//	cout << "- ";
	//cout << "Ships left: " << nos() << endl;
	int x, y;
	char quit;
	int count=1;
	for (int i = 0;i < maxships;i++)
	{
		int x1, y1;
		cout << "Enter coordinates to place ship " << i + 1 << " (x y): ";
		cin >> x1 >> y1;
		if (pmatrix[x1][y1] != 1)
		{
			pmatrix[x1][y1] = 1;
		}
		else
		{
			cout << "There is already a ship at that location. Try again." << endl;
			i--;
		}
	}
	show();
	while (nocs()!=0 && nops()!=0)
	{
		cout << "Enter coordinates to attack (x y): ";
		cin >> x >> y;
		if (patk(x, y))
			cout << "Hit!" << endl;
		else
			cout << "Miss!" << endl;
		cout << "Computer Ships left: " << nocs() << endl;
		catk(rand()%rows,rand()%elements);
		cout << "Your Ships left: " << nops() << endl;
		cout << "Do you want to quit(y/n): ";
		cin >> quit;
		if (quit == 'y')
			break;
	}
	if (nocs() == 0)
		cout << "All ships destroyed! You win!" << endl;
	else if (nops() == 0)
		cout << "All your ships have been destroyed! Computer wins!" << endl;
	else
		cout << "You quit!";
	system("pause");
	return 0;
}