#include<iostream>
using namespace std;
void bubbleSort(int arr[], int size){
    for(int i=0; i<= size-1; i++){
        for(int j=0; j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
void insertionSort(int arr[], int size){
    for(int i=1; i<= size-1;i++){
            int key=arr[i];
            int j=i-1;
            while(j>=0&&arr[j]>key){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                j--;
            }
            arr[j+1]=key;
    }
}
void MergeSort(int arr[], int beg,int mid,int end){
    int i=beg, j=mid+1;
    int k=0;
    int temp[end]={0};
    while(i<=mid && j<=end){
        if(arr[i]<arr[j]){
            temp[k]=arr[i];
            i++;
        }
        else{
                temp[k]=arr[j];
                j++;
        }
        k++;
    }
    if(i>mid){
        while(j<=end){
            temp[k]=arr[j];
            k++;
            j++;
        }
    }
    else{
        while(i<=mid){
            temp[k]=arr[i];
            k++;
            i++;
        }
    }
    int l=beg;
    while(l<k){
        arr[l]=temp[l];
        l++;

    }
}
void SelectionSort(int arr[], int size){
    for(int i=0; i<size-1;i++){
        int min=i;
        for(int j=i+1;j<size;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        if(min!=i){
            int temp=arr[i];
            arr[i]=arr[min];
            arr[min]=temp;
        }
    }
}
void QuickSort(int arr[], int beg, int end){
    if(beg<end){
        int pivot=arr[end];
        int i=beg-1;
        for(int j=beg;j<end;j++){
            if(arr[j]<pivot){
                i++;
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        int temp=arr[i+1];
        arr[i+1]=arr[end];
        arr[end]=temp;
        QuickSort(arr,beg,i);
        QuickSort(arr,i+2,end);
    }
}
int main(){
    int arr[10]={10,78,34,11,32,76.45,87,55,39};
    int arr1[10]={10,78,34,11,32,76.45,87,55,39};
    int arr2[10]={10,78,34,11,32,76.45,87,55,39};
    bubbleSort(arr,10);
    insertionSort(arr1,10);
    MergeSort(arr2,0,4,9);
    for(int i=0;i<10;i++){
        cout<<arr[i]<<" "<<arr1[i]<<" "<<arr2[i]<<endl;
    }
}