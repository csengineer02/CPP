#include<iostream>
using namespace std;
void insertionSortAscending(int arr[], int n){
for(int i=1;i<n;i++){
    int key = arr[i];
    int j=i-1;
    //shift right side
    while(j>=0&&arr[j]<key){
        arr[j+1]=arr[j];
        j--;

    }
    arr[j+1]=key;
}
}
void printArray(int arr[],int n){
for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
cout<<endl;
}
int main(){
int data[] = {9,5,1,4,3};
int size= sizeof(data)/sizeof(data[0]);
insertionSortAscending(data,size);
cout<<"Sorted Ascending:";
printArray(data,size);
return 0;
}

