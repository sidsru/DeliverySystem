#include "VIPCustomer.h"
using namespace std;

void VIPCustomer::update(const string& status)
{
	cout << "VIP customer " << name << " received VIP update: " << status << endl;
}
