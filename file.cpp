//bagian seleksi
#include <iostream>

using namespace std;

int main (){
	/*Seleksi bisa pakai if else
	dan switch case
	nulis nya pakai if(kondisi){}
	bisa ditambahin else{}
	atau kalau banyak else if(kondisi){}*/
	
	int nilai;
	cout<<"masukkan nilai Iqbal\t:";
	cin>>nilai;
	if (nilai>=80){
		cout<<"BAIK SEKALI";
	} else if (nilai>=70){
		cout<<"BAIK";
	}else{
		cout<<"KURANG BAIK";
	}
}
