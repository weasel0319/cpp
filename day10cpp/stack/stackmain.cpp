#include "stack.h"

int main() {

	stack<int> n;
	n.push(3);
	n.push(7);

	int nTemp;
	n.pop(nTemp);
	cout << nTemp << endl;
	n.pop(nTemp);
	cout << nTemp << endl;
	
	stack<double> d;
	d.push(1.5);
	d.push(1.2);
	double dTemp;
	d.pop(dTemp);
	cout << dTemp << endl;
	d.pop(dTemp);
	cout << dTemp << endl;
	
	stack<char> c;
	c.push('a');
	c.push('c');
	char cTemp;
	c.pop(cTemp);
	cout << cTemp << endl;
	c.pop(cTemp);
	cout << cTemp << endl;
	
	stack<string> s;
	s.push("str111");
	s.push("str222");
	string sTemp;
	s.pop(sTemp);
	cout << sTemp << endl;
	s.pop(sTemp);
	cout << sTemp << endl;
	
	return 0;





	//บนป็
	/*stack st(32);
	st.push(1);
	st.push(5);
	st.push(3);
	cout << st.top() << '\n';
	stack st2 = st;
	cout << st2.top() << '\n';*/
	
	/*stack st(32);
	cout << boolalpha << st.isEmpty() << '\n';
	st.push(3);
	st.push(4);
	cout << boolalpha << st.isEmpty() << '\n';
	st.pop();
	st.pop();
	st.pop();
	cout << boolalpha << st.isEmpty() << '\n';
	st.push(1);
	st.push(5);
	st.push(3);
	cout << st.top() << '\n';
	st.pop();
	cout << st.size() << '\n';
	cout << st.top() << '\n';
	cout << boolalpha << st.isFull() << '\n';*/

}