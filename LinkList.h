//
// Created by 123 on 06.04.2026.
//

#ifndef UNTITLED1_CUSTOMERSLIST_H
#define UNTITLED1_CUSTOMERSLIST_H
#include "customer.h"

struct Node {
    Customer customer;
    Node* next;
};


class LinkList {
public:
    Node* head;
    Node* tail;
    int size;


    LinkList(): head(nullptr), tail(nullptr), size(0) {}

    void push_back(Customer customer);
    void print() const;
    int getSize() const;
    void remove(int id);




};

LinkList readListFromFile(string filename);
void writeListToFile(LinkList list,string filename);

LinkList sortCustomersAlphabetically(LinkList list);
LinkList getCustomersByName(LinkList list, string name);
LinkList getCustomersByCreditCardRange(LinkList list,size_t min_ccn, size_t max_ccn);
LinkList getCustomersByAccountEnding(LinkList list, int account_ending);

LinkList getCustomersByAddressSequence(LinkList list, string address_seq);
LinkList getCustomerByCreditCard(LinkList list, size_t ccn);



#endif //UNTITLED1_CUSTOMERSLIST_H