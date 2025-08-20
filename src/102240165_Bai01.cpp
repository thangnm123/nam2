#include<iostream>
using namespace std;
typedef bool (*CompareFunc)(int a,int b);
    bool ascending(int a,int b){
        return a<b;

    }
    bool descending(int a,int b){
        return a>b;
    }
    void swap(int &n,int &m){
        int temp=n;
        n=m;
        m=temp;
    }
    void dequy(int p[],int i,CompareFunc cmp){
        swap(p[i-1],p[i]);
        if(i>1){
        if(cmp(p[i-1],p[i-2])){
            dequy(p,i-1,cmp);
        }
    }
    }
    void SelectionShort(int *p,const int &n,CompareFunc cmp){
        int pos;
        int temp;
        int min;
        for(int i=0;i<n;i++){
            min=p[i];
            pos=i;
            for(int j=i;j<n;j++){
                if(cmp(p[j],min)){
                    min=p[j];
                    pos=j;
                }
            }
            swap(p[i],p[pos]);
        }
    }
    void InsertionShort(int *p,const int &n,CompareFunc cmp){
        for(int i=1;i<n;i++){
            if(cmp(p[i],p[i-1])){
                dequy(p,i,cmp);
            }
        }
    }
    void BubbleSort(int *p,const int &n,CompareFunc cmp){
        for(int t=n-1;t>=0;t--){
            for(int i=0;i<t;i++){
                if(cmp(p[i+1],p[i])){
                    swap(p[i+1],p[i]);
                }
            }
        }
    }
    void shellSort(int arr[], const int &n,CompareFunc cmp) {
    
    for (int interval = n / 2; interval > 0; interval /= 2) {
        for (int i = interval; i < n; i++) {
            int value = arr[i];
            int j = i;

            while (j >= interval &&cmp( value ,arr[j - interval])) {
                arr[j] = arr[j - interval];
                j -= interval;
            }
            arr[j] = value;
        }
    }
    
}



int partition(int a[], const int &low,const  int &hight,CompareFunc cmp) {
    int pivot = a[hight];
    int i = low - 1;

    for (int j = low; j < hight; j++) {
        if (cmp(a[j] , pivot)) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[hight]);
    return i + 1;
}

void QuickSort(int a[], const int &low, const int &hight,CompareFunc cmp) {
    if (low<hight) {
        int pos = partition(a, low, hight,cmp);
        QuickSort(a, low, pos - 1,cmp);
        QuickSort(a, pos + 1, hight,cmp);
    }
}
void heapify(int a[],const int &n,const int &i,CompareFunc cmp){
    int largest=i;
    int l=2*i+1;
    int r=2*i+2;
    if(l<n&&cmp(a[largest],a[l]))largest=l;
    if(r<n&&cmp(a[largest],a[r]))largest=r;
    if(largest!=i){
        swap(a[i],a[largest]);
        heapify(a,n,largest,cmp);
    }

}
void heapsort(int a[],const int &n,CompareFunc cmp){
    for(int i=n/2 - 1;i>=0;i--){
        heapify(a,n,i,cmp);
    }
    for(int i=n-1;i>=0;i--){
        swap(a[0],a[i]);
        heapify(a,i,0,cmp);
    }
}
void Merge(int a[], const int &l, const int &m, const int &r,CompareFunc cmp){
    int b[r + 1];
    int i = l, j = m + 1, k = l;
    while(i <= m && j <= r){
        if(cmp(a[i] , a[j])){
            b[k] = a[i];
            i++;
            k++;
        }
        else{
            b[k] = a[j];
            j++;
            k++;
        }
    }
    while(i <= m){
        b[k] = a[i];
        i++;
        k++;
    }
    while(j <= r){
        b[k] = a[j];
        j++;
        k++;
    }
    for(int i = l; i <= r; i++){
        a[i] = b[i];
    }
}
 
void mergeSort(int a[], const int &l, const int &r,CompareFunc cmp){
    if(l < r){
        int m = (l + r)/2;
        mergeSort(a, l, m,cmp);
        mergeSort(a, m + 1, r,cmp);
        Merge(a, l, m, r,cmp);
    }
}
int binarySearch(int p[], int n, int key, CompareFunc cmp) {
    int l=0, r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (p[mid] == key) return mid;
        if (cmp(p[mid], key))
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}
int main(){
    int n;
    cout<<"nhap so phan tu:";
    cin>>n;
    int *p=new int [n];
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    CompareFunc cmp;
    int choice;
    cout<<"1:tang dan,2:giam dan"<<endl;
    cin>>choice;
    cmp=(choice==1)?ascending:descending;
    
    cout<<"chon kieu sap xep"<<endl;
    cout<<"1:Selection Short"<<endl;
    cout<<"2:InsertionShort"<<endl;
    cout<<"3:BubbleShort"<<endl;
    cout<<"4:ShellShort"<<endl;
    cout<<"5:QuickShort"<<endl;
    cout<<"6:HeapShort"<<endl;
    cout<<"7:MergeShort"<<endl;
    cout<<"chon kieu sap xep:";
    int choicefunc;
    cin>>choicefunc;
    void(*sortfunc)(int [],const int&,CompareFunc)=nullptr;
    void(*sortfunc2)(int [],const int&,const int&,CompareFunc)=nullptr;
switch (choicefunc) {
    case 1:
        sortfunc = SelectionShort;
        break;
    case 2:
        sortfunc = InsertionShort;
        break;
    case 3:
        sortfunc = BubbleSort;
        break;
    case 4:
        sortfunc = shellSort;
        break;
    case 5:
        sortfunc2 = QuickSort;
        break;
    case 6:
        sortfunc = heapsort;
        break;
    case 7:
        sortfunc2 = mergeSort;
        break;
    default:
        cout << "Lua chon khong hop le!" << endl;
       
}
if (sortfunc != nullptr) {
    sortfunc(p, n, cmp);
} else if (sortfunc2 != nullptr) {
    sortfunc2(p, 0, n - 1, cmp);
}

    for(int i=0;i<n;i++){
        cout<<p[i]<<" ";
    }
int key;
    cout << "\nNhap gia tri can tim: ";
    cin >> key;

    int index = binarySearch(p, n, key, cmp);
    if (index != -1)
        cout << "Tim thay " << key << " tai vi tri: " << index << endl;
    else
        cout << "Khong tim thay " << key << endl;

    delete[] p;
    return 0;
}