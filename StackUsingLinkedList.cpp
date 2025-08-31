#include <iostream>
using namespace std;

struct node
{
    int data;   // تخزن الفاليو
    node* next;  // البيونتر بتاع النيكسد نود

};

node* top = NULL;  // الهيد بيشاور علي نود

void push(int value);
int pop();
void display();

int main()
{
    push(5);
    push(10);
    push(15);
    push(7);
    push(27);

    display();

    cout << "Last element = " << pop() << endl;

    display();


}

void push(int value)
{
    node* first_node = new node;  // اعمل نود جديده
    first_node->data = value;    // جزء الداتا بتاعتها احط فيه الفاليو
    first_node->next = top;      // النيكسد بتاع النود دا هيشاور علي النود اللي كان التوب بيشاور عليها 
    top = first_node;           // اخلي التوب يشاور علي النود الجديده


}

int pop()
{
    int value;
    if (top == NULL)
    {
        cout << "stack underflow" << endl;
        return -1;
    }
    else
    {
        node* first_node = top;      // بيونتر بيشاور علي اول نود
        value = first_node->data;     // اخد الداتا بتاع اول نود واحطها ف متغير فاليو
        top = first_node->next;       // اخلي التوب يشاور علي النود التانيه
        delete (first_node);          // امسح اول نود
        return value;               // ارجع قيمه اللي كانت ف اول نود


    }

}

void display()
{

    if (top == NULL)
    {
        cout << "stack underflow." << endl;
    }
    else
    {
        node* current_node = top;   // بيشاور علي اول نود
      

        while (current_node != NULL)    // هيقف عند اخر نود
        {
            cout << current_node->data << "\t";   // يطبع الداتا
            current_node = current_node->next;   // ينقل علي النود اللي بعدها

        }
    }

    cout << endl;

}