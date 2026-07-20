#include<iostream> 
#include<vector> 
#include<fstream> 
#include<string>
#include "NSGAIIAlgorithm.hpp"

int main(){
      
      
      /*La fonction checkup n'est pas bonne */
 
   std::string file = "knapsack.txt";
   NSGAIIAlgorithme NSGAII = NSGAIIAlgorithme(file,100,5);
 NSGAII.resolve(20);
  

}