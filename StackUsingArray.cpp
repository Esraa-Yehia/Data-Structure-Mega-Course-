#include <iostream>
using namespace std;

#define size 5        // ثابت و يساوي 5 size ال  
int stack[size];     //array عرفت استاك ك
int top = -1;        // top = -1 , الاستاك فاضي


void push(int value);  // تخزن القيم
int pop();           // تعرض اخر قيمه و تمسحها
int peek();          // تعرض اخر قيمه التوب واقف عندها
void display();      // عرض عناصر الاستاك




int main()
{
    push(5);
    push(10);
    push(15);
    push(7);
    push(27);
    display();
    cout << "pop = " << pop() << endl;
    display();
    cout << "peek = " << peek() << endl;
    display();










}

void push(int value)
{
    if (top == size - 1) // يتشيك يشوف لو الاستاك مليان
    {
        cout << "Stack overflow " << endl;
    }
    else                // لو مش مليان
    {
        top++;            //( يحركه خطوه (يعني مثلا اول قيمه كان التوب ب -1 ف نحركه عند الصفر و نحط القيمه عند اندكس 0 
        stack[top] = value; // اخزن القيمه عند الاندكس 


    }


}

int pop()
{
    if (top == -1)  // الاستاك فاضي اصلا مفيش حاجه يمسحها
    {
        cout << "Stack underflow" << endl;
    }
    else
    {
        return stack[top--];  // هيرجع الفاليو اللي التوب واقف عليها ومن ثم يمسحها


    }


}

int peek()
{
    if (top == -1)  // الاستاك فاضي اصلا مفيش حاجه يعرضها
    {
        cout << "Stack underflow" << endl;
    }
    else
    {
        return stack[top];       // يعرض اخر قيمه اللي واقف عليها التوب

    }


}

void display()
{
    if (top == -1)  // لو الاستاك فاضي مفيش حاجه يطبعها
    {
        cout << "stack underflow" << endl;
    }
    else
    {
        for (int i = top; i >= 0; i--)  // همشي ف لوب من اول التوب لحد الاندكس زيرو
        {
            cout << stack[i] << "\t";   // اطبع عناصر الاستاك
        }
    }

    cout << endl;

}