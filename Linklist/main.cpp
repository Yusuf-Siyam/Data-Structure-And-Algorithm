include<iostream>
using namespace std;


struct Node {
	int data;
	struct Node* next;
};

struct Node* head = NULL;

struct Node* createNode(int val)
{
	struct Node* newNode = new Node;
	newNode -> data = val;
	newNode -> next = NULL;
	return newNode;
}

//Insert

void insertAtBeginning(int newVal)
{	struct Node* newNode = createNode(newVal);
	newNode -> next = head;
	head = newNode;
}

void insertAtEnd(int newVal)
{
	struct Node* newNode = createNode(newVal);
	if(head == NULL)
	{
		head = newNode;
		return;
	}
	struct Node* traveller = head;
	while( traveller -> next != NULL)
	{
		traveller = traveller -> next;
	}
	traveller -> next = newNode;

}

void insertAfterValue(int newVal, int givenVal)
{
	struct Node* traveller = head;
	if(head == NULL)
	{
	
		return;
	}
	while(traveller != NULL)
	{
		if( traveller -> data == givenVal )
		{
			
			struct Node* newNode = createNode(newVal);
			struct Node* tmp = traveller -> next;
			traveller -> next = newNode;
			newNode -> next = tmp;
			return;
		}
		traveller = traveller ->next;

	}
}

//Delete


void deleteFirst()
{
	if(head == NULL)
	{
		cout << "Empty Linked List" << endl; 
		return;
	}
	struct Node *temp = head;
	head = temp -> next;
	delete(temp);
}


void deleteLast()
{

	struct Node *traveller,*follower;
	traveller = head;
	follower = NULL;
	// Empty Linked List
	if(head == NULL)
	{	
		cout<< "Empty " << endl;
		return;
	}	
	//Only one node
	if( head->next ==NULL)
	{
		delete(head);
		head = NULL;
		return;
	}
	while(traveller -> next != NULL)
	{
		follower = traveller;
		traveller = traveller -> next;
	}
	follower -> next = NULL;
	delete ( traveller);
}



void deleteGivenValue(int givenVal)
{
	struct Node *traveller,*follower;
	traveller = head;
	follower = NULL;

	// Empty Linked List
	if( head == NULL)
	{
		cout << "Empty linked list "<<endl;
		return;
	}	
	while(traveller != NULL)
	{
		if(traveller -> data == givenVal)
		{	
			struct Node* temp = traveller -> next;
			follower -> next = temp;
			delete(traveller);
			return;
		}
		follower = traveller;
		traveller = traveller -> next;
	}
}

void search_ll(int key)
{
	struct Node* traveller = head;
	while(traveller!=NULL)
	{
		if( traveller -> data == key)
		{
			cout<<" Found !"<<endl;
			return;
		}
		traveller = traveller -> next;
	}
	cout<<" Not found " <<endl;
}

void print_ll()
{
	struct Node* traveller = head;

	while(traveller != NULL)
	{
		cout <<" " << traveller -> data ;
		traveller =  traveller -> next;
	}
	cout<<endl;
}

int main()
{
	insertAtEnd(10);
	insertAtEnd(20);
	insertAtEnd(30);
	insertAtEnd(40);
	print_ll();
	
}
