#include <iostream>
using namespace std;
int main(){

    int n,size;
    cout << "Input no. of test cases : ";
    cin >> n;

    int sum[n];
    for(int i=0;i<n;i++){
        cout << "Input size of array : ";
        cin >> size;

        int arr[size];int s=0;

        for(int j=0;j<size;j++){
            cin >> arr[j];
            s=s+arr[j];
        }
        
        sum[i]=s;
    }

    cout << "Sample Output \n";
    for(int i=0;i<n;i++){
        cout << sum[i] << endl;
    }
    return 0;
}