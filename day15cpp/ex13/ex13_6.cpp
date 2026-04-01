#include <iostream>
#include <memory>
using namespace std;

class Node {
public:
    std::weak_ptr<Node> next;
    Node() { std::cout << "Node created\n"; }
    ~Node() { std::cout << "Node destroyed\n"; }
};
int main() {
    shared_ptr<int> ptr1 = make_shared<int>(1);
    weak_ptr<int> ptr2 = ptr1;

    cout << "ptr1/ptr2 use_count" << endl;
    cout << ptr1.use_count() << endl;
    cout << ptr2.use_count() << endl;
    
    *(ptr2.lock()) = 100;
    
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "*ptr2 = " << *(ptr2.lock()) << endl;
    
    
    
    //weak 포인터
    //std::shared_ptr<Node> node1 = std::make_shared<Node>();
    //std::shared_ptr<Node> node2 = std::make_shared<Node>();
    //
    //node1->next = node2;
    //node2->next = node1; // 순환 참조
    //return 0;
}