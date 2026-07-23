#include<iostream>
using namespace std;

struct Linkedlist{
    int data;
    Linkedlist* next;
};

Linkedlist* head = NULL;

Linkedlist* createNode(){
    Linkedlist* newNode = new Linkedlist;
    
    cout<<"Enter data of the node :";
    cin>>newNode->data;

    newNode->next = NULL;

    
    return newNode;
}

void insertStart(){
    Linkedlist* newNode = createNode();

    if(head == NULL){
        head = newNode;
    }
    else{
        newNode->next = head;
        head = newNode;
    }
    cout<<"Node create successfully"<<endl;

}

void deleteStart(){
    if(head == NULL){
        cout<<"There is no node to delete"<<endl;
        return;
    }
    else{
        Linkedlist* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    cout<<"Node deleted successfully"<<endl;
}

void deleteEnd()
{
    if (head == NULL)
    {
        cout << "There is no node present to delete" << endl;
        return;
    }
    Linkedlist *temp = head;

    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    Linkedlist *temp1 = temp->next;
    temp->next = NULL;
    delete temp1;
    cout << "Node deleted successfully from end" << endl;
}

void deleteMiddle()
{
    if (head == NULL)
    {
        cout << "There is no node present" << endl;
        return;
    }

    int pos;
    cout << "Enter the position you want to delete: ";
    cin >> pos;

    int count = 0;
    Linkedlist *temp = head;

    while (temp)
    {
        count++;
        temp = temp->next;
    }

    if (pos < 1 || pos > count)
    {
        cout << "Invalid Position" << endl;
        return;
    }

    if (pos == 1)
    {
        deleteStart();
        return;
    }

    if (pos == count)
    {
        deleteEnd();
        return;
    }

    temp = head;

    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    Linkedlist *temp2 = temp->next;
    temp->next = temp2->next;
    delete temp2;

    cout << "Node deleted successfully" << endl;
}

void display(){
    if(head == NULL){
        cout<<"There is no node present"<<endl;
        return;
    }
    else{
        Linkedlist* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
    cout<<endl;

}

int main(){
    cout<<"1. Insert from start"<<endl;
    cout << "2. Insert from middle" << endl;
    cout << "3. Insert from end" << endl;
    cout << "4. Delete from start" << endl;
    cout << "5. Delete from middle" << endl;
    cout << "6. Delete from end"<< endl;
    cout << "7. Display"<<endl;
    cout << "8. Exit"<<endl;

    while(true){
        cout<<"Enter a choice :";
        int choice;
        cin>>choice;

        switch(choice){
            case 1:
                insertStart();
                break;
            case 4:
                deleteStart();
                break;
            case 5:
                deleteMiddle();
                break;    
            case 6:
                deleteEnd();
                break;        
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                cout<<"Wrong Choice"<<endl;            
        }
    }
}