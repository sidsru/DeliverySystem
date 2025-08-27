#include "Customer.h"
#include "RegularCustomer.h"
#include "VIPCustomer.h"
#include "BusinessCustomer.h"
#include "DeliveryService.h"
using namespace std;

// Main 함수
int main() {
    DeliveryService service;

    // 고객 객체 생성
    RegularCustomer* customer1 = new RegularCustomer("Alice");
    VIPCustomer* customer2 = new VIPCustomer("Bob");
    BusinessCustomer* customer3 = new BusinessCustomer("CompanyX");

    // 고객 등록
    service.addCustomer(customer1);
    service.addCustomer(customer2);
    service.addCustomer(customer3);

    // 배송 상태 업데이트 및 알림
    cout << "Updating status: 배송 준비 중" << endl;
    service.updateStatus("배송 준비 중");

    cout << "\nUpdating status: 배송 완료" << endl;
    service.updateStatus("배송 완료");

    // 메모리 해제
    delete customer1;
    delete customer2;
    delete customer3;

    return 0;
}

























//1. 메인 이름 바꾸기 : 완료
// 나누어서 main 함수밖에 남지 않아서 이름을 변경해야 하는지 여쭙기
// 
//2. class 별로 .h .cpp 나누기 : 완료
//Customer같은 경우는 순수가상함수만 구현하였기에 cpp파일에 작성할것이 없다만 그럼에도 만들어 둬야 하는지 여쭙기
// 
//3. 일반적 string과 string&의 차이
// string
// 거의 동일한 방식으로 작동 한다 
// but,string은 복사 후 복사된 복사본을 호출자에게 반환이 된다 
// 이것은 지역변수가 선언된 지역 내에서 전달된 매개 변수를 반환할때 가장 적절하다
// 하지만 배열, 포인터 등 주소와 관련되어있을 경우 적절하지 못하다
// 
// string*
// 포인터와 같이 주소로 반환 해줄경우 함수안에서 선언된 변수를 반환하고자 할때
// 선언된 지역 변수의 주소를 반환하려고 한다면 할당되지 않은 메모리(dangling pointer)가 발생되기 때문에
// 호출자가 사용하게 된다면 문제가 생긴다
// new와 같이 동적으로 할당해서 반환하는 형식으로 사용 
// 
// string&
// 일반 변수처럼 사용할수 있음
// 다만 주소값을 참조해서 가져오는 것이라고 할수있으며
// 단독으로 사용은 불가능 하다 
// 지칭을 해줘야하는 대상이 있어야 하지만 
// 단독으로 사용이 된다면 값을 가리킬 대상이 없기에 쓰래기 값을 입력받게 됨으로 컴파일러에선 오류를 이르킴
// int a= 0;
// int& b = a;
// 위같은 상황에서 a와 b 모두 같은 주소값을 가지고 있을 것이다/
//


