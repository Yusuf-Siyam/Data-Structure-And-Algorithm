#include <iostream>
using namespace std;

// 1. Design and Create a Character Linked List
struct Node {
    char data;
    struct Node* next;
};

struct Node* head = NULL;

struct Node* createNode(char val) {
    struct Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// 2. Print the Linked List
void printLL() {
    struct Node* traveller = head;
    while (traveller != NULL) {
        cout << traveller->data;
        traveller = traveller->next;
    }
    cout << endl;
}

// 3. Count the Nodes
int countNode() {
    int count = 0;
    struct Node* traveller = head;
    while (traveller != NULL) {
        count++;
        traveller = traveller->next;
    }
    return count;
}

// 4. Search for a Value
bool search(char value) {
    struct Node* traveller = head;
    while (traveller != NULL) {
        if (traveller->data == value) {
            return true;
        }
        traveller = traveller->next;
    }
    return false;
}

// 5. Insert at the Head
void insertHead(char newVal) {
    struct Node* newNode = createNode(newVal);
    newNode->next = head;
    head = newNode;
}

// 6. Insert at the End
void insertLast(char newVal) {
    struct Node* newNode = createNode(newVal);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* traveller = head;
    while (traveller->next != NULL) {
        traveller = traveller->next;
    }
    traveller->next = newNode;
}

// 7. Insert after a Given Value
void insertAfterGivenValue(char givenVal, char newVal) {
    struct Node* traveller = head;
    while (traveller != NULL) {
        if (traveller->data == givenVal) {
            struct Node* newNode = createNode(newVal);
            newNode->next = traveller->next;
            traveller->next = newNode;
            return;
        }
        traveller = traveller->next;
    }
    cout << "Value '" << givenVal << "' not found in the list." << endl;
}

// 8. Delete the Head
void deleteHead() {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }
    struct Node* temp = head;
    head = head->next;
    delete temp;
}

// 9. Delete the Last Node
void deleteLast() {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }
    // If there's only one node
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }
    struct Node* traveller = head;
    struct Node* follower = NULL;
    while (traveller->next != NULL) {
        follower = traveller;
        traveller = traveller->next;
    }
    follower->next = NULL;
    delete traveller;
}

// 10. Delete a Given Value
void deleteGivenValue(char givenVal) {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }

    // If the head node itself holds the value
    if (head->data == givenVal) {
        deleteHead();
        return;
    }

    struct Node* traveller = head;
    struct Node* follower = NULL;

    while (traveller != NULL) {
        if (traveller->data == givenVal) {
            follower->next = traveller->next;
            delete traveller;
            return;
        }
        follower = traveller;
        traveller = traveller->next;
    }
    cout << "Value '" << givenVal << "' not found in the list." << endl;
}

int main() {
    // Task 1: Construct a -> b -> c -> d using createNode()
    head = createNode('a');
    head->next = createNode('b');
    head->next->next = createNode('c');
    head->next->next->next = createNode('d');

    // Task 2: Print
    cout << "List: ";
    printLL(); // Output: abcd

    // Task 3: Count
    cout << "Count: " << countNode() << endl; // Output: 4

    // Task 4: Search
    cout << "Search 'c': " << (search('c') ? "true" : "false") << endl;
    cout << "Search 'x': " << (search('x') ? "true" : "false") << endl;

    // Task 5: Insert at Head
    insertHead('z');
    cout << "After insertHead('z'): ";
    printLL();

    // Task 6: Insert at End
    insertLast('e');
    cout << "After insertLast('e'): ";
    printLL();

    // Task 7: Insert after a Given Value
    insertAfterGivenValue('b', 'x');
    cout << "After insertAfterGivenValue('b', 'x'): ";
    printLL();

    // Task 8: Delete Head
    deleteHead();
    cout << "After deleteHead(): ";
    printLL();

    // Task 9: Delete Last
    deleteLast();
    cout << "After deleteLast(): ";
    printLL();

    // Task 10: Delete Given Value
    deleteGivenValue('x');
    cout << "After deleteGivenValue('x'): ";
    printLL();

    return 0;
}
//-----------------------------------searching
#include <iostream>
using namespace std;

// Problem 1: Binary Search in an Ascending Array
int bin_search_asc(int arr[], int n, int element) {
    int start = 0, end = n - 1, mid;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == element) {
            return mid;
        } else if (arr[mid] < element) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1;
}

// Problem 2: Binary Search in a Descending Array
int bin_search_desc(int arr[], int n, int element) {
    int start = 0, end = n - 1, mid;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == element) {
            return mid;
        } else if (arr[mid] > element) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1;
}

// Problem 3: Find First Occurrence of a Number
int bin_search_first_occurence(int arr[], int n, int element) {
    int start = 0, end = n - 1, mid;
    int result = -1;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == element) {
            result = mid;
            end = mid - 1; // Keep searching left
        } else if (arr[mid] < element) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return result;
}

// Problem 4: Find Last Occurrence of a Number
int bin_search_last_occurence(int arr[], int n, int element) {
    int start = 0, end = n - 1, mid;
    int result = -1;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == element) {
            result = mid;
            start = mid + 1; // Keep searching right
        } else if (arr[mid] < element) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return result;
}

// Problem 5: Find Insert Position
int find_insert_position(int arr[], int n, int element) {
    int start = 0, end = n - 1, mid;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == element) {
            return mid;
        } else if (arr[mid] < element) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return start; // 'start' is the insertion index if not found
}

// Problem 6: Square Root of an Integer (Perfect Square)
int integer_sqrt(int n) {
    int start = 0, end = n;
    while (start <= end) {
        long long mid = start + (end - start) / 2;
        long long square = mid * mid;

        if (square == n) {
            return mid;
        } else if (square < n) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1; // Only reached if n is not a perfect square
}

int main() {
    // Problem 1 test
    int arr1[] = {1, 3, 5, 7, 9};
    cout << "Problem 1 (Asc): " << bin_search_asc(arr1, 5, 5) << endl;

    // Problem 2 test
    int arr2[] = {9, 7, 5, 3, 1};
    cout << "Problem 2 (Desc): " << bin_search_desc(arr2, 5, 5) << endl;

    // Problem 3 & 4 test
    int arr3[] = {1, 2, 2, 2, 3, 4};
    cout << "Problem 3 (First Occ): " << bin_search_first_occurence(arr3, 6, 2) << endl;
    cout << "Problem 4 (Last Occ): " << bin_search_last_occurence(arr3, 6, 2) << endl;

    // Problem 5 test
    int arr5[] = {1, 3, 5, 7};
    cout << "Problem 5 (Insert Pos): " << find_insert_position(arr5, 4, 4) << endl;

    // Problem 6 test
    cout << "Problem 6 (Sqrt of 25): " << integer_sqrt(25) << endl;

    return 0;
}
//-----------------selection short
#include<iostream>
using namespace std;


void selection_sort_asc(int arr[],int n)
{

	int max_value,max_index;

	for( int black = n-1 ; black >=1 ; black --)
	{
		max_value = arr[0];
		max_index = 0;
		for(int red = 0; red <=black; red++)
		{
			if( arr[red] > max_value)
			{
				max_value = arr[red];
				max_index = red;
			}
		}
		swap(arr[max_index], arr[black]);
	}


}


void selection_sort_desc(int arr[],int n)
{


	int min_value, min_index;

	for( int black = n-1 ; black >=1 ; black --)
	{
		min_value = arr[0];
		min_index = 0;
		for(int red = 0; red <=black; red++)
		{
			if( arr[red] < min_value)
			{
				min_value = arr[red];
				min_index = red;
			}
		}
		swap(arr[min_index], arr[black]);
	}


}

void print_arr(int arr[],int n)
{
	for(int i = 0 ; i < n; i++)
	{
		cout << arr[i] <<" ";
	}
	cout<<endl;
}


//Sort the array based on absolute values

void selection_sort_abs(int arr[],int n)
{

	int max_value,max_index;

	for( int black = n-1 ; black >=1 ; black --)
	{
		max_value = arr[0];
		max_index = 0;
		for(int red = 0; red <=black; red++)
		{
			if( abs( arr[red]) > abs( max_value) )
			{
				max_value = arr[red];
				max_index = red;
			}
		}
		swap(arr[max_index], arr[black]);
	}


}

void selection_sort_first_half(int arr[],int n)
{
	int max_value,max_index;
	for(int black = n/2 - 1 ; black >=1;black --)
	{
		max_value = arr[0];
		max_index = 0;
		for(int red = 0 ; red<=black ; red++)
		{
			if ( arr[red] > max_value)
			{
				max_value = arr[red];
				max_index = red;
			}
		}
		swap ( arr[black], arr[max_index]);
	}
}


void selection_sort_second_half(int arr[],int n)
{
	int max_value,max_index;
	for(int black = n-1 ; black > n/2 ;black --)
	{	
		max_value = arr[n/2];
		max_index = n/2;
		for(int red = n/2  ; red<=black ; red++)
		{
			if ( arr[red] > max_value)
			{
				max_value = arr[red];
				max_index = red;
			}
		}
		swap ( arr[black], arr[max_index]);
	}
}

int min_difference(int arr[], int n) {
    if (n < 2) {
        return 0;
    }

    // Step 1: Sort the array in ascending order
    selection_sort_asc(arr, n);

    // Step 2: Check the difference between every adjacent pair
    int min_diff = abs(arr[1] - arr[0]);
    for (int i = 2; i < n; i++) {
        int current_diff = abs(arr[i] - arr[i - 1]);
        if (current_diff < min_diff) {
            min_diff = current_diff;
        }
    }

    return min_diff;
}

int main()
{
	int arr[] =  {55,-11,22,-33,44,-77,12,99};
	int n = 8;
	selection_sort_asc(arr,n);
	print_arr(arr,n);
	selection_sort_desc(arr,n);
	print_arr(arr,n);
	selection_sort_abs(arr,n);
	print_arr(arr,n);
	selection_sort_first_half(arr,n);
	print_arr(arr,n);
	selection_sort_second_half(arr,n);
	print_arr(arr,n);
}
//-----------------bubble sort
#include<iostream>
#include<cmath>
using namespace std;



void bubble_sort_asc(int arr[],int n)
{
	for(int black = n-1; black>0;black--)
	{
		for(int red = 0; red < black ; red++)
		{
			if( arr[red] > arr[red+1] ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}	

void bubble_sort_desc(int arr[],int n)
{
	for(int black = n-1; black>0;black--)
	{
		for(int red = 0; red < black ; red++)
		{
			if( arr[red] < arr[red+1] ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}	

void bubble_sort_abs(int arr[],int n)
{
	for(int black = n-1; black>0;black--)
	{
		for(int red = 0; red < black ; red++)
		{
			if( abs( arr[red] )  > abs(  arr[red+1]) ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}

int count_freq(int arr[], int n, int element)
{
	int cnt = 0;
	for(int i = 0 ; i < n; i++)
	{
		if( arr[i] == element)
		{
			cnt++;
		}
	}
	return cnt;
}

void bubble_sort_freq(int arr[],int n)
{
	for(int black = n-1; black>0;black--)
	{
		for(int red = 0; red < black ; red++)
		{
			if(count_freq(arr,n, arr[red]) > count_freq(arr,n, arr[red+1]) ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}	

void bubble_sort_first_half(int arr[],int n)
{
	for(int black = (n/2)-1; black>0;black--)
	{
		for(int red = 0; red < black ; red++)
		{
			if( arr[red] > arr[red+1] ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}	

void bubble_sort_second_half(int arr[],int n)
{
	for(int black = n-1; black>(n/2);black--)
	{
		for(int red = n/2; red < black ; red++)
		{
			if( arr[red] > arr[red+1] ) 
			{
				swap(arr[red],arr[red+1]);
			}


		}
	}
}


void print_arr(int arr[],int n)
{
	for(int i = 0 ; i < n ; i++)
	{
		cout<< arr[i]<<" ";
	}
	cout<<endl;
	cout<<"-----------------"<<endl;	
}

int main()
{
	int n = 7;
	int arr[]= {33,22,55,11,44,77,66};
	bubble_sort_asc(arr,n);
	print_arr(arr,n);
	bubble_sort_desc(arr,n);
	print_arr(arr,n);
	int arr2[]={-55,11,22,-33,77,-100,50};
	bubble_sort_abs(arr2,n);
	print_arr(arr2,n);
}
