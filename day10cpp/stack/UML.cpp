#include <iostream>
using namespace std;

class User {
public:
	User();
	~User();
	virtual void login() {
		cout << "id: " << id << "password: " << password << endl;
	}
private:
	string id = "id";
	string password = "password";
};

class Customer : public User{
public:
	void login() {
		cout << "customer\n";
	}
};

class Admin : public User {
public:
	void login() {
		cout << "admin\n";
	}
};

int main() {
	User* user = new User;
	User* customer = new Customer;
	User* admin = new Admin;

	user->login();
	customer->login();
	admin->login();
	return 0;
}