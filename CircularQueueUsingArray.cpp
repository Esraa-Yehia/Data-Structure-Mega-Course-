#include <iostream>
using namespace std;

#define size 5                 // نحدد السايز بتاع الاري 
int queue[size];               // عرفت الاري
int front = -1, rear = -1;    // ف البدايه الفرونت والرير = -1

bool isEmpty();
bool isFull();
void enqueue(int value);
void dequeue();
void Display();
int peek();
int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    Display();  // 1 2 3 4 5

    enqueue(6);  // queue is full

    dequeue();

    Display(); // 2 3 4 5

    enqueue(6);

    Display();  // 2 3 4 5 6

    cout << "peek = " << peek() << endl;



}

bool isEmpty() 
{
    // الحاله الوحيده اللي الكيو يكون فيها فاضي خالص لو الفرونت = الرير = -1



    if (front == -1 && rear == -1)
    {
        return true;
    }
    else
    {
        return false;
    }

}

bool isFull()
{
    // لو امتلئ ( اول مره يمتلئ فيها ) ف بيكون الفرونت ف الاول عند الاندكس 0 و الرير ف اخر اندكس
    if (front == 0 && rear == size - 1)
    {
        return true;
    }
    // هنا لو امتلا و حذفنا عنار ومن الاول و رجعنا ضيفنا عناصر تاني ف ف الاضافه بنحرك الرير من اخر اندكس و نخليه يرجع للصفر و مع كل اضافه يتحرك اندكس لحد ما يوصل للخانه اللي قبل الفرونت
    else if (front == rear + 1)
    {
        return true;
    }
    else
    {
        return false;
    }

}

void enqueue(int value)
{
    if (isFull())  // لو مليانه مفيش عندي مكان اضيف
    {
        cout << "queue is full." << endl;
    }
    else
    {
        if (isEmpty()) // لو فاضيه خالص ف ده هيكون اول عنصر يتضاف
        {
            front = rear = 0;   // اخلي الفرونت و الير بدل ب -1 اخليهم بصفر
            queue[rear] = value;  // اخزن القيمه

        }
        else if(rear == size -1)  // ف حاله ان الرير عند اخر اندكس بس ف اماكن فارغه ف الاول
        {
            rear = 0;           // ارجع الرير للاول
            queue[rear] = value;  // احط القيمه

        }
        else  // الاضافه العاديه ان يكون ف مكان عادي و الكيو لسه م اتملي ( بتكون دي اول مره تملي فيه)
        {
            queue[++rear] = value;
        }

    }

}

void dequeue()
{
    if (isEmpty())  // اتاكد ان ف عناصر امسحها اصلا
    {
        cout << "queue is empty." << endl;
    }
    else
    {
        if (front == rear)   // لو الفرونت و الرير وافقين عند نفس العنصر ف امسحه وارجع تاني لل -1 و بكده الكيو هيكون فاضي خالص
        {
            front = rear = -1;   // الكيو بقا فاضي والعنصر اتمسح
        }
        else if (front == size -1)  // طب لو الفرونت عند اخر عنصر و لكن حصل اضافه من قدام 
        {
            front = 0;  // هخلي الفرونت يرجع للاندكس زيرو بقا 
        }
        else  // المسح العادي ان احرك الفرونت 
        {
            front++;
        }


    }

}

void Display()
{
    if (isEmpty())  // اتشيك الاول ان عندي عناصر اعرضها اصلا
    {
        cout << "queue is empty" << endl;
    }
    else
    {
        if (front <= rear)    // ف حاله الامتلاء الاولي و ليكن الفرونت عند 0 و الرير عند 3 
        {
            for (int i = front; i <= rear; i++)  // هطبع من الفرونت للرير 
            {
                cout << queue[i] << "\t";
            }
            cout << endl;

        }
        
        else
            // دا ف حاله الامتلاء ثم حذف بعض العناصر من البدايه ثم اضافه عناصر تاني ف الاول 
        {   // ف الحاله دي الرير بيرجع من اخر اندكس للاول ومع كل اضافه بيزيد واحد عادي 
            // ف هنا هطبع علي مرتين العناصر القديمه الموجوده من اول امتلاء ثم العناصر الجديده اللي اتضافت بعد الحذف

            for (int i = front; i <= size - 1; i++) // من الفرونت لحد اخر السايز
            {
                cout << queue[i] << "\t";
            }
            for (int i = 0; i <= rear; i++)  // من الاندكس زيرو لحد الرير
            {
                cout << queue[i] << "\t";
            }

            cout << endl;


        }

    }

}

int peek()
{
    if (isEmpty())  // اتاكد ان عندي عناصر
    {
        cout << "queue is empty" << endl;
        return -1;
    }
    else  // اطبع اللي بيشاور عليه الفرونت اول عنصر يعني
    {
        return queue[front];
    }

}