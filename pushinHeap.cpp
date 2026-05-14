#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Heap{
   vector<int> vec; // CBT
public:

   void push(int val){
       //Step1
       vec.push_back(val);

       //fix heap
       int x = vec.size()-1; // pushed node 
       int parI = (x-1)/2; // Parent Indexing

       while(parI >= 0 && vec[x] > vec[parI]){ // O(logn)
        swap(vec[x], vec[parI]);
        x = parI;
        parI = (x-1)/2;

       }
   }

   void heapify(int i){ //i = parI
      int l = 2*i + 1;
      int r = 2*i + 2;

      int maxIdx = i;
      if(l < vec.size() && vec[l] > vec[maxIdx]){
         maxIdx = l;

      }

      if(r < vec.size() && vec[r] > vec[maxIdx]){
           maxIdx = r;
      }

      swap(vec[i], vec[maxIdx]);
      if(maxIdx != i){ // swaping with child node
         heapify(maxIdx);
      }

   }
   void pop(){
       //Step 1
       swap(vec[0], vec[vec.size()-1]);

       //Step 2
       vec.pop_back();

       //Step 3
       heapify(0); //O(logn)


   }

   int top(){
       return vec[0]; //highes priority element
   }

   bool empty(){
      return vec.size() == 0;
   }

};

int main(){
     Heap heap;
     heap.push(50);
     heap.push(10);
     heap.push(100);

     while(!heap.empty()){
     cout << "top = " << heap.top() << endl;
     heap.pop();
     
     }
    return 0;
}