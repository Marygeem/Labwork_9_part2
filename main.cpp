#include <iostream>
#include<vector>
using namespace std;

// Problem_1
// int main() {
//     int n;
//     cout<<"Enter n:  ";
//     cin>>n;
//
//     vector<int > v(n);
//
//     for (int i=0; i<n; i++) {
//         cin>>v[i];
//     }
//
//     for (int i=n-1; i>=0; i-- ) {
//         cout<<v[i]<<"  ";
//     }
//
// }

// Problem_2
// int main() {
//     int n;
//     cout<<"Enter n ";
//     cin>>n;
//
//     vector<int> v(n);
//     for (int i=0; i<n; i++) {
//         cin>>v[i];
//     }
//
//
//         for (int i=0; i<n; i++) {
//             if (v[i]%2==0) {
//                 v[i]=v[i]/2;
//             } else {
//                 v[i]=2*v[i];
//             }
//         }
//
//     for (int i=0; i<n; i++) {
//         cout<<v[i]<<"  ";
//     }
//     }


// Problem_3

// int main() {
//   vector<int> v;
//   int n=0, even=0, odd=0;
//   while (n>=0) {
//     cin>>n;
//     v.push_back(n);
//     if (n%2==0)
//       even++;
//     else if (n%2==1)
//       odd++;
//
//   }
//   cout<<"Even: "<<even<<endl;
//   cout<<"Odd: "<<odd<<endl;
//   return 0;
//
// }

// Problem_4
// #include <iostream>
// #include <vector>
// using namespace std;
//
// int main() {
//     int n;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int uniqueCount = 0;
//     for (int i = 0; i < n; i++) {
//         bool isDuplicate = false;
//         for (int j = 0; j < i; j++) {
//             if (v[i] == v[j]) {
//                 isDuplicate = true;
//                 break;
//             }
//         }
//         if (!isDuplicate) {
//             uniqueCount++;
//         }
//     }
//     cout << "Unique = " << uniqueCount << endl;
//     return 0;
// }
 // Problem_5
// int main() {
// int n, sum;
//  cin>>n;
//  vector <int> a(n);
//  vector <int> b(n);
// for (int i=0; i<n; i++) {
//  cin>>a[i];
// }
//  for (int i=0; i<n; i++) {
//   cin>>b[i];
//  }
//  for (int j=0; j<n; j++) {
// sum=0;
//   sum=a[j]+b[j];
//   cout<<sum<<" ";
//  }
// }


// Problem_6
// int main() {
//
//  int n;
//  cin>>n;
//  vector<int> v(n);
//  for (int i=1; i<n; i++) {
//   cin>>v[i];
//  }
//   bool issorted=true;
//
//  for (int i=0; i<n; i++) {
//   if (v[i]<v[i-1]) {
//    issorted=false;
//    break;
//   }
//  }
// if (issorted)
//  cout<<"Ascending";
//  else
//   cout<<"Not Ascending";
//  return 0;
//
// }
 // Problem_7
// int main() {
//  int m;
//  cin>>m;
//   vector<int> v(m);
//  for (int i=0; i<m; i++) {
//   cin>>v[i];
//  }
//
// int maxvalue=v[0];
//  int maxindex=0;
//
//  for (int i=0; i<m; i++ ) {
//   if (v[i]>maxvalue) {
//    maxvalue=v[i];
//    maxindex=i;
//   }
//  }
//  cout<<"Index="<<maxindex;
//  return 0;
// }

// Problem_8
// int main() {
//  int n;
//  cin>>n;
//  vector<int> v(n);
//  for (int i=0; i<n; i++) {
//   cin>>v[i];
//  }
//  vector<int> result;
//
// if (n>0) {
//  result.push_back(v[0]);
// }
// for (int i=1; i<n; i++) {
//  if (v[i]!=v[i-1]) {
//   result.push_back(v[i]);
//  }
// }
// for (int i=0; i<result.size(); i++) {
//  cout<<result[i]<<" ";
// }
//  return 0;
//
// }