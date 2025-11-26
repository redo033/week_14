//
// Created by Shahzod Erkinov on 26/11/25.
//

#include <iostream>
#include <fstream>
using namespace std;
/* Problem 1
int main(){
      ofstream in("input.txt");
      in<<10<<" "<<20<<" "<<30;
      in.close();
      ifstream on("input.txt");
      long long sum=0;
      int n;
      while(on>>n){
            sum+=n;
      }
      cout<<sum;
}*/
// Problem 2

/*

using namespace std;
int main(){
      ofstream out("messages.txt");
      string st;
      getline(cin,st);
      out<< st;
      out.close();
      ifstream in("messages.txt");
      string s;
      getline(in,s);
      cout<<s;
}*/

/* Problem 3

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    ofstream out("messages.txt");
    int n;
    out<< 3<<" " << 9<<" " << 1<<" " << 7<<" " << 5;
    out.close();
    ifstream in("messages.txt");
    int f,d;
    in>>d;
    while (in>>f){
        if(d<f){
            d=f;
        }
    }
    cout<<d;
}
 */

//Problem 4

/*
*
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
  int n;
  cin>>n;
  ofstream in("text.txt");
  for(int i=1;i<=n;i++){
      in<<i<<" ";
  }
  in.close();
  ifstream out("text.txt");
  int d;
  while (out>>d){
      cout<<d<<" ";
  }
}
 */

//PROBLEM 5
/*
 *

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
  ofstream inf("a.txt");
  inf<<1<<" "<<2;
  inf.close();
  ofstream inn("b.txt");
   inn<<3<<" "<<4<<" "<<5;
   inn.close();
   int d ,sum=0;
   ifstream ss("a.txt");
   while(ss>>d){
       sum++;
   }
   ifstream dd("b.txt");
   while(dd>>d){
       sum++;
   }
   cout<<sum;


}
 */
//PROBLEM 6
/*

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    string st,copy;
  ofstream inf("a.txt");
  inf<<"HELLO";
  inf.close();
  ifstream dd("a.txt");
  dd>>st;

  ofstream inn("b.txt");
   inn<<st;
   inn.close();

   ifstream ff("b.txt");
   ff>>copy;
    cout<<copy;

}
 */