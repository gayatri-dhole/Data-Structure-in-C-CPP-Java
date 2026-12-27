#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    node<T> *next;
    node<T> *prev;
};

template <class T>
class DoublyCL
{
    public :

         node<T> * first;
         node<T> *  last;
         int iCount;

       DoublyCL()
        {
            cout<<"Object of Doubly CL gets created successfully\n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
             node<T> *  newn = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }

            first->prev = last;
            last->next = first;

            iCount++;
        }

        void InsertLast(T iNo)
        {
            node<T> *  newn = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }

        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first->next;

                delete first->prev;

                first->prev = last;
                last->next = first;
            }

            iCount--;
        }

        void DeleteLast()
        {
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete last;
                first = NULL;
                last = NULL;
            }
            else
            {
                last = last->prev;

                delete last->next;

                last->next = first;
                first->prev = last;
            }

            iCount--;
        }

        void Display()
        {
            node<T> *  temp = first;

            if(first == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data<<" | <=>";
                temp = temp->next;
            }
            while(temp != first);

            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }

       void InsertAtPosition(T iNo, int iPos)
        {
            node<T> *  newn = NULL;
            node<T>  *  temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new node<T> ;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next->prev = newn;

                temp->next = newn;
                newn->prev = temp;

                iCount++;
            }
        }

      void DeleteAtPosition(int iPos)
      {
             node<T>  *  temp = NULL;
             node<T>  *  target = NULL;
             int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = target->next;
                target->next->prev = temp;

                delete target;

                iCount--;
            }
        }
};

int main()
{
    DoublyCL<int> obj;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    cout << "Number of nodes are: " << obj.Count() << "\n";

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    cout << "Number of nodes are: " << obj.Count() << "\n";

    obj.InsertAtPosition(105, 5);

    obj.Display();
    cout << "Number of nodes are: " << obj.Count() << "\n";

    obj.DeleteAtPosition(3);

    obj.Display();
    cout << "Number of nodes are: " << obj.Count() << "\n";

    return 0;

}