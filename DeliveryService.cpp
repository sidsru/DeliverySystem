#include "DeliveryService.h"
using namespace std;

void DeliveryService::addCustomer(Customer* customer)
{
    customers.push_back(customer);
}

void DeliveryService::removeCustomer(Customer* customer)
{
    customers.erase(remove(customers.begin(), customers.end(), customer), customers.end());
}

void DeliveryService::updateStatus(const string& status)
{
    currentStatus = status;
    notifyCustomers();
}

void DeliveryService::notifyCustomers()
{
    for (int i = 0; i < customers.size(); i++)
    {
        customers[i]->update(currentStatus);
    }
}

// . 인반적인 객체
// -> 포인터인 경우에 사용