class CLNode {
    public int data;
    public node next;

    public CLNode(int no) {
        this.data = no;
        this.next = null;
    }
}

class SinglyCL {
    public node first;
    public node last;
    public int iCount;

    public SinglyCL() {
        System.out.println("Object of Singly CL gets created successfully");

        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo) {
        node newn = null;

        newn = new node(iNo);

        if ((first == null) && (last == null)) {
            first = newn;
            last = newn;
        } else {
            newn.next = first;
            first = newn;
        }

        last.next = first;
        iCount++;
    }

    public void InsertLast(int iNo) {
        node newn = null;

        newn = new node(iNo);

        if ((first == null) && (last == null)) {
            first = newn;
            last = newn;
        } else {
            last.next = newn;
            last = newn;
        }

        last.next = first;
        iCount++;
    }

    public void DeleteFirst() {
        if ((first == null) && (last == null)) {
            return;
        } else if (first == last) {
            first = null;
            last = null;
        } else {
            node temp = first;

            first = first.next;

            last.next = first;
        }

        iCount--;
    }

    public void DeleteLast() {
        node temp = null;

        if ((first == null) && (last == null)) {
            return;
        } else if (first == last) {
            first = null;
            last = null;
        } else {
            temp = first;

            while (temp.next != last) {
                temp = temp.next;
            }

            last = temp;
            last.next = first;
        }

        iCount--;
    }

    public void InsertAtPos(int iNo, int iPos) {
        node newn = null;
        node temp = null;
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
        node temp = first;

        if (first == null) {
            return;
        }

        do {
            System.out.print("| " + temp.data + " | ->");
            temp = temp.next;
        } while (temp != first);

        System.out.println("First");
    }

    public int Count() {
        return iCount;
    }
}

class SCL {
    public static void main(String A[]) {
        int iRet = 0;

        SinglyCL obj = new SinglyCL();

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
