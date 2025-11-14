#include <iostream>
#include <vector>
#include <algorithm>
 using namespace std;
 int main()
 {

// // craete vector/declare 
// vector<int>v;
// vector<int>v1(5,1);
// //size and capacity
// cout << v.size()<<endl << v.capacity()<<endl;

// //add element
// v.push_back(2);
// cout << v.size()<<endl << v.capacity()<<endl;
// v.push_back(3);
// cout << v.size()<<endl << v.capacity()<<endl;
// v.push_back(5);
// cout << v.size()<<endl << v.capacity()<<endl;

// //update value
// v[1] = 9;
// cout << endl;
// cout<<"v1 size:" << v1.size() << endl << "v1 capacity"<<v1.capacity() << endl;
// v1.push_back(8);
// cout << v1.size()<<endl << v1.capacity()<<endl;

// vector<int>v3 ={1, 2, 3, 4, 5};
// cout<<"v3 size:" << v3.size() << endl << "v3 capacity"<<v3.capacity() << endl;
// //delete vector element

// vector<int> vnew;

// vnew.push_back(4);

// vnew.push_back(12);

// vnew.push_back(18);

// vnew.push_back(41);

// vnew.push_back(15);

// //poping last
// vnew.pop_back();
// cout<<"vnew size:" << vnew.size() << endl << "vnew capacity"<<vnew.capacity() << endl;
// //remove specific index

// vnew.erase(vnew.begin()+1);
// cout<<"vnew size:" << vnew.size() << endl << "vnew capacity"<<vnew.capacity() << endl;

// for ( int hall : vnew )
// {
//   cout << hall << " ";
// }
// cout <<endl;                       
// // to add element at specifuc index

// vnew.insert(vnew.begin()+1,30);
// for ( int hall : vnew )
// {
//   cout << hall << " ";
// }

// vnew.clear();
// cout<<"vnew size:" << vnew.size() << endl << "vnew capacity"<<vnew.capacity() << endl;

// vector<int> arr;

// arr.push_back(12);
// arr.push_back(13);
// arr.push_back(19);
// arr.push_back(22);
// arr.push_back(62);

//printing first values
// cout << arr[0] <<endl;
// cout << arr.front() <<endl;
// cout << arr.at(0)<<endl ;
// //printing last
// cout << arr[arr.size() - 1] <<endl;
// cout << arr.back() <<endl;
// cout << arr.at(arr.size()- 1) ;

// cout << endl <<"arr size: " << arr.size() <<endl << "arr capacity: " << arr.capacity() << endl;

// vector<int> narr;
// narr.reserve(arr.capacity());
// narr = arr;

// cout << endl <<"narr size: " << narr.size() <<endl << "narr capacity: " << narr.capacity() << endl;


//print naar

vector<int> ans;

ans.push_back(65);
ans.push_back(90);
ans.push_back(55);
ans.push_back(19);
ans.push_back(6);
// for ( auto i : ans)
// {
//   cout << i <<" ";
// }
// cout <<endl;
// sort(ans.begin(),ans.end());
// for ( auto k : ans)
// {
//   cout << k <<" ";
// }
// cout <<endl;
// //sort in decreasing order
// sort(ans.rbegin(),ans.rend());
// for ( auto k : ans)
// {
//   cout << k <<" ";
// }
//serch in binary search
sort(ans.begin(),ans.end());

cout<<binary_search(ans.begin(),ans.end(),65);
  return 0;
 }