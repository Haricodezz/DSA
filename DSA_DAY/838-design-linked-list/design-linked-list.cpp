class Node {
public:
    int val;
    Node* next;

    Node(int val1) {
        val = val1;
        next = nullptr;
    }

    Node(int val1, Node* next1) {
        val = val1;
        next = next1;
    }
};

class MyLinkedList {
public:
    Node* head;

    MyLinkedList() {
        head = nullptr;
    }

    int get(int index) {

        if (index < 0 || head == nullptr) {
            return -1;
        }

        Node* mover = head;
        int i = 0;

        while (mover != nullptr) {

            if (i == index) {
                return mover->val;
            }

            mover = mover->next;
            i++;
        }

        return -1;
    }

    void addAtHead(int val) {

        if(head==nullptr){
            head= new Node(val);
            return;
        }

       Node* temp=  new Node(val,head);
        
       head=temp;

        



    }

    void addAtTail(int val) {

  if(head==nullptr){
            head= new Node(val);
            return;
        }

Node* mover= head;

while(mover->next!=nullptr){
    mover=mover->next;
}

mover->next= new Node(val);

    }

    void addAtIndex(int index, int val) {
        


        if(index==0){
            addAtHead( val);
            return;
        }
        int i=0;
        Node* mover=head;
       
        if(head==nullptr) return;

        while(i<index-1 && mover->next!=nullptr ){

            i++;

        mover=mover->next;
        }
        if(i==index-1 && mover->next== nullptr) {
            addAtTail( val);
            return;
        }

        if(index-1>i){
            return ;
        }
    Node* temp= new Node(val);

    temp->next= mover->next;
    mover->next= temp;


    }

    void deleteAtIndex(int index) {
if(index<0 || head==nullptr) return;

if(index==0){

Node * temp = head;
head=head->next;
delete temp;
return;
}


int i=0;
Node* mover= head->next;
Node* prev= head;
while(mover!=nullptr){
i++;

if(i == index){

prev->next= mover->next;
delete mover;
return;
}


prev= mover;
mover= mover->next;}

    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */