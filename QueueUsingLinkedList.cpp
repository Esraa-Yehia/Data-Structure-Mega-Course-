#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;

};
node* front = NULL;
node* rear = NULL;

void enqueue(int value);
void dequeue();
void display();
int peek();


int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    display(); // 1 2 3 4 5

    dequeue();

    display(); // 2 3 4 5

    cout << "peek = " << peek()<< endl; // 2

    
}

void enqueue(int value)
{
    node* new_node = new node;  // عملت نود جديده 
    new_node->data = value;     // حطيت الفاليو بتاعتها
    new_node->next = NULL;     // جزء النيكست فيها ب نل

    // ابدا بقا ادخلها علي اللينكد ليست و هنا عندي حالتين
    // الحاله الاول انها تكون اول نود ف هخلي الفرونت و الهيد يشاور عليها 
    // طب هعرف منين اذا كانت اول نود ؟؟ هيكون عندك الفرونت والرير ب نل لسه
    // الحاله التانيه انها م تكون اول نود ف هتبدا تربطها ف اللي قبلها ( هتخلي الربر يشاور عليها ) ثم تخليها تساوي الرير

    if (front == NULL)  // اول نود 
    {
        front = rear = new_node;   // الرير و الفرونت بيشاورا عليها
    }
    else    // مش اول نود 
    {
        rear->next= new_node;  // الرير يشاور عليها 
        rear = new_node;       // الرير بيساويها

    }


}

void dequeue()
{
    if (rear == NULL) // اتشيك الاول عندي عناصر ف اللينكد ليست ولا لا
    {
        cout << "queue is empty" << endl;
    }
    // لو عندي نود واحده 
    // همسحها واخلي الفرونت و الرير بيساوا نل

    else if (front == rear)  // نود واحده
    {
        node* ptr = new node;  // اعمل بوبينر 
        ptr = front;            // اخليه يشاور علي النود اللي الفرونت بيشاور عليها اللي هي اول نود
        front = rear = NULL;    // اخلي الفرونت و الرير يرجعوا ب نل 
        delete (ptr);           // امسح النود

    }
    // طب لو عندي اكتر من نود ؟؟ 
    // انا عاوز امسح اول نود
    // اعمل بيونتر بيشاور علي اول النود اللي هيكون الفرونت بيشاور عليها 
    // وبعدين انقل الفرونت للنود التاليه 
    // امسح النود

    else
    {
        node* ptr = new node;
        ptr = front;
        front = front->next;   // انقل الفرونت
        delete (ptr);           // امسح النود


    }



}

void display()
{
    if (front == NULL)  // اتشيك الاول لو عندي عناصر ولا لا
    {
        cout << "queue is empty." << endl;
    }
    else
    {
        node* current = front;  // بيونتر بيشاور علي اول نود
        while (current != NULL)  // هيقف عند اخر نود
        {
            cout << current->data << "\t";   // يطبع الفاليو
            current = current->next;      // ينقل للنود اللي بعدها
        }
        cout << endl;
    }


}

int peek()
{
    if (front == NULL)
    {
        cout << "queue is empty." << endl;
        return -1;
    }
    else
    {
        return front->data;
    }

}