class DLLNode
{
    public int data;
    public DLLNode next;
    public DLLNode prev;

    public DLLNode(int no)
    {
        this.data = no;
        this.next = null;
        this.prev = null;
    }
}

class DoublyLL
{
    public DLLNode first;
    public int iCount;

    public DoublyLL()
    {
        System.out.println("Object of Doubly LL gets created successfully");

        first = null;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        DLLNode newn = new DLLNode(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }

        iCount++;
    }

    void InsertLast(int iNo)
    {
        DLLNode newn = new DLLNode(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            DLLNode temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
            newn.prev = temp;
        }

        iCount++;
    }

    void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            first = first.next;
            first.prev = null;
        }

        iCount--;
    }

    void DeleteLast()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            DLLNode temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.prev.next = null;
        }

        iCount--;
    }

    void InsertAtPos(int iNo, int iPos)
    {
        if((iPos < 1) || (iPos > iCount + 1))
        {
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
            DLLNode newn = new DLLNode(iNo);
            DLLNode temp = first;

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            newn.prev = temp;
            temp.next.prev = newn;
            temp.next = newn;

            iCount++;
        }
    }

    void DeleteAtPos(int iPos)
    {
        if((iPos < 1) || (iPos > iCount))
        {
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
            DLLNode temp = first;

            for(int i = 1; i < iPos; i++)
            {
                temp = temp.next;
            }

            temp.prev.next = temp.next;
            temp.next.prev = temp.prev;

            iCount--;
        }
    }

    void Display()
    {
        DLLNode temp = first;

        System.out.println("Elements of Linked List are :");

        while(temp != null)
        {
            System.out.print("| " + temp.data + " | <=> ");
            temp = temp.next;
        }

        System.out.println("NULL");
    }

    int Count()
    {
        return iCount;
    }
}

class DLL
{
    public static void main(String A[])
    {
        DoublyLL obj = new DoublyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        System.out.println("Count is : " + obj.Count());

        obj.InsertLast(101);
        obj.InsertLast(111);

        obj.Display();
        System.out.println("Count is : " + obj.Count());

        obj.InsertAtPos(105, 5);

        obj.Display();
        System.out.println("Count is : " + obj.Count());

        obj.DeleteFirst();
        obj.DeleteLast();
        obj.DeleteAtPos(2);

        obj.Display();
        System.out.println("Count is : " + obj.Count());
    }
}
