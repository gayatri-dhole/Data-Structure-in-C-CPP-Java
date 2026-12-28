class node {
    public int data;
    public node next;

    public node(int no) {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL {
    public node first;
    public int iCount;

    public SinglyLL() {
        System.out.println("Object created successfully");

        this.first = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo) {
        node newn = null;

        newn = new node(iNo);

        if (first == null) {
            first = newn;
        } else {
            newn.next = first;
            first = newn;
        }

        this.iCount++;
    }

    public void InsertLast(int iNo) {
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if (first == null) {
            first = newn;
        } else {
            temp = first;

            while (temp.next != null) {
                temp = temp.next;
            }

            temp.next = newn;
        }

        this.iCount++;
    }

    public void DeleteFirst() {
        if (first == null) {
            return;
        }

        first = first.next;
        this.iCount--;
    }

    public void DeleteLast() {
        node temp = null;

        if (first == null) {
            return;
        } else if (first.next == null) {
            first = null;
        } else {
            temp = first;

            while (temp.next.next != null) {
                temp = temp.next;
            }

            temp.next = null;
        }

        iCount--;
    }

    public void InsertAtPos(int iNo, int iPos) {
        node temp = null;
        node newn = null;
        int i = 0;

        if ((iPos < 1) || (iPos > iCount + 1)) {
            System.out.println("Invalid Position");
            return;
        }

        if (iPos == 1) {
            InsertFirst(iNo);
        } else if (iPos == iCount + 1) {
            InsertLast(iNo);
        } else {
            newn = new node(iNo);

            temp = first;

            for (i = 1; i < iPos - 1; i++) {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    public void DeleteAtPos(int iPos) {
        node temp = null;
        node target = null;
        int i = 0;

        if ((iPos < 1) || (iPos > iCount)) {
            System.out.println("Invalid Position");
            return;
        }

        if (iPos == 1) {
            DeleteFirst();
        } else if (iPos == iCount) {
            DeleteLast();
        } else {
            temp = first;

            for (i = 1; i < iPos - 1; i++) {
                temp = temp.next;
            }

            target = temp.next;
            temp.next = target.next;

            iCount--;
        }
    }

    public void Display() {
        node temp = null;

        temp = first;

        while (temp != null) {
            System.out.print("| " + temp.data + " | ->");
            temp = temp.next;
        }

        System.out.println("null");
    }

    public int Count() {
        return this.iCount;
    }
}

class program565 {
    public static void main(String A[]) {
        int iRet = 0;
        SinglyLL obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are :" + iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are :" + iRet);

        obj.InsertAtPos(105, 5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are :" + iRet);

        obj.DeleteAtPos(5);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of nodes are :" + iRet);
    }
}
