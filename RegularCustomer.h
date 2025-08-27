#pragma once
#include <iostream>
#include <string>
#include "Customer.h"
using namespace std;

class RegularCustomer : public Customer
{
private:
    string name;
public:
    RegularCustomer(const string& name) : name(name) {}

    void update(const string& status)override;
};