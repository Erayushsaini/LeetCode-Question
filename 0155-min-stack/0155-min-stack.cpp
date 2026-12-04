// class MinStack {
// public:
// vector<int> s;
// vector<int> mini;
// int min=INT_MAX;
// int above;
//     MinStack() {
//         above=-1;
//     }
    
//     void push(int value) {
//         s.push_back(value);
//         if(value<=min) {
//             min=value;
//             mini.push_back(value);
//         }
//         above++;
//     }
    
//     void pop() {
//         if(above==-1) {
//             return ;
//         }
//         if(s[s.size()-1]==min) {
//             mini.pop_back();
//             if(mini.size()==0) {
//                 min=INT_MAX;
//             }else {
//                 min=mini[mini.size()-1];
//             }
//         }
//         s.pop_back();
//         above--;
//     }
    
//     int top() {
//         if(above==-1) {
//             return 1;
//         }
//         return s[s.size()-1];
        
//     }
    
//     int getMin() {
//         if(above==-1) {
//             return 1;
//         }
//         return min;
//     }
// };


// in the above approach i used the two vector for the ans but instead of that i can use the stack which store the pair and make behave like a stack in which i can memorize the min element 

// class MinStack {
// public:

//     stack<pair<int,int>> s;
//     MinStack() {
//     }
//     void push(int value) {
//         if(s.empty()) {
//             s.push({value,value});
//             return;
//         }
//         s.push({value,min(s.top().second,value)});
//     }
    
//     void pop() {
//         if(!s.empty()) {
//             s.pop();
//         }
//     }
    
//     int top() {
//         return s.top().first;
//     }
    
//     int getMin() {
//         return s.top().second;
        
//     }
// };






class MinStack {
public:

    stack<long long > s;

    long long minVal;

    //push

    void push(int val) {
        if(s.empty()) {
            s.push(val);
            minVal=val;
        }else {
            if(val<minVal) {
                s.push(((long long)2*val)-minVal);
                minVal=val;
            }else {
                s.push(val);
            }
        }
    }
    //pop
    void pop() {
        if(s.empty()) {
            return;
        }
        if(s.top()<minVal) {
            minVal=(2*minVal)-s.top();
            s.pop();
        }else {
            s.pop();
        }
    }

    //top
    int top() {
        if(s.top()<minVal) {
            return minVal;
        }
        return  s.top();
    }
    //getmin
    int  getMin() {
        return minVal;
    }

};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */