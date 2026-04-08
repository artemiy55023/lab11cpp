//
// Created by 123 on 06.04.2026.
//

#include "customer.h"
#include "iostream"

using namespace std;

Customer::Customer() : id(0), name(""), surname(""), middleName(""), address(""), creditCardNumber(0), bankAccountNumber(0) {}

Customer::Customer(int id, string name, string surname, string middle_name, string address, size_t credit_card_number, size_t bank_account_number)
    : id(id), name(name), surname(surname), middleName(middle_name), address(address), creditCardNumber(credit_card_number), bankAccountNumber(bank_account_number) {}


Customer readCustomerFromTerminal() {
    int id;
    string name;
    string surname;
    string middleName;
    string address;
    size_t creditCardNumber;
    size_t bankAccountNumber;

    cout << "Enter id: ";
    cin >> id;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter surname: ";
    cin >> surname;
    cout << "Enter middle name: ";
    cin >> middleName;
    cout << "Enter address: ";
    cin >> address;
    cout << "Enter credit card number: ";
    cin >> creditCardNumber;
    cout << "Enter bank account number: ";
    cin >> bankAccountNumber;

    Customer customer(id, name, surname, middleName, address, creditCardNumber, bankAccountNumber);
    return customer;
};

string Customer::toString() {

    return  to_string(id) + "\n "
         + surname + " " + name + " " + middleName + "\n "
         + address + "\n "
         + to_string(creditCardNumber) + "\n "
         + to_string(bankAccountNumber);
}


int Customer::getId() {
    return id;
}

string Customer::getSurname() {
    return surname;
}

size_t Customer::getCCN() {
    return creditCardNumber;
}

size_t Customer::getBAN() {
    return bankAccountNumber;
}

string Customer::getName() {
    return name;
}

string Customer::getMiddleName() {
    return middleName;
}

string Customer::getAddress() {
    return address;
}





