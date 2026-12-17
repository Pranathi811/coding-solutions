class myStack {
  public:
  int *stack;
  int n;
  int top;
    myStack(int n) {
        // Define Data Structures
        this->n = n;
               stack = new int[n];
               top = -1;
    }

    bool isEmpty() {
        // check if the stack is empty
       return top==-1;
    }

    bool isFull() {
        // check if the stack is full
        return top==n-1;
    }

    void push(int x) {
        // inserts x at the top of the stack
       if(isFull()){
           return;
       }
       else{
           top++;
           stack[top]=x;
       }
    }

    void pop() {
        // removes an element from the top of the stack
        if(isEmpty()){
            return ;
        }
        
            top--;
        
    }

    int peek() {
        // Returns the top element of the stack
        if (isEmpty()){
            return -1;
        }
            return stack[top];
        
    }
};