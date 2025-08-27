#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Customer.h"

using namespace std;


class DeliveryService
{
    // 요구 사항:
private:

    // - `customers`라는 고객 리스트를 저장하는 멤버 변수를 추가하세요.
    vector<Customer*> customers;

    // - `currentStatus`라는 현재 배송 상태를 저장하는 멤버 변수를 추가하세요.
    string currentStatus;

public:

    // - 고객을 추가하는 `addCustomer` 메서드를 구현하세요.
    void addCustomer(Customer* customer);

    // - 고객을 제거하는 `removeCustomer` 메서드를 구현하세요.
    void removeCustomer(Customer* customer);

    // - 배송 상태를 업데이트하고 모든 고객에게 알리는 `updateStatus` 메서드를 구현하세요.
    void updateStatus(const string& status);

    // - 등록된 모든 고객에게 상태를 전달하는 `notifyCustomers` 메서드를 구현하세요.
    void notifyCustomers();
};
