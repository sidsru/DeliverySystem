#pragma once
#include <iostream>
#include <string>
#include "Customer.h"
using namespace std;

// TODO: Business 고객 클래스 (Customer를 상속받아 구현)
class BusinessCustomer : public Customer
{
    // 요구 사항:
private:

    // - 고객 이름을 저장하는 멤버 변수 `name`을 추가하세요
    string name;
public:

    // - 생성자에서 이름을 초기화하세요.
    BusinessCustomer(const string& name) : name(name) {}

    // - `update` 메서드를 구현하여 "VIP customer [이름] received VIP update: [배송 상태]" 형식으로 출력되도록 하세요.
    void update(const string& status)override;
};

