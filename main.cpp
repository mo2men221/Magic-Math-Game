#include <bits/stdc++.h>
using namespace std;

int main() {
    cout << "Welcome to the Magic Math guessing game " << endl;
     string name ;
    cout << "Enter your name: " << endl;
     cin >> name;
    cout << "Welcome, " << name << " !"<<endl;
    cout << "The rules are simple\n\n"
            "Choose a number between 1 and 30" << endl;
    cout << "Then I will show you 5 cards,\n"
            "and you just tell me whether\n"
            "your number is in the card or not"<< endl << endl;

    bool restart = true;
    while (restart) {
        cout << "Think of a number between 1 and 30 "<<endl;
        int sum=0;
        char ans;
        int arr [5][3] = {1,3,5,7,9,11,13,15,17,19,21,23,25,27,29};
        cout << "Is your number here?(y/n)"<<endl;
        for (int i =0 ; i<5; i++) {
            for (int j =0 ; j<3;j++) {
                cout << setw(4) << arr[i][j]<< " ";
            }
            cout << endl;
        }
        cin >> ans;
        if (tolower(ans)=='y') {
            sum+=1;
        }

        int arr2 [5][3] = {2,3,6,7,10,11,14,15,18,19,22,23,26,27,30};
        cout << "Is your number here?(y/n)"<<endl;
        for (int i =0 ; i<5; i++) {
            for (int j =0 ; j<3;j++) {
                cout << setw(4) << arr2[i][j]<< " ";
            }
            cout << endl;
        }
        cin >> ans;
        if (tolower(ans)=='y') {
            sum+=2;
        }

        int arr3 [5][3] = {4,5,6,7,12,13,14,15,20,21,22,23,28,29,30};
        cout << "Is your number here?(y/n)"<<endl;
        for (int i =0 ; i<5; i++) {
            for (int j =0 ; j<3;j++) {
                cout << setw(4) << arr3[i][j]<< " ";
            }
            cout << endl;
        }
        cin >> ans;
        if (tolower(ans)=='y') {
            sum+=4;
        }

        int arr4 [5][3] = {8,9,10,11,12,13,14,15,24,25,26,27,28,29,30};
        cout << "Is your number here?(y/n)"<<endl;
        for (int i =0 ; i<5; i++) {
            for (int j =0 ; j<3;j++) {
                cout << setw(4) << arr4[i][j]<< " ";
            }
            cout << endl;
        }
        cin >> ans;
        if (tolower(ans)=='y') {
            sum+=8;
        }

        int arr5 [5][3] = {16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
        cout << "Is your number here?(y/n)"<<endl;
        for (int i =0 ; i<5; i++) {
            for (int j =0 ; j<3;j++) {
                cout << setw(4) << arr5[i][j]<< " ";
            }
            cout << endl;
        }
        cin >> ans;
        if (tolower(ans)=='y') {
            sum+=16;
        }

        cout << "Your number is "<<sum<< endl << endl;
        cout << "try again ?(y/n)";
        cin >> ans;
        if (tolower(ans) == 'y') {
            cout << endl;
            continue;
        }
        else if (tolower(ans)=='n') {
            restart = false;
        }
    }
    cout << "Thanks for Playing!";
}
