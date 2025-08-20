#include<iostream>
#include<string.h>
using namespace std;
typedef bool (*Compare)(float a,float b);
    bool ascending(float a,float b){
        return a<b;
    }
    bool descending(float a,float b){
        return a>b;
    }
struct hocsinh{
    string name;
    float van;
    float toan;
    float trungbinh;
    string xeploai;
};
float tinhdiemtb(float const &van,float const &toan){
   float trungbinh=(toan * 3 + van * 2) / 5.0;
   return trungbinh;
}
string chamxeploai(float const &diemTB){
 if (diemTB >= 8.0) return "Gioi";
        else if (diemTB >= 7.0) return "Kha";
        else if (diemTB >= 5.0) return "Trung binh";
        else return "Yeu";
}
void swap(hocsinh a,hocsinh b){
    hocsinh temp=a;
    a=b;
    b=temp;
}
void SelectionShort(hocsinh *p,const int &n,Compare cmp){
        int pos;
        int temp;
        float min;
        for(int i=0;i<n;i++){
            min=p[i].trungbinh;
            pos=i;
            for(int j=i;j<n;j++){
                if(cmp(p[j].trungbinh,min)){
                    min=p[j].trungbinh;
                    pos=j;
                }
            }
            swap(p[i],p[pos]);
        }
}

istream& operator>>(istream& in,hocsinh &hs){
    cout<<"Nhap ten hoc sinh:";
    in.ignore();  
    getline(in, hs.name);
    cout<<"Nhap diem van:";
    in>>hs.van;
    cout<<"Nhap diem toan";
    in>>hs.toan;
    return in;
}
ostream& operator<<(ostream& out, const hocsinh& hs) {
    out << "Ten: " << hs.name << endl;
    out << "Diem Van: " << hs.van << endl;
    out << "Diem Toan: " << hs.toan << endl;
    out << "Diem Trung Binh: " << hs.trungbinh << endl;
    out << "Xep loai: " << hs.xeploai << endl;
    out << "------------------------" << endl;
    return out;
}
void indanhsach(hocsinh p[], int n){
    for(int i = 0; i < n; i++){
        cout << "Hoc sinh thu " << i + 1 << ":\n";
        cout << p[i];
    }
}

int main(){
    int n;
    hocsinh ds[100];
    Compare cmp;
    int choice;

    cout<<"Nhap so hoc sinh:";
    cin>>n;
    for (int i=0;i<n;i++){
    cout<<"Nhap thong tin hs thu "<<i+1<<":";
    cout<<endl;
    cin>>ds[i];
    ds[i].trungbinh=tinhdiemtb(ds[i].van,ds[i].toan);
    ds[i].xeploai=chamxeploai(ds[i].trungbinh);
}
    cout<<"1:tang dan,2:giam dan"<<endl;
    cin>>choice;
    cmp=(choice==1)?ascending:descending;
    SelectionShort(ds,n,cmp);
    indanhsach(ds,n);

}