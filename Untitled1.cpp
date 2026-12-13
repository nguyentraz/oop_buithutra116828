#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>
using namespace std;
class SinhVien{
	friend class GiaoVien;
	private:
		int id;
		string hoten;
		string namsinh;
		double gpa;
		static int dem;  //phuong thuc static
	public:
		SinhVien();
		SinhVien(int ma, string ten, string nam, double diem);
		void nhap();
		void in();
		~SinhVien(); //ham huy
		void tangdem();
		int lay_dem();
		friend void InThongTin(SinhVien);  //ham ban: co the truy cap vao private 
		friend void ChuanHoaTenRieng(SinhVien&); //truyen tham chieu
		//nap toan tu chong ( operator overloading )
		friend istream& operator >> (istream &in, SinhVien& a);
		friend ostream& operator << (ostream &out, SinhVien& a);
};

istream& operator >> (istream &in, SinhVien& a){
	cout <<"Nhap id: ";
	in >> a.id;
	cout <<"Nhap ho ten: ";
	in.ignore();
	getline(in,a.hoten);
	return in;
}
ostream& operator << (ostream &out, SinhVien& a){
	cout << a.id << " " << a.hoten << endl;
	return out;
}
//friend class : khai bao lop ban sau lop chinh 
class GiaoVien{
	string khoa;
	public:
		void update(SinhVien&);
};
void GiaoVien::update(SinhVien& a){
	a.gpa = 3.20;
}

void ChuanHoaTenRieng(SinhVien &a){
	string res = " ";
	stringstream ss (a.hoten) ;
	string word;
	while (ss>>word){
		res += toupper(word[0]);
		for(int i=1;i<word.length();i++){
			res += tolower(word[i]);
		}
		res += " ";
	}
	res.erase(res.length() - 1);  //xoa dau cach cuoi cung
	a.hoten = res;
}

void InThongTin(SinhVien a){
	cout << a.id << " " << a.hoten << " " << a.gpa << endl;
}

int SinhVien::dem = 0;

void SinhVien::tangdem(){
	++dem;
}

int SinhVien::lay_dem(){
	return dem;
}

SinhVien::~SinhVien(){
}
SinhVien::SinhVien(){
	id = 0;
	hoten = "";
	namsinh = "";
	gpa = 0.0;
}
SinhVien::SinhVien(int ma, string ten, string nam, double diem){   
	id = ma;
	hoten = ten;
	namsinh = nam;
	gpa = diem;
}
//void SinhVien::nhap(){
//	cout << "Nhap thong tin cua sinh vien:" << endl;
//	cout << "Ma sinh vien:";
//	cin >> id;
//	cin.ignore();
//	cout << "Ho ten: ";
//	getline(cin, hoten);
//	cout << "Nam sinh: ";
//	cin >> namsinh;
//	cin.ignore();
//	cout << "GPA: ";
//	cin >> gpa; cin.ignore();
//}
//void SinhVien::in(){
//	cout <<"Thong tin sinh vien: \n" << endl;
//	cout << "Ma: " << id << " " << "Ho ten: " << hoten << " " <<"Nam sinh: " << namsinh << " " << "Diem: " << fixed << setprecision(2) << gpa << endl;
//}
int main(){
	SinhVien x;
	cout << x;
	cin >> x;
	
	//	int n;
//	cin >> n;
//    SinhVien a[100];
//    for ( int i=0;i<n;i++){
//    	a[i].nhap();
//	}
//    for(int i=0;i<n;i++){
//    	 a[i].in();
//	}

//    SinhVien x;
//    x.nhap();
//    InThongTin(x);
//    ChuanHoaTenRieng(x);
//    x.in();
//    GiaoVien y;
//    y.update(x);

//    x.tangdem();  //=1
//    x.tangdem();  //=2
//    SinhVien y;
//    cout << y.lay_dem() << endl;
	return 0;
}
