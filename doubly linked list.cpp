#include<iostream>
using namespace std;

class Node
{
	public:
	int data;
	Node *prev;
	Node *next;
};

class DoublyLinkedlist
{
	public:
	Node *head;

	DoublyLinkedlist()
	{
		head=NULL;
	}

//Insert At First
void insertAtFirst(int item)
{
	Node *newNode=new Node();
	newNode->data=item;
	newNode->prev=NULL;
	newNode->next=head;

	if(head!=NULL)
	head->prev=newNode;

	head=newNode;

	cout<<"Node Insert At First"<<endl;
}

//Insert At Last
void insertAtLast(int item)
{
	Node *newNode=new Node();
	newNode->data=item;
	newNode->next=NULL;

	if(head==NULL)
	{
		newNode->prev=NULL;
		head=newNode;
	}
	else
	{
		Node *temp=head;

		while(temp->next!=NULL)
		temp=temp->next;

		temp->next=newNode;
		newNode->prev=temp;
	}

	cout<<"Node Insert At Last"<<endl;
}

//Insert At Position
void insertAtPosition(int item,int pos)
{
	Node *temp=head;

	for(int i=1;i<pos-1;i++)
	temp=temp->next;

	Node *newNode=new Node();
	newNode->data=item;

	newNode->next=temp->next;
	newNode->prev=temp;

	if(temp->next!=NULL)
	temp->next->prev=newNode;

	temp->next=newNode;

	cout<<"Node Insert At Position"<<endl;
}

//Insert Before Value
void insertBeforeValue(int item,int value)
{
	Node *temp=head;

	while(temp!=NULL && temp->data!=value)
	temp=temp->next;

	if(temp==NULL)
	{
		cout<<"Value Not Found"<<endl;
		return;
	}

	Node *newNode=new Node();
	newNode->data=item;

	newNode->next=temp;
	newNode->prev=temp->prev;

	if(temp->prev!=NULL)
	temp->prev->next=newNode;
	else
	head=newNode;

	temp->prev=newNode;

	cout<<"Node Insert Before Value"<<endl;
}

//Insert After Value
void insertAfterValue(int item,int value)
{
	Node *temp=head;

	while(temp!=NULL && temp->data!=value)
	temp=temp->next;

	if(temp==NULL)
	{
		cout<<"Value Not Found"<<endl;
		return;
	}

	Node *newNode=new Node();
	newNode->data=item;

	newNode->next=temp->next;
	newNode->prev=temp;

	if(temp->next!=NULL)
	temp->next->prev=newNode;

	temp->next=newNode;

	cout<<"Node Insert After Value"<<endl;
}

//Delete At First
void deleteAtFirst()
{
	if(head==NULL)
	{
		cout<<"List Empty"<<endl;
		return;
	}

	Node *temp=head;
	head=head->next;

	if(head!=NULL)
	head->prev=NULL;

	delete temp;

	cout<<"Delete First Node"<<endl;
}

//Delete At Last
void deleteAtLast()
{
	if(head==NULL)
	{
		cout<<"List Empty"<<endl;
		return;
	}

	Node *temp=head;

	while(temp->next!=NULL)
	temp=temp->next;

	if(temp->prev!=NULL)
	temp->prev->next=NULL;
	else
	head=NULL;

	delete temp;

	cout<<"Delete Last Node"<<endl;
}

//Delete At Position
void deleteAtPosition(int pos)
{
	Node *temp=head;

	for(int i=1;i<pos;i++)
	temp=temp->next;

	temp->prev->next=temp->next;

	if(temp->next!=NULL)
	temp->next->prev=temp->prev;

	delete temp;

	cout<<"Node Deleted At Position"<<endl;
}

//Delete Before Value
void deleteBeforeValue(int value)
{
	Node *temp=head;

	while(temp!=NULL && temp->data!=value)
	temp=temp->next;

	if(temp==NULL || temp->prev==NULL)
	{
		cout<<"Deletion Not Possible"<<endl;
		return;
	}

	Node *del=temp->prev;

	if(del->prev!=NULL)
	del->prev->next=temp;
	else
	head=temp;

	temp->prev=del->prev;

	delete del;

	cout<<"Node Deleted Before Value"<<endl;
}

//Delete After Value
void deleteAfterValue(int value)
{
	Node *temp=head;

	while(temp!=NULL && temp->data!=value)
	temp=temp->next;

	if(temp==NULL || temp->next==NULL)
	{
		cout<<"Deletion Not Possible"<<endl;
		return;
	}

	Node *del=temp->next;

	temp->next=del->next;

	if(del->next!=NULL)
	del->next->prev=temp;

	delete del;

	cout<<"Node Deleted After Value"<<endl;
}

//Search the value
void search(int value)
{
	Node *temp=head;

	while(temp!=NULL)
	{
		if(temp->data==value)
		{
			cout<<"Record Found"<<endl;
			return;
		}

		temp=temp->next;
	}

	cout<<"Record Not Found"<<endl;
}

//CountNode
void countNode()
{
	Node *temp=head;
	int count=0;

	while(temp!=NULL)
	{
		count++;
		temp=temp->next;
	}

	cout<<"Total Nodes : "<<count<<endl;
}

//Update
void updateRecord(int oldVal,int newVal)
{
	Node *temp=head;

	while(temp!=NULL)
	{
		if(temp->data==oldVal)
		{
			temp->data=newVal;
			cout<<"Record Updated"<<endl;
			return;
		}

		temp=temp->next;
	}

	cout<<"Value Not Found"<<endl;
}

//Reverse
void reverseList()
{
	Node *temp=NULL;
	Node *current=head;

	while(current!=NULL)
	{
		temp=current->prev;
		current->prev=current->next;
		current->next=temp;
		current=current->prev;
	}

	if(temp!=NULL)
	head=temp->prev;

	cout<<"List Reversed"<<endl;
}

//Sorting
void sortList()
{
	Node *i,*j;
	int temp;

	for(i=head;i!=NULL;i=i->next)
	{
		for(j=i->next;j!=NULL;j=j->next)
		{
			if(i->data>j->data)
			{
				temp=i->data;
				i->data=j->data;
				j->data=temp;
			}
		}
	}

	cout<<"List Sorted"<<endl;
}

//Display
void display()
{
	Node *temp=head;

	if(head==NULL)
	cout<<"List Empty"<<endl;

	else
	{
		while(temp!=NULL)
		{
			cout<<temp->data<<"<->";
			temp=temp->next;
		}

		cout<<endl;
	}
}

};

int main()
{
	DoublyLinkedlist obj;
	int choice,value,value2,pos;

	do
	{
		cout<<"1.Insert At First"<<endl;
		cout<<"2.Insert At Last"<<endl;
		cout<<"3.Insert At Position"<<endl;
		cout<<"4.Insert Before Value"<<endl;
		cout<<"5.Insert After Value"<<endl;
		cout<<"6.Delete At First"<<endl;
		cout<<"7.Delete At Last"<<endl;
		cout<<"8.Delete At Position"<<endl;
		cout<<"9.Delete Before Value"<<endl;
		cout<<"10.Delete After Value"<<endl;
		cout<<"11.Search"<<endl;
		cout<<"12.Count Node"<<endl;
		cout<<"13.Update Record"<<endl;
		cout<<"14.Reverse List"<<endl;
		cout<<"15.Sort List"<<endl;
		cout<<"16.Display"<<endl;
		cout<<"17.Exit"<<endl;

		cout<<"Enter Choice : ";
		cin>>choice;

		switch(choice)
		{
			case 1:
			cout<<"Enter Value : ";
			cin>>value;
			obj.insertAtFirst(value);
			break;

			case 2:
			cout<<"Enter Value : ";
			cin>>value;
			obj.insertAtLast(value);
			break;

			case 3:
			cout<<"Enter Value : ";
			cin>>value;
			cout<<"Enter Position : ";
			cin>>pos;
			obj.insertAtPosition(value,pos);
			break;

			case 4:
			cout<<"Enter Value : ";
			cin>>value;
			cout<<"Before Which Value : ";
			cin>>value2;
			obj.insertBeforeValue(value,value2);
			break;

			case 5:
			cout<<"Enter Value : ";
			cin>>value;
			cout<<"After Which Value : ";
			cin>>value2;
			obj.insertAfterValue(value,value2);
			break;

			case 6:
			obj.deleteAtFirst();
			break;

			case 7:
			obj.deleteAtLast();
			break;

			case 8:
			cout<<"Enter Position : ";
			cin>>pos;
			obj.deleteAtPosition(pos);
			break;

			case 9:
			cout<<"Enter Value : ";
			cin>>value;
			obj.deleteBeforeValue(value);
			break;

			case 10:
			cout<<"Enter Value : ";
			cin>>value;
			obj.deleteAfterValue(value);
			break;

			case 11:
			cout<<"Enter Value : ";
			cin>>value;
			obj.search(value);
			break;

			case 12:
			obj.countNode();
			break;

			case 13:
			cout<<"Enter Old Value : ";
			cin>>value;
			cout<<"Enter New Value : ";
			cin>>value2;
			obj.updateRecord(value,value2);
			break;

			case 14:
			obj.reverseList();
			break;

			case 15:
			obj.sortList();
			break;

			case 16:
			obj.display();
			break;
		}

	}
	while(choice!=17);

	return 0;
}