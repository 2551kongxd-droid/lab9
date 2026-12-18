#include <iostream>
using namespace std;

int main()
{
  int age;
  int tall ;
  long int bounty ;
  cout << "Enter your age: ";
  cin >> age ;
  cout << "\n";
  cout << "Enter your height: ";
  cin >> tall ;
  cout << "\n";
  cout << "Enter your bounty: ";
  cin >> bounty ;
  cout << "\n";
  
  if( age < 25 ){
      if(tall < 100){
          cout << "Your character = Chopper";
      }else if(tall < 180){
          cout << "Your character = Usopp";
      }else if(bounty < 1100000000){
          cout << "Your character = Sanji";
      }else{
          cout << "Your character = Zoro";
      }
  }else if(age < 60){
      if(bounty > 500000000){
          cout << "Your character = Jinbe";
      }else{
          cout << "Your character = Franky";
      }
  }else{
      cout << "Your character = Brook";
  }