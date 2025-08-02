#include<iostream>
using namespace std;
void insertionSortAscending(int arr[], int n){
for(int i=1;i<n;i++){
    int key= arr[i];
    int j= i-1;
    while(j>=0&&arr[j]>key){
        arr[j+1]=arr[j];
        j--;

    }
    arr[j+1]=key;

}
}
void printArray(int arr[], int n){
for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
cout<<endl;
}
int main(){
int data[]={12,56,45,89,32};
int size= sizeof(data)/sizeof(data[0]);
insertionSortAscending(data,size);
cout<<"Sorting Descending:";
printArray(data,size);
return 0;
}
