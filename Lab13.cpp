#include <iostream>
#include<fstream>
#include <sstream>
using namespace std;

const int SIZE = 10;

struct Entry {
    string word = "";
    string meaning = "";
    bool occupied = false;
};

Entry table[SIZE];

// Task#1: Hash Function
int hashFunction(string word) {
    int sum = 0;
    for (char c : word) {
        sum += c; // add ASCII value
    }
    return sum % SIZE;//Used division hash function
}

// Task#2: Insert Function
void insertWord(string word, string meaning) {

    int index = hashFunction(word);
    int start = index;

    while (table[index].occupied) {
        if (table[index].word == word) {
            table[index].meaning = meaning;
            cout << "Word updated at index " << index << endl;
            return;
        }
        index = (index + 1) % SIZE; // Linear Probing
        if (index == start) {
            cout << "Table is full!" << endl;
            return;
        }
    }
    table[index].word = word;
    table[index].meaning = meaning;
    table[index].occupied = true;
    cout << "Inserted '" << word << "' at index " << index << endl;
}

// Task#3: Search Function
void searchWord(string word) {
    
    int index = hashFunction(word);
    int start = index;

    while (table[index].occupied) {
        if (table[index].word == word) {
            cout << "Found! " << word << " : " << table[index].meaning << endl;
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start) break;
    }
    cout << "Word not found!" << endl;
}

// Task#4: Print Full Table
void displayTable() {
    cout << "\n--- Hash Table ---\n";
    cout << "Index | Word | Meaning\n";
    for (int i = 0; i < SIZE; i++) {
        if (table[i].occupied)
            cout << i << " | " << table[i].word << " | " << table[i].meaning << endl;
        else
            cout << i << " | EMPTY\n";
    }
}

// Task#5: Main Menu
int main() {
    int choice;
    string word, meaning;

    while (true) {
        cout << "\n--- Dictionary Menu ---\n";
        cout << "1. Insert Word\n";
        cout << "2. Search Word\n";
        cout << "3. Display Table\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();
        ifstream file("dictionary.txt");
        if (!file) return 0;   
        string line;
        while (getline(file, line)) {
            stringstream ss(line);
            string word, meaning;
            ss >> word;                 
            getline(ss >> ws, meaning);
            if (!word.empty())
                insertWord(word, meaning);
        
        }
        if (choice == 1) {
            cout << "Enter word: ";
            getline(cin, word);
            cout << "Enter meaning: ";
            getline(cin, meaning);
            insertWord(word, meaning);
        }
        else if (choice == 2) {
            cout << "Enter word to search: ";
            getline(cin, word);
            searchWord(word);
        }
        else if (choice == 3) {
            displayTable();
        }
        else if (choice == 4) {
            ofstream file("dictionary.txt");   
            for (int i = 0; i < SIZE; i++) 
             if (table[i].occupied)
                file << table[i].word << " " << table[i].meaning << endl;
            
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}





























                '
                    '
        if (!word.empty())
            insertWord(word, meaning);
    }

        if (choice == 1) {
            cout << "Enter word: ";
            getline(cin, word);
            cout << "Enter meaning: ";
            getline(cin, meaning);
            insertWord(word, meaning);
        }
        else if (choice == 2) {
            cout << "Enter word to search: ";
            getline(cin, word);
            searchWord(word);
        }
        else if (choice == 3) {
            displayTable();
        }
        else if (choice == 4) {
            ofstream file("dictionary.txt");   
            for (int i = 0; i < SIZE; i++) 
             if (table[i].occupied)
                file << table[i].word << " " << table[i].meaning << endl;
            
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}