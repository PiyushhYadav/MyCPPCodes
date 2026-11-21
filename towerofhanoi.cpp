#include<bits/stdc++.h>
using namespace std;

void tower_hanoi(int x,int source,int target,int aux){
    //x disks ko from source peg se tranfer kr rhe hai, to target peg using auxilary peg
    //Q: tower(4,1,3,2)
    //base case
    if(x==0){
        return;
    }
    //recursive case
    tower_hanoi(x-1,source,aux,target);
    cout<<"Move Disk "<<x<<" from "<<source<<" to "<<target<<endl;
    tower_hanoi(x-1, aux, target, source);
    
}

int main() {
    int n = 4;
    // Rod 1 = Source, Rod 3 = Target, Rod 2 = Auxiliary
    tower_hanoi(n, 1, 3, 2);
    return 0;
}
