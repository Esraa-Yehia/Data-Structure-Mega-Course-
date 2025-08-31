#include <iostream>
using namespace std;

struct node
{
    int data;  // the value that node stores 
    node* next; //int البيونتر اللي هيشور علي النود , و بما اته هيشاور علي رقم اذن نخلي نوعه


};
node* head = NULL;

void insertnode(int value);
void display();
void deleteNode(int value);
void insert_beg(int value);
void delete_beg();
void delete_end();



int main()
{
    insertnode(5);
    insertnode(10);
    insertnode(15);
    insertnode(7);
    display();
    deleteNode(15);
    display();
    insert_beg(27);
    display();
    delete_beg();
    display();
    delete_end();
    display();

}

void insertnode(int value)
{
    node* new_node , *last;   // بيونتر بيشاور علي النود 

    new_node = new node; //  Creating Anonymous Variables with Pointers  خليته يشاور علي نود , دي زي فكرة 
    
    new_node->data = value;     // حطيت الفاليو بتاع النود 


    // next ندخل بقا علي ازاي نربط النوتس ببعض و جزء ال 

    if (head == NULL)
    {
        head = new_node;       //تشاور علي النود الجديده head هنخلي ال 
        new_node->next = NULL; 

    }
    else
    {
        last = head;
        while (last->next != NULL)
        {
            last = last->next;

        }
        last->next = new_node;
        new_node->next = NULL;


    }


}

void display()
{
    node* current_node;
    current_node = head; // كده الكارنت نود بتشاور علي اول نود 

    if (current_node == NULL) // اتشيك الاول اللينكد ليست مليانه ولا لا 
    {
        cout << "Linked list is empty.";
    }
    else
    {
        while (current_node != NULL)   // هيوقف عند اخر نود
        {
            cout << current_node->data << "\t";  // هطبع الداتا اللي ف النود اللي واقف عليها 
            current_node = current_node->next;   // احرك الكارنت نود للنود التاليه 


        }
    }

    cout << endl;
}


void deleteNode(int value)
{
    // علشان امسح نود هحتاج 2 بويتنرز واحد يشاور علي اللي همسحها و واحد بعد ما امسحها يربط اللي قبلها لاللي بعدها 
    node* current, *previous; 

    current = head;  // يبدا من اول الليست بقا
    previous = head;


    if (current->data == value)   // اتشيك لو الفاليو اللي عاوز امسحهل هي اول نود علشان ساعتها الوضع هيختلف
    {
        head = current->next;   // اخلي الهيد يشاور علي النود التاليه
        free(current);          // امسح النود الحالية
        return;               


    }
    while (current->data != value) // لو م بتساوي الفاليو
    {
        
        previous = current;   // اخلي البريفيس علي النود الحاليه
        current = current->next;  // انقل الكارنت علي النود اللي بعدها
    
    }
    // طب لو بتساوي الفاليو
    previous->next = current->next;  // اخلي النود اللي قبلها تشاور علي النود اللي بعدها
    free(current);            // امسح النود الحاليه 


}

void insert_beg(int value)
{
    // عاوزه اضيف نود ف الاول , اخليها تشاور علي النود اللي كان الهيد بيشاور عليها و اخلي الهيد يشاور علي النود الجديدة

    node* new_node = new node; // عملت نود جديده وعملت بيونتر بيشاور عليها

    new_node->data = value;    // احط فاليو النود الجديده
    new_node->next = head;     // اخليها تشاور علي النود اللي كان الهيد بيشاور عليها
     head = new_node;           // اخلي الهيد يشاور علي النود الجديده


}

void delete_beg() 
{ // لو عاوزه امسح اول نود , هخلي الهيد يشاور علي النود اللي بعدها 

    if (head == NULL)
    {
        cout << "Linked list is empty.\n";
    }
    else
    {
        node* first_node = head;  // عملت بيونتر وخليته يشاور علي اول نود اللي بيشاور عليها الهيد
        head = first_node->next;  // الهيد هيشاور علي النود التانيه
        delete(first_node);       // امسح اول نود

    }

}


void delete_end()
{

    if (head == NULL) // اتشيك لو الليست فاضيه اصلا
    {
        cout << "linked list is empty.\n";
    }
    else if (head->next == NULL)  // لو الليست بتتكون من نود واحده
    {
        delete (head);   // همسح النود دي
        head = NULL;     //NULL اخلي الهيد ب 
    }
    else                      // لو اللينكد ليست فيها اكثر من نود 
    {
        node* ptr = head;     // اعمل بيونتر يمشي عليهم و يبدا من اول نود

        while (ptr->next->next != NULL)   // يتشيك النود اللي بعدي هل هي الاخيره ولا لا 
        {
            ptr = ptr->next;       // لو م الاخيره انقل خطوه لقدام
        }
        delete (ptr->next);    // لو الاخيره امسحها 
        ptr->next = NULL;      //NULL وخلي اللي انت واقف عليها دلوقتي تكون هي الاخيره يعني اعمل النيكست بتاعها ب 


    }


}




