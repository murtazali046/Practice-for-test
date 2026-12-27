#include <iostream>
using namespace std;

int main() 
{
    // Right Rotation:
    // int arr[]={2,3,4,5,6,7,8,9,12,1,3,4};
    // int temp = arr[11];
    // int b = size(arr)-1;
    // for ( int a = b-1; a>=0 ; a-- ){
    //     arr[b] = arr[a];
    //     b--;
    // }
    // arr[0] = temp;
    // for ( int a = 0; a<size(arr); a++ ){
    //     cout<<arr[a]<<"  ";
    // }

    // Left Rotation:
    int arr[]={2,3,4,5,6,7,8,9,12,1,3,4};
    int temp = arr[0];
    
    for ( int a = 0; a<size(arr)-1; a++){
        arr[a] = arr[a+1];
    }
    arr[size(arr)-1]=temp;
    for ( int a = 0; a<size(arr); a++ ){
        cout<<arr[a]<<"  ";
    }
    return 0;
}