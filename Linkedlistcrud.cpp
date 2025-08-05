#include <iostream>
using namespace std;
class NODE
{
public:
    int data;
    NODE *next;

    NODE(int data)
    {
        this->data = data;
        this->next = next;
    }
};
class LinkedList
{
public:
    NODE *head;
    int size;

    LinkedList()
    {
        this->head = NULL;
        size = 0;
    }
    void AddAtBegin(int data)
    {
        NODE *newNode = new NODE(data);
        newNode->next = this->head;
        this->head = newNode;
        this->size++;
    }
    void AddAtEnd(int data)
    {
        NODE *newNode = new NODE(data);
        if (this->head == NULL)
        {
            this->head = newNode;
        }
        else
        {
            NODE *ptr = this->head;
            while (ptr->next != NULL)
            {
                ptr = ptr->next;
            }
            ptr->next = newNode;
        }
        this->size++;
    }
    void AddPosition(int data, int position)
    {
        NODE *newNode = new NODE(data);
        if (position == 0)
        {
            newNode->next = this->head;
            this->head = newNode;
        }
        else
        {
            NODE *ptr = head;
            for (int i = 0; i < position - 1; i++)
            {
                ptr = ptr->next;
            }
            newNode->next = ptr->next;
            ptr->next = newNode;
        }
        this->size++;
    }
    void Update(int element, int position)
    {
        if (position < 0 && position > this->size)
        {
            cout << "Invalid" << endl;
        }
        else
        {
            NODE *ptr = this->head;
            for (int i = 0; i < position; i++)
            {
                ptr = ptr->next;
            }
            ptr->data = element;
        }
    }
    void DeleteAtBegin()
    {
        if (this->head == NULL || this->size == 0)
        {
            cout << "List is Empty" << endl;
        }
        NODE *ptr = this->head;
        head = this->head->next;
        delete ptr;
        ptr = NULL;
        this->size--;
    }
    void DeleteAtEnd()
    {
        if (this->head == NULL || this->size == 0)
        {
            cout << "List is Empty" << endl;
        }
        NODE *ptr = this->head;
        while (ptr->next->next != NULL)
        {
            ptr = ptr->next;
        }
        delete ptr->next;
        ptr->next = NULL;
        delete ptr;
        this->size--;
    }
    void DeleteAtPosition(int position)
    {
        if (this->head == NULL || this->size == 0)
        {
            cout << "List is Empty" << endl;
        }
        NODE *prev = this->head;
        NODE *current = this->head;
        for (int i = 0; i < position; i++)
        {
            current = current->next;
        }
        for (int i = 0; i < position - 1; i++)
        {
            prev = prev->next;
        }
        prev->next = current->next;
        delete current;
        current = NULL;
        prev = NULL;
        delete prev;
        this->size--;
    }
    void rev()
    {
        NODE *prev = NULL, *current = head, *next = NULL;

        while (current != NULL)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }   
        head = prev;
    }
    void search(int position)
    {
        if (position < 0 || this->size == 0)
        {
            cout << "Invalid Position" << endl;
        }

        NODE *ptr = this->head;
        for (int i = 0; i < position; i++)
        {
            ptr = ptr->next;
        }

        cout << "Element at Position " << position << " is: " << ptr->data << endl;
    }
    void Display()
    {
        NODE *ptr = this->head;
        while (ptr != NULL)
        {
            cout << ptr->data << endl;
            ptr = ptr->next;
        }
    }
};

int main()
{
    LinkedList list;
    int choice, elements, position;
    do
    {
        cout << "1 Insert At Begin" << endl;
        cout << "2 Insert At Ending" << endl;
        cout << "3 Position" << endl;
        cout << "4 Update Elements" << endl;
        cout << "5 Delete Elements At Begin" << endl;
        cout << "6 Delete Elements At End" << endl;
        cout << "7 Delete Element At Position" << endl;
        cout << "8 Reverse Elements" << endl;
        cout << "9 Search Element Using Position" << endl;
        cout << "10 Display All Elements" << endl;
        cout << "0 Exit" << endl;

        cout << "Enter Your Choice:";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Element:";
            cin >> elements;
            list.AddAtBegin(elements);
            cout << "Elements add Successfully";

            break;
        case 2:
            cout << "Enter Element:";
            cin >> elements;
            list.AddAtEnd(elements);
            cout << "Elements add Successfully";

            break;
        case 3:
            cout << "Enter Element:";
            cin >> elements;
            cout << "Enter Position:";
            cin >> position;
            list.AddPosition(elements, position);
            cout << "Elements add Successfully";

            break;
        case 4:
            cout << "Enter Position For Update: ";
            cin >> position;
            cout << "Enter Elements";
            cin >> elements;
            list.Update(position, elements);

            cout << "Elements Update Successfully" << endl;
            break;
        case 5:
            list.DeleteAtBegin();
            cout << "First Elements Deleted" << endl;
            break;
        case 6:
            list.DeleteAtEnd();
            cout << "Last Elements Deleted" << endl;
            break;
        case 7:
            cout << "Enter Position For Delete Element: ";
            cin >> position;
            list.DeleteAtPosition(position);

            cout << "Element Dlete Successfully!!" << endl;
            break;
        case 8:

            list.rev();

            cout << "Element Revrse Successfully!!" << endl;
            break;
        case 9:
            cout << "Enter Position For Search Element: ";
            cin >> position;
            list.search(position);
            break;
        case 10:
            list.Display();
            break;

        default:
            cout << "Invalid" << endl;
            break;
        }

    } while (choice != 0);
}