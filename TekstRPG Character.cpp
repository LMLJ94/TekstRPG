#include <iostream>
#include <string>
#include <fstream>
#include "structs.hpp"
#include "functions.hpp"
using namespace std;


int main () 
{
  Character mainchar;

std::cout << "What is your name?" << std::endl; 
std::cin >> mainchar.name; 
std::cout << "Hello there " << mainchar.name << ", what class are you?\n Melee? \n Ranged?" << std::endl; 
std::cin >> mainchar.cclass; 
std::cout << "Greetings " << mainchar.name << ", you are " << mainchar.cclass << " combat class!" << std::endl;  
std::cout << "How high is your HP?" << std::endl;
std::cin >> mainchar.hp; 
std::cout << "What is your character level?" << std::endl; 
std::cin >> mainchar.clvl; 
std::cout << "Health Points: " << mainchar.hp << ", Experience Level: " << mainchar.clvl << std::endl; 

 
if (mainchar.cclass == "Melee")
{ 
    mainchar.STR = 15; mainchar.DEX = 13; mainchar.CON = 14; mainchar.WIS = 12; mainchar.INT = 10; mainchar.CHA = 8;
std::cout << "Melee Stats: \n Strength: 15 \n Dexterity: 13 \n Constitution: 14 \n Wisdom: 12 \n Intelligence: 10 \n Charisma: 8" << std::endl;
}
else
{
    mainchar.STR = 8; mainchar.DEX = 15; mainchar.CON = 14; mainchar.WIS = 14; mainchar.INT = 8; mainchar.CHA = 8; 
std::cout << "Ranged Stats: \n Strength: 8 \n Dexterity: 15 \n Constitution: 14 \n Wisdom: 14 \n Intelligence: 8 \n Charisma: 8" << std::endl;
}

std::string filename = mainchar.name + ".txt";
std::ofstream HeroStats("filename") ;
HeroStats << "Name: "; HeroStats << mainchar.name << "\n"; HeroStats << "Combat class: "; HeroStats << mainchar.cclass << "\n"; HeroStats << "HP: "; HeroStats << mainchar.hp << "\n"; HeroStats << "Experience level: "; HeroStats << mainchar.clvl << "\n"; HeroStats << "STR: "; HeroStats << mainchar.STR << "\n"; HeroStats << "DEX: "; HeroStats << mainchar.DEX << "\n"; HeroStats << "CON: "; HeroStats << mainchar.CON << "\n"; HeroStats << "WIS: "; HeroStats << mainchar.WIS << "\n"; HeroStats << "INT: "; HeroStats << mainchar.INT << "\n"; HeroStats << "CHA: "; HeroStats << mainchar.CHA << "\n";

HeroStats.close() ;

    return 0;

};