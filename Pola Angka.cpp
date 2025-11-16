// by Fernando Saputra ( 2021210069 )

#include <iostream>

using namespace std;

int main (){
	
	int x,y,n;
	cout << "Masukkan nilai n	: ";
	cin >> n ;
	cout << "\n";
	for (x=1 ; x<=n;x++) cout << x << " ";
	cout << endl;
	for (x=2;x<=n;x++){
	for	(y=x;y<=n;y++){
			if(y==x||y==n) cout << y;
			else cout <<" ";
			if (y!=n) cout << " ";
		}
		cout << endl;
	}
	return 0;
}
