#pragma once
#include <iostream>
#include <string>
using namespace std;
class Customer {
public:
    virtual void update(const string& status) = 0; // 순수 가상 함수
};