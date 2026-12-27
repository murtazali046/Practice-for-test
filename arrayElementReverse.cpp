#include <iostream>
using namespace std;

int main() 
{
    int arr[]={2,3,4,5,6,7,8,9,12,1,3,4};
    
    int b = size(arr)-1;
    for ( int a = 0; a<size(arr)/2; a++ ){
        int temp = arr[a];
        arr[a]=arr[b];
        arr[b]=temp;
        b--;
    }
    for ( int a = 0; a<size(arr); a++ ){
        cout<<arr[a]<<"  ";
    }
    return 0;
}