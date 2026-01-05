#include <iostream>
using namespace std;
int main(){
	int a[5];
	for (int i = 0; i < 5; i++) {
		cout << "moi nhap du lieu cho phan tu thu " << i + 1 << endl;
		cin >> a[i];
	}
	cout << "=================================================================" << endl;
	for (int i = 0; i < 5; i++){
		cout << a[i] << "\t";
	}
	return 0;
}