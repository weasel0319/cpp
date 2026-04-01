#include <iostream>
using namespace std;
class Warrior {
public:
    void attack() { cout << "Warrior attacks!" << endl; }
};
class Mage {
public:
    void castSpell() { cout << "Mage casts a spell!" << endl; }
};
// 다중 상속
// class BattleMage : public Warrior, public Mage {};

// 포함
//class BattleMage {
//private:
//    Warrior Wa;
//    Mage Ma;
//public:
//    void attack() {
//        Wa.attack();
//    }
//    void castSpell() {
//        Ma.castSpell();
//    }
//};

// 연관
class BattleMage {
private:
    Warrior& Wa;
    Mage& Ma;
public:
	BattleMage(Warrior& a, Mage& b) :Wa(a), Ma(b) {}
	void attack() {
		Wa.attack();
	}
	void castSpell() {
		Ma.castSpell();
	}
};
int main() {
    
    Warrior Warr;
    Mage Mag;
    BattleMage bm(Warr,Mag);

    bm.attack();
    bm.castSpell();
}