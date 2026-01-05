#include <iostream>
#include <fstream>
using namespace std;
int main(){
	ofstream fileghi;
	fileghi.open("bangghi.cpp") ;
	int a[5];
	for (int i = 0; i < 5; i++) {
		cout << "moi nhap du lieu cho phan tu thu " << i + 1 << endl;
		cin >> a[i];
	}
	cout << "=================================================================" << endl;
	for (int i = 0; i < 5; i++){
		cout << a[i] << "\t";
	}
	for(int i = 0; i < 5; i++)
	{
		fileghi << a[i] << "\t";
	}
	fileghi.close();
	return 0;
}
