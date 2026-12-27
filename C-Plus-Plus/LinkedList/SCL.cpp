#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    node<T> *next;

};

template <class T>
class SinglyCL
{
    public :
        node<T> * first;
        node<T> * last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object of Singly CL gets created successfully\n";
            
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
             node<T> * newn = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) &&(last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            last->next = first;
            iCount++;
        }

        
        void InsertLast(T iNo)
        {
            node<T> * newn = NULL;

            newn = new node<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) &&(last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                last = newn;
            }
            last->next = first;
            iCount++;
        }

        
        void InsertAtPos(T iNo, int iPos)
        {
            node<T>  * newn = NULL;
            node<T>  * temp = NULL;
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

                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        
        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))      // LL is empty
            {
                return;
            }
            else if(first == last)                     // LL conatins at least one node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                                         // LL contains more than one node
            {
                node<T>  * temp = first;
                
                first = first->next;

                delete temp;

                last->next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            node<T>  * temp = NULL;

            if((first == NULL) && (last == NULL))      // LL is empty
            {
                return;
            }
            else if(first == last)                     // LL conatins at least one node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                                         // LL contains more than one node
            {
                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                delete last;

                last = temp;

                (last)->next = first;
            }
            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
             node<T>  * target = NULL;
             node<T>  * temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position";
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

                for(i = 1; i < iPos -1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = target->next;

                delete target;

                iCount--;


            }
        }

        void Display()
        {
            node<T>  * temp = first;

            if(first == NULL && last == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data<<" | ";
                temp = temp->next;
            } while(temp != first);
            
            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }
};




int main()
{
   SinglyCL<int> obj;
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