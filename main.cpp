#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <queue>
#include <stack>
#include <array>
#include <stack>

using namespace std;

// Programming Problems:

// 1.) Write a C++ program to find the middle of a linked list.
// 2.) Write a C++ program to reverse a linked list
// 3.) Write a C++ program to detect cycle in a linked list

struct Node {
    int data; // Value
    Node *next; // Pointer to move forward.
};

void insertAtEnd(Node *&head, int data) {
    Node *newNode = new Node();
    newNode->data = data;
    newNode->next = nullptr;
    if (head == nullptr) {
        head = newNode;
    } else {
        Node *temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void deleteAtEnd(Node *&head, int data) {
    if (head == nullptr) return;

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }

    Node *temp = head->next;
    Node *dummy = head;
    while (temp->next != nullptr) {
        temp = temp->next;
        dummy = dummy->next;
    }
    delete temp;
    dummy->next = nullptr;
}

// #1.
Node *findMiddle(Node *head) {
    Node *slow = head;
    Node *fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// #2.
Node *reverseList(Node *head) {
    Node *prev = nullptr;
    Node *curr = head;
    Node *nxt = nullptr;

    while (curr != nullptr) {
        nxt = curr->next;
        curr->next = prev; 
        prev = curr; 
        curr = nxt; 
    }

    return prev;
}

// #3.
Node *detectCycle(Node *head) {
    Node *fast = head;
    Node *slow = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow) {
            return slow;
            break;
        }
    }
}

// #4. Write a swap function using bitwise operators.
void swap(int &a, int &b) {
    cout << a << " " << b << endl;
    a = a ^ b; // a = 5 = 0101. b = 2 = 0010. a ^ b = 0111
    b = b ^ a; // b ^ a = 0101.
    a = a ^ b; // a ^ b = 0010
    cout << a << " " << b << endl;
}

// 5. Write a function to check if a number is power of 2 using bitwise operators.
bool isPowerofTwo(int &x) {
    return (x > 0 && (x & (x - 1)) == 0); // 8 = 1000. 7 = 0111. 8 ^ 7 = 0000.
}

// 6.) You have a sorted array of integers where there could be duplicate elements in the array. You need to remove the duplicates from the original array, i.e., the array will contain only the unique elements. Return the number of unique elements in the array.
void removeDuplicates(vector<int>& numbers) {
    map <int, int> mp;
    for (const auto& nums : numbers) { // Populates the map.
        mp[nums]++;
    }

    cout << "[";
    for (const auto& pair : mp) {
        cout << pair.first << " "; // Iterates the "keys" from the map.
    }
    cout << "]" << mp.size() << endl;
}

// 7.)  You are given an array where the number of elements in the array is n. There is exactly one element in the array that appears more than n/2 times. Find that element.

void findMajority(vector<int>& numbers, int n) {
map <int , int> mp;
    for (const auto& nums : numbers) {
        mp[nums]++; // Populates map.
    }
    for (const auto& pair : mp) {
        if (pair.second > n/2) {
            cout << pair.first << " ";
        }
    }
}

// 8.) Write a sorting function to sort number of integers (bubble sort).
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j+1]) swap(arr[j], arr[j+1]);
        }
    }
}

// 9.) Given a string consisting of only parentheses, i.e., ‘(’, ‘)’, ‘{’, ‘}’, ‘[’, ‘]’, return true or false if the given string is a valid string. A string is valid if for every open parenthesis, there is a matching closing parenthesis.

bool isValidString(string& s) {
    stack<char> st;
    if (s.length() % 2 != 0) return false; // Need an even # of characters for there to be a valid solution.

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') { // Pushes left bracket to the stack.
            st.push(c);
        } else {
            if ((c == ')' && st.top() == '(') || (c == '}' && st.top() == '{') || (c == ']' && st.top() == '[')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    return st.empty();
}

// 10.) Write a C++ function to be able to find moving average for a data stream of integer.
class MovingAverage {
private:
    int maxSize; // Max size of window moving average.
    double windowSum; // Sum of numbers within moving sum.
    std::queue<int> window;

public:
    // Constructor to initialize the sliding window size
    MovingAverage(int size) : maxSize(size), windowSum(0.0) {}

    // Function to add a new integer from the stream and return the current moving average
    double next(int val) {
        // If the window is full, remove the oldest element from the sum and the queue
        if (window.size() == maxSize) {
            windowSum -= window.front();
            window.pop();
        }

        // Add the new value to the queue and the running sum
        window.push(val);
        windowSum += val;

        // Return the current average
        return windowSum / window.size();
    }
};

// 11.) Given two strings s and t, return true if t is an anagram of s, and false otherwise.
bool isAnagram(string& s, string& t) {
    if (s.length() != t.length()) return false; // Words need to be same length to be an anagram.
    map <char, char> mp; // Populates map with characters from first word.
    for (char c : s) {
        mp[c]++;
    }
    for (char c : t) { // Subtracts characters from map.
        mp[c]--;
    }

    if (mp.size() == 0) {
        return true;
    } else {
        return false;
    }

}

int main() {
    

    return 0;
}
