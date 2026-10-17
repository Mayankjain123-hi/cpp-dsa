#include <iostream>
#include <vector>
using namespace std;

int main (){
    vector<int> arr = {10,40,20,50,15};
    int n = arr.size();
    
    for(int i = 0; i< n-1;i++ ){
        for(int j = 0;j< n-i-1;j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j +1];
                arr[j +1] = temp;
            }
        }
    }
    for(int x : arr){
        cout << x << " ";
    }
    return 0;
}