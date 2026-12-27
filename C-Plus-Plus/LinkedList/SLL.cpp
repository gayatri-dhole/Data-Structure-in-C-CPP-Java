#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    node<T> *next;
};

template <class T>
class SinglyLL
{
    public :
        node<T> * first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of Singly LL gets created successfully\n";

            first = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            node<T> *  newn = NULL;

            newn = new  node<T>;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }

            iCount++;
            
        }

        void InsertLast(T iNo)
        {
             node<T> *  newn = NULL;
             node<T> * temp = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;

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

            }

            iCount++;
            
        }

        void DeleteFirst()
        {
            node<T> *  temp = NULL;

            if(first == NULL)                       //LL is empty
            {
                return;
            }
            else if(first->next == NULL)            // LL conatins one node
            {
                delete first;
                first = NULL;
            }
            else                                   //LL conatins more than one node
            {
                temp = first;

                first = first->next;

                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            node<T> *  temp = NULL;

            temp = first;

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

        void InsertAtPos(T iNo, int iPos)
        {
            node<T> *  temp = NULL;
            node<T> *  newn = NULL;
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
                temp = first;

                newn = new node<T>;

                newn->data = iNo;
                newn->next = NULL;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            node<T> *  temp = NULL;
            node<T> *  target = NULL;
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

                temp->next = temp->next->next;

                delete target;

                iCount--;
            }
        }

        void Display()
        {
            node<T> *  temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | ->";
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
    SinglyLL<int> obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.InsertAtPos(105, 5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of Nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of Nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}