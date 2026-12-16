#include<iostream>
#include<vector>
#include<list>
using namespace std;
class Hashing{
    vector<list<int>> hashTable;
    public:
    Hashing(int size){
        hashTable=vector<list<int>>(size);
    }
    int hashFunction(int key){
        return key%hashTable.size(); //key calculated in division hash function
    }
    void insert_element(int key){

        int index=hashFunction(key);
        hashTable[index].push_back(key);
    }
    void search(int key){
        int ind=hashFunction(key);
        for(auto it=hashTable[ind].begin(); it!=hashTable[ind].end(); ++it){
            if(*it==key){
                cout<<"Element found at index "<<ind<<endl;
                return;
            }
        }    
        cout<<"Element not found"<<endl;
    }
    void delete_element(int key){
        int ind=hashFunction(key);
        for(auto it=hashTable[ind].begin(); it!=hashTable[ind].end(); ++it){
            if(*it==key){
                hashTable[ind].erase(it);
                cout<<"Element deleted"<<endl;
                return;
            }
        }    
        cout<<"Element not found"<<endl;
    }
};
int main(){
    Hashing h(10);
    h.insert_element(5);
    h.insert_element(15);
    h.search(5);
    h.search(20);
    h.delete_element(15);
    h.search(15);
    return 0;
}