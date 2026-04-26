// Priority Queue Lab.cpp Adam Morales
//

#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;




template <typename T, typename U>
class PriorityQueue
{
private:
	vector<T> data;
	U priority;	

public:
	PriorityQueue(U p) : priority(p) {// Constructor to initialize the priority function
	
	}

	void push(T item) {
		data.push_back(item);
		sort(data.begin(), data.end(), [this](const T& a, const T& b) // Lambda function to compare the priority of two items
			{
				return priority(a) > priority(b);// Sort in descending order based on priority
		});
	}



	T pop() {
		if (data.empty()) {// Check if the priority queue is empty
			cout << "Priority Queue is empty" << endl;
			return T(); // Return a default-constructed object
		}
		T item = data.front();// Get the item with the highest priority 
		data.erase(data.begin());// Remove the item from the priority queue
		return item;
	}

	

};


double myPriority(string s) {// Custom priority function that returns the length of the string
	return s.length();
}


int main()
{
	
	PriorityQueue<string, double(*)(string)> stqu(myPriority);// Create a priority queue for strings with the custom priority function
	stqu.push("hi");
	stqu.push("elephant");
	stqu.push("cat");
	stqu.push("butterfly");

	cout << "\nQueue for Strings: " << endl;


	cout << "Popped: " << stqu.pop() << endl; // Should pop "butterfly" since it has the highest priority (longest length)
	cout << "Popped: " << stqu.pop() << endl; 
	cout << "Popped: " << stqu.pop() << endl;
	cout << "Popped: " << stqu.pop() << endl; // Should pop "hi" since it has the lowest priority (shortest length)




	PriorityQueue<int, int(*)(int)> intQue([](int x) { return x; }); // Create a priority queue for integers with a lambda function as the priority function
	intQue.push(5);
	intQue.push(10);
	intQue.push(3);
	intQue.push(1000);
	intQue.push(1);
	
	cout << "\nQueue for Integers: " << endl;

	cout << "Popped: " << intQue.pop() << endl; // Should pop 1000 since it has the highest priority (largest value)
	cout << "Popped: " << intQue.pop() << endl;
	cout << "Popped: " << intQue.pop() << endl;	
	cout << "Popped: " << intQue.pop() << endl; 
	cout << "Popped: " << intQue.pop() << endl; // Should pop 1 since it has the lowest priority (smallest value)
		
		




}




