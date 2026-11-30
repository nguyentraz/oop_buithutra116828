#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class SinhVien {
	private:
		string HoTen;
		int MaSV;
		string NgaySinh;
		string Lop;
		double Diem;
	public:
		SinhVien();
		SinhVien(string HoTen, int MaSV, string NgaySinh, string Lop, double Diem);
		string lay_HoTen();
		int lay_MaSV();
		string lay_NgaySinh();
		string lay_Lop();
		double lay_Diem();
		void nhap();
		void hien_thi();
};

SinhVien::SinhVien() {
	HoTen = " ";
	MaSV = 0;
	NgaySinh = " ";
	Lop = " ";
}

SinhVien::SinhVien(string ten, int ma, string ngay, string lop, double diem){
	HoTen = ten;
	MaSV = ma;
	NgaySinh = ngay;
	Lop = lop;
	Diem = diem;
}

string SinhVien::lay_HoTen(){
	return HoTen;
}

int SinhVien::lay_MaSV(){
	return MaSV;
}

string SinhVien::lay_NgaySinh(){
	return NgaySinh;
}

string SinhVien::lay_Lop(){
	return Lop;
}

double SinhVien::lay_Diem() {
	return Diem;
}

void SinhVien::nhap() {
	cout<<"Nhap ho ten: "; cin.ignore(); getline(cin, HoTen);
	cout<<"Nhap ma sinh vien: "; cin>>MaSV;
	cout<<"Nhap ngay sinh: "; cin.ignore(); getline(cin, NgaySinh);
	cout<<"Nhap lop: "; getline(cin, Lop);
	cout<<"Nhap diem: "; cin>>Diem;
}

void SinhVien::hien_thi() {
	cout<<"Ho ten: "<<HoTen<<endl;
	cout<<"Ma sinh vien: "<<MaSV<<endl;
	cout<<"Ngay sinh: "<<NgaySinh<<endl;
	cout<<"Lop: "<<Lop<<endl;
	cout<<"Diem: "<<Diem<<endl;
}

class HocPhan {
	private:
		string TenHP;
		string NhomHP;
		int SoTinChi;
	public:
		HocPhan();
		HocPhan(string TenHP, string NhomHP, int SoTinChi);
		string lay_TenHP();
		string lay_NhomHP();
		int lay_SoTinChi();
		void hien_thi();	
};

HocPhan::HocPhan(){
	TenHP = " ";
	NhomHP = " ";
	SoTinChi = 0;
}

HocPhan::HocPhan(string ten, string nhom, int so_tin){
	TenHP = ten;
	NhomHP = nhom;
	SoTinChi = so_tin;
}

string HocPhan::lay_TenHP(){
	return TenHP;
}

string HocPhan::lay_NhomHP(){
	return NhomHP;
}

int HocPhan::lay_SoTinChi(){
	return SoTinChi;
}

void HocPhan::hien_thi(){
	cout<<"Ten hoc phan: "<<TenHP<<endl;
	cout<<"NHom hoc phan: "<<NhomHP<<endl;
	cout<<"So tin chi: "<<SoTinChi<<endl;
}

class LichThi{
	private:
		HocPhan hp;
		static int sbd;
		SinhVien *sv;
		int SoLuong;
	public:
		LichThi();
		LichThi(HocPhan hp, int SoLuong, SinhVien *sv);
		int lay_SoLuong();
		void hien_thi();
		void Run_Menu();
};

int LichThi::sbd = 0;

LichThi::LichThi(){
	SoLuong = 0;
}

LichThi::LichThi(HocPhan hp, int SoLuong, SinhVien *sv){
	SoLuong = SoLuong;
}

int LichThi::lay_SoLuong(){
	return SoLuong;
}

void LichThi::hien_thi(){
	cout<<"So bao danh: "<<sbd<<endl;
}

void LichThi::Run_Menu(){
	int chon, kt;
	do{
		cout<<"1.Khoi tao lich thi"<<endl;
		cout<<"2.Thoat"<<endl;
		cout<<"Moi ban nhap lua chon: ";
		cin>>chon;
		
		switch(chon){
			case 1:
				{
					string ten, ngay, lop, tenhp, nhom;
					int ma, sotin, sl;
					double diem;
					
					cout<<"Nhap ten hoc phan: "; cin.ignore(); getline(cin, tenhp);
					cout<<"Nhap nhom hoc phan: "; getline(cin, nhom);
					cout<<"Nhap so tin chi: "; cin>>sotin;
					HocPhan hp = HocPhan(tenhp,nhom, sotin);
					
					cout<<"Nhap so luong sinh vien: "; cin>>sl;
					
					SinhVien *sv = new SinhVien[sl];
					for(int i = 0; i<sl; i++){
						cout<<"Sinh vien thu "<<i+1<<":"<<"\n";
						sv[i].nhap();
						sbd++;
					}
					
					LichThi lt = LichThi(hp,sl,sv);
					hp.hien_thi();
					sv->hien_thi();
					lt.hien_thi();
				}
				break;
			case 2:
				{
					cout<<"Goodbye...No see you again..."<<endl;
					kt++;
				}
				break;
			default:
				cout<<"Nhap chuc nang khong hop le. Nhap lai!"<<endl;
				break;
		}
	} while(kt==0);
}
int main()
{
	LichThi lt;
	lt.Run_Menu();
	return 0;
}
