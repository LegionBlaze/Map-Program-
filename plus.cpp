#include <iostream>
#include <map>
#include <string>

using std::cout;
using std::endl;
using std::map;
using std::string;



int main() {
  
   map <string,double> items;
   
   
   items["mango"] = 23.5;
   
   items["orange"] = 45.4;
   
   items["apple"] = 34.2;
   
   items["peer"] = 34.23;
   
   
   for(const auto item : items) {
     
     cout << item.first << ":" << item.second << endl;
     
     
   }
  
  
  return 0;
  
}

