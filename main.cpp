#include <fstream>
#include <iostream>

#include "LinkList.h"

using namespace std;


int main() {
    string filename = "data.txt";
    ifstream file(filename);
    LinkList list;
    if (file) {
        list = readListFromFile(filename);
        list.print();
    } else {
        ofstream newFile(filename);
    }

    while (true) {
        cout << "Choose action:" << endl;
        cout << "1 - Add record" << endl;
        cout << "2 - Delete record by id" << endl;
        cout << "3 - Print all data" << endl;
        cout << "4 - List of customers in alphabetical order"<< endl;
        cout << "5 - List of customers, whose credit card number is in a certain range"<< endl;
        cout << "6 - List of customers, whose bank account number ends with a certain digit." << endl;
        cout << "7 - Exit"<< endl;


        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                list.push_back(readCustomerFromTerminal());
                break;
            case 2:
                cout << "Enter id: ";
                int id;
                cin >> id;
                list.remove(id);
                break;
            case 3:
                list.print();
                break;
            case 4:
                sortCustomersAlphabetically(list).print();
                break;
            case 5:
                cout << "Enter min:";
                size_t minCCN;
                cin>>minCCN;
                cout<<"Enter max:";
                size_t maxCCN;
                cin>>maxCCN;
                getCustomersByCreditCardRange(list,minCCN,maxCCN).print();
                break;

            case 6:
                cout<<"Account ending:";
                int accountEnding;
                cin>>accountEnding;
                getCustomersByAccountEnding(list,accountEnding).print();
                break;


            case 7:
                writeListToFile(list,filename);
                file.close();
                return 0;
                break;
            default:
                cout << "Error" << endl;
        }
    }

}
