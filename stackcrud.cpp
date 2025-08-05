#include <iostream>
using namespace std;

class stack
{
private:
    int capacity;
    int *arr;
    int top;
    int count;

public:
    stack(int capacity)
    {
        this->capacity = capacity;
        arr = new int[capacity];
        top = -1;
        this->count = 0;
    }

    ~stack()
    {
        delete[] arr;
    }

    void push(int element)
    {
        if (this->top == this->capacity - 1)
        {
            cout << "Stack is full" << endl;
        }
        else
        {
            this->top++;
            this->arr[this->top] = element;
            this->count++;
        }
    }

    void pop()
    {
        if (this->top == -1)
        {
            cout << "Stack is Empty" << endl;
        }
        else
        {
            this->top--;
            this->count--;
        }
    }

    void peek()
    {
        if (this->top == -1)
        {
            cout << "Stack is Empty" << endl;
        }
        else
        {
            cout << "Peek: " << arr[this->top] << endl;
        }
    }

    void Display()
    {
        if (this->top == -1)
        {
            cout << "Stack is Empty" << endl;
        }
        else
        {
            for (int i = top; i >= 0; i--)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }

    void isEmpty()
    {
        if (this->top == -1)
        {
            cout << "Stack is Empty" << endl;
        }
        else
        {
            cout << "Stack is not Empty" << endl;
        }
    }

    void isFull()
    {
        if (this->top == this->capacity - 1)
        {
            cout << "Stack is full" << endl;
        }
        else
        {
            cout << "Stack is not full" << endl;
        }
    }

    void Size()
    {
        cout << "Size of Stack is " << this->count << endl;
    }

    // Helper function to insert element at bottom
    void insertAtBottom(int element)
    {
        if (top == -1)
        {
            push(element);
            return;
        }

        int temp = arr[top];
        pop();
        insertAtBottom(element);
        push(temp);
    }

    // Function to reverse the stack
    void reverseStack()
    {
        if (top == -1)
        {
            return;
        }

        int temp = arr[top];
        pop();
        reverseStack();
        insertAtBottom(temp);
    }
};

int main()
{
    int size, choice, element;
    cout << "Enter Size: ";
    cin >> size;
    stack s(size);

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. IsEmpty";
        cout << "\n6. IsFull";
        cout << "\n7. Size";
        cout << "\n8. Reverse Stack";
        cout << "\n0. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Element: ";
            cin >> element;
            s.push(element);
            break;
        case 2:
            s.pop();
            break;
        case 3:
            s.peek();
            break;
        case 4:
            s.Display();
            break;
        case 5:
            s.isEmpty();
            break;
        case 6:
            s.isFull();
            break;
        case 7:
            s.Size();
            break;
        case 8:
            s.reverseStack();
            cout << "Stack Reversed!" << endl;
            break;
        case 0:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid Choice" << endl;
            break;
        }
    } while (choice != 0);

    return 0;
}