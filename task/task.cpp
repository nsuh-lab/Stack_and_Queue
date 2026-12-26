#include "TStack.h"
#include <string>
#include <vector>
#include <iostream>

bool check_order(std::string str) {
	TStack<char> st;


	for (int i = 0; i < str.size(); i++) {
		if (((str[i] == ')' || (str[i] == '}') || (str[i] == ']'))) && (st.empty())) {
			std::cout << "String is incorrect" << '\n';
			return false;
		}
		if ((str[i] == '(') || (str[i] == '{') || (str[i] == '[')) {
			st.push(str[i]);
		}

		if((str[i] == ')') || (str[i] == '}') || (str[i] == ']')){
			char top = st.top();
			if (((str[i] == ')') && (top == '(')) || ((str[i] == ']') && (top == '[')) || ((str[i] == '}') && (top == '{')))
				st.pop();
			else {
				std::cout << "String is incorrect" << '\n';
				return false;
			}
		}
	}
	if (st.empty() == false) {
		std::cout << "String is incorrect" << '\n';
		return false;
	}
	std::cout << "String is correct" << '\n';
	return true;
}

int main() {
	std::string str;
	std::cout << "1) String: (" << '\n';
	str = "(";
	check_order(str);

	std::cout << "2) String: ( ( ))" << '\n';
	str = "( ( ))";
	check_order(str);

	std::cout << "3) String: []" << '\n';
	str = "[]";
	check_order(str);

	std::cout << "4) String: {{}}" << '\n';
	str = "{{}}";
	check_order(str);

	std::cout << "5) String: []" << '\n';
	str = "[]";
	check_order(str);

	std::cout << "6) String: ({)}" << '\n';
	str = "({[})]";
	check_order(str);

	std::cout << "7) String: (a + (b - (c-(d*e))))" << '\n';
	str = "(a + (b - (c-(d*e))))";
	check_order(str);

	std::cout << "7) String: ' '" << '\n';
	str = " ";
	check_order(str);

	std::cout << "7) String: )(" << '\n';
	str = ")(";
	check_order(str);

	std::string str1;
	while (str1 != " ") {
		std::cout << "Enter string: ";
		std::getline(std::cin, str1);
		if (str1 == " ")
			return 0;
		check_order(str1);
	}
	return 0;
}