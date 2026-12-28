class DCLNode
{
    public int data;
    public DCLNode next;
    public DCLNode prev;

    public DCLNode(int no)
    {
        data = no;
        next = null;
        prev = null;
    }
}

class DoublyCL
{
    public DCLNode first;
    public DCLNode last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linked List object gets created successfully");

        first = null;
        last = null;
        iCount = 0;
    }

    public void InsertFirst(int iNo)
    {
        DCLNode newn = new DCLNode(iNo);

        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }

        last.next = first;
        first.prev = last;

        iCount++;
    }

    public void InsertLast(int iNo)
    {
        DCLNode newn = new DCLNode(iNo);

        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }

        last.next = first;
        first.prev = last;

        iCount++;
    }

    public void DeleteFirst()
    {
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;

            last.next = first;
            first.prev = last;
        }

        iCount--;
    }

    public void DeleteLast()
    {
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
        }
        else
        {
            last = last.prev;

            last.next = first;
            first.prev = last;
        }

        iCount--;
    }

    public void Display()
    {
        if(first == null && last == null)
        {
            System.out.println("Linked List is empty");
            return;
        }

        DCLNode temp = first;

        do
        {
            System.out.print(" | " + temp.data + " | <=>");
            temp = temp.next;

        } while(temp != first);

        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(int iNo, int iPos)
    {
        int i = 0;
        DCLNode newn = null;
        DCLNode temp = null;

        if((iPos < 1) || (iPos > iCount + 1))
        {
            System.out.println("Invalid Position");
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
            newn = new DCLNode(iNo);
            temp = first;

            for(i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;

            temp.next = newn;
            newn.prev = temp;

            iCount++;
        }
    }

    public void DeleteAtPos(int iPos)
    {
        int i = 0;
        DCLNode temp = null;

        if((iPos < 1) || (iPos > iCount))
        {
            System.out.println("Invalid Position");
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
                temp = temp.next;
            }

            temp.next = temp.next.next;
            temp.next.prev = temp;

            iCount--;
        }
    }
}

class DCL
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();
        int iRet = 0;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);

        obj.InsertAtPos(105, 5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);

        obj.DeleteAtPos(5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are : " + iRet);
    }
}
