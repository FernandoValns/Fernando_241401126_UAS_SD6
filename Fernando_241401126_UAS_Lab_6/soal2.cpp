#include <iostream> 
#include <vector> 
#include <algorithm>
using namespace std;
int interpolationsearch( vector<int> vect1, int low, int high,int x){
    int pos;
    if(low <= high && x >= vect1[low] && x <= vect1[high]){
        pos = low + (((double)(high - low) / (vect1[high] - vect1[low])) * (x - vect1[low]));
    } 
    if (vect1[pos] == x) {
        return pos;
    }
    if (vect1[pos] < x) {
        interpolationsearch(vect1, pos + 1 , high,x);
    }
    if (vect1[pos] == x) {
        interpolationsearch(vect1, pos - 1 , high,x);
    }
    return -1;
}
int main()
{
    vector<int>vect1; 
    int kursi,pencarian,total_kursi;
    int n = vect1.size() - 1;
    total_kursi = 200 ;
    cout<<"berikan berapa kursi yang tersedia :"<<endl; 
    cin>>n;
    for(int i=0; i<n; i++) { 
        cout<<"memberikan no kursi: "; 
        cin>>kursi; 
        vect1.push_back(kursi); 
    }
    
    cout<<"kursi yang ada:   : "<<endl; 
    for(int i=0; i<vect1.size(); i++){ 
        cout<<vect1[i]<<" "; 
    }

    cout<< " masukan kursi yang dicari ";
    cin >> pencarian;
    sort (vect1.begin(), vect1.end());
    int index = interpolationsearch(vect1,0,n,pencarian);
    if (index == -1){
        cout << " status : Tidak tersedia";
    }
    else{
        cout << " status : tersedia";
        cout << " ditemukan pada index" << index;
    }
}