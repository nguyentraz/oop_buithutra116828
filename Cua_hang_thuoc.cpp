#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class thuoc {
	private:
		string tenthuoc;
		int mathuoc;
		float soluong;
		float giaban;
		
	public:
		thuoc();
		thuoc(string ten, int ma, float sl, float gia);
		string lay_tenthuoc() const;
		int lay_mathuoc() const;
		float lay_soluong() const;
		float lay_giaban() const;
		void nhap();
		void hien_thi();
};

thuoc::thuoc() {
	tenthuoc = "";
	mathuoc = 0;
	soluong = 0.0;
	giaban = 0.0;
}

thuoc::thuoc(string ten, int ma, float sl, float gia){
	tenthuoc = ten;
	mathuoc = ma;
	soluong = sl;
	giaban = gia;
}

string thuoc::lay_tenthuoc() const
{ 
    return tenthuoc; 
} 
int thuoc::lay_mathuoc() const
{
	return mathuoc;
}   
float thuoc::lay_giaban() const
{
	return giaban;
}
float thuoc::lay_soluong() const
{
	return soluong;
}
void thuoc::nhap()
{
	cout << "Nhap ten thuoc: ";
    cin.ignore();
    getline(cin, tenthuoc);

    cout << "Nhap ma thuoc: ";
    cin >> mathuoc;

    cout << "Nhap so luong: ";
    cin >> soluong;

    cout << "Nhap gia ban: ";
    cin >> giaban;
}
void thuoc::hien_thi() 
{
	cout << "Ten: " << tenthuoc
         << "  Ma: " << mathuoc
         << "  So luong: " << soluong
         << "  Gia ban: " << giaban << endl;
}
int main(){
	int n;
	cout << "Nhap so luong thuoc: ";
	cin >> n;
	thuoc danhsach[100];
	for(int i=0;i<n;i++)
	{
		cout << "Nhap thuoc thu: " << i+1 << endl;
		danhsach[i].nhap();
	}
	
	cout <<"Danh sach thuoc vua nhap la: \n" << endl;
	for(int i=0;i<n;i++)
	{
		danhsach[i].hien_thi();
	}
	//ham sap xep loai thuoc ten, cung ten thi theo ma
	thuoc temp;
	
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if (danhsach[i].lay_tenthuoc() >
                danhsach[j].lay_tenthuoc() ||

                (danhsach[i].lay_tenthuoc() ==
                 danhsach[j].lay_tenthuoc() &&

                 danhsach[i].lay_mathuoc() >
                 danhsach[j].lay_mathuoc()))
                 
		    temp = danhsach[i];
			danhsach[i] = danhsach[j];
			danhsach[j] = temp;
	   }
	}
	cout <<"Danh sach thuoc sau khi sap xep la: \n" << endl;
	for(int j=0;j<n;j++)
	{
		danhsach[j].hien_thi();
	}
	return 0;
}
    
    
