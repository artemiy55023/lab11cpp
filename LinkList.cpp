//
// Created by 123 on 06.04.2026.
//

#include "LinkList.h"

#include <algorithm>
#include <cmath>
#include <fstream>
#include <iostream>

using namespace std;

void LinkList::push_back(Customer customer) {
    Node* newNode = new Node(customer);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
    ++size;
}

void LinkList::print() const {
    for (Node* current = head; current != nullptr; current = current->next) {
        cout << current->customer.toString() << endl;
    }
}

int LinkList::getSize() const {
    return size;
}

void LinkList::remove(int id) {
    if (head == nullptr) {
        return;
    }
    if (head->customer.getId() == id) {
        Node* temp = head;
        head = head->next;
        delete temp;
        --size;
        return;
    }
    for (Node* current = head; current->next != nullptr; current = current->next) {
        if (current->next->customer.getId() == id) {
            Node* temp = current->next;
            current->next = current->next->next;
            delete temp;
            --size;
            return;
        }
    }
}



LinkList readListFromFile(string filename) {
    ifstream file(filename);
    LinkList list;
    size_t size;
    file >> size;

    size_t id;
    string name, surname, middleName, address;
    size_t creditCardNumber, bankAccountNumber;


        for (int i = 0; i < size; i++) {
            file >> id;
            file.ignore();

            getline(file >> ws, surname, ' ');
            getline(file, name, ' ');
            getline(file, middleName);

            getline(file >> ws, address);
            file >> creditCardNumber;
            file >> bankAccountNumber;

            Customer customer(id,name,surname,middleName,address,creditCardNumber,bankAccountNumber);
        list.push_back(customer);
        }

    return list;

}

void writeListToFile(LinkList list,string filename) {
    ofstream file(filename);
    file<<list.size<<endl;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        Customer currentCustomer = current->customer;
        file << currentCustomer.getId() << "\n"
             << currentCustomer.getSurname() << " " << currentCustomer.getName() << " " << currentCustomer.getMiddleName() << "\n"
             << currentCustomer.getAddress() << "\n"
             << currentCustomer.getCCN() << "\n"
             << currentCustomer.getBAN() << endl;
    }
    file.close();
}





bool compareBySurname( Customer a,  Customer b) {
    return a.getSurname() < b.getSurname();
}


LinkList sortCustomersAlphabetically(LinkList list) {
    Customer* array = new Customer[list.getSize()];
    int i = 0;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        array[i] = current->customer;
        i++;
    }
    sort(array, array+list.getSize(), compareBySurname);

    LinkList newList;
    for (int i = 0; i < list.getSize(); i++) {
        newList.push_back(array[i]);
    }
    delete[] array;

    return newList;

}

LinkList getCustomersByCreditCardRange(LinkList list,size_t min_ccn, size_t max_ccn) {
    LinkList newList;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        if (current->customer.getCCN()>=min_ccn && current->customer.getCCN()<=max_ccn) {
            newList.push_back(current->customer);
        }
    }
    return newList;
}


LinkList getCustomersByAccountEnding(LinkList list, int account_ending) {

    int accountEndingSize = to_string(account_ending).size();
    LinkList newList;

    for (Node* current = list.head; current != nullptr; current = current->next) {
        int currEnding = current->customer.getBAN() % int(pow(10,accountEndingSize));
        if (currEnding == account_ending) {
            newList.push_back(current->customer);
        }
    }
    return newList;
}

LinkList getCustomersByName(LinkList list, string name) {
    LinkList newList;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        if (current->customer.getName() == name) {
            newList.push_back(current->customer);
        }
    }
    return newList;
}


LinkList getCustomersByAddressSequence(LinkList list, string address_seq) {
    LinkList newList;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        string currAddress = current->customer.getAddress();
        if (currAddress.find(address_seq)) {
            newList.push_back(current->customer);
        }
    }
    return newList;
}

LinkList getCustomerByCreditCard(LinkList list, size_t ccn) {
    LinkList newList;
    for (Node* current = list.head; current != nullptr; current = current->next) {
        if (current->customer.getCCN() == ccn) {
            newList.push_back(current->customer);
        }
    }
    return newList;
}

