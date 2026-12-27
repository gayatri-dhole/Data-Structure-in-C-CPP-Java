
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
class DoublyLL
{
    public:
        node<T> *first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of Doubly LL gets created successfully\n";

            first = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            node<T> *newn = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }

            iCount++;
        }

        void InsertLast(T iNo)
        {
            node<T> *newn = NULL;
            node<T> *temp = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
                newn->prev = temp;
            }

            iCount++;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            node<T> *newn = NULL;
            node<T> *temp = NULL;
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
                newn = new node<T>;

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

        void DeleteFirst()
        {
            node<T> *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                first = first->next;
                first->prev = NULL;

                delete temp;
            }

            iCount--;
        }

        void DeleteLast()
        {
            node<T> *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;
                temp->next = NULL;
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            node<T> *target = NULL;
            node<T> *temp = NULL;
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
                temp->next->prev = temp;

                delete target;

                iCount++;
                iCount--;
            }
        }

        void Display()
        {
            node<T> *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<" | "<<temp->data<<" | <=>";
                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL<int> obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertAtPos(105, 5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}
