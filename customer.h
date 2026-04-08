//
// Created by 123 on 06.04.2026.
//

#ifndef UNTITLED1_CUSTOMER_H
#define UNTITLED1_CUSTOMER_H
#include <string>

using namespace std;

class Customer {
    size_t id;
    string name;
    string surname;
    string middleName;
    string address;
    size_t creditCardNumber;
    size_t bankAccountNumber;

public:
    Customer();
    Customer(int id, string name, string surname, string middle_name, string address, size_t credit_card_number, size_t bank_account_number);


    string toString();

    int getId();
    string getSurname();
    size_t getCCN();
    size_t getBAN();

    string getName();
    string getMiddleName();
    string getAddress();

};

Customer readCustomerFromTerminal() ;

#endif //UNTITLED1_CUSTOMER_H