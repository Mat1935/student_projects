#include <iostream>

using namespace std;

int main(){
	int x[3];
	cout<<"Podaj pierwszą liczbę";
	cin>>x[0];
	cout<<"Podaj drugą liczbę";
	cin>>x[1];
	cout<<"Podaj trzecią liczbę";
	cin>>x[2];

	int wynik =  0;
	for(int i = 0; i < 3; i++){
	    	if(x[i]>wynik){
		wynik = x[i];
		}
	}
	cout<<wynik;
	return 0;
}
// w tablicy wczytujemy 3 wartosci liczbowe z klawiatury, szukamy maksimum, wyswietlamy
