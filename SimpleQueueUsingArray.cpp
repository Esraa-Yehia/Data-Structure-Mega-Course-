#include <iostream>
using namespace std;

#define size 5      //array عرفت السايز بتاع ال
int queue[size];     // queue using array
int front = -1;      // القيمه الابتدائيه بتاعتهم
int rear = -1;

void enqueue(int value);
void dequeue();
int peek();
void display();


int main()
{
    enqueue(5);
    enqueue(10);
    enqueue(15);
    enqueue(27);
    enqueue(7);

    display();

    cout << "peek = " << peek() << endl;

    dequeue();

    display();




    
}

void enqueue(int value)
{
    if (rear != size - 1)   // فاضي ولا مليان queue  اتشيك الاول ال 
    {
        if (front == -1 && rear == -1)  //فاضي و هضيف اول عنصر  queue  لو ال 
        {
            front++;                   // ازود الفرونت واحد
            queue[++rear] = value;     //,واحد و اخزن الفاليو rear  ازود ال 

        }
        else    // لو هضيف لكن م اول عنصر 
        {
            queue[++rear] = value;     // احرك الرير واحد واخزن الفاليو
        }

    }
    else
    {
        cout << "queue is full." << endl;   // لو ممتلئ هطبع دي
    }


}

void dequeue()
{
    // check if queue is empty or not 
    // if front & rear = -1 , this means that the queue is empty
    // if front > rear , this means that queue contained elements then these elements were removed . now queue is empty
    if (front != -1 && rear != -1 && front <= rear)
    {

        front++;   // احرك الفرونت استيب و كده مسحت العنصر

    }
    else
    {
        cout << "queue is empty" << endl;
    }


}

int peek()
{

    if (front != -1 && rear != -1 && front <= rear) // اتشيك ان ف عناصر اصلا
    {

        return queue[front];    // اطبع اول عنصر

    }
    else
    {
        cout << "queue is empty" << endl;
        return -1;
    }


}

void display()
{

    if (front != -1 && rear != -1 && front <= rear)  // اتشيك لو ف عناصر ولا لا
    {

        for (int i = front; i <= rear; i++)
        {
            cout << queue[i] << "\t";              // اطبعهم
        }

        cout << endl;

    }
    else
    {
        cout << "queue is empty" << endl;
    }

}








