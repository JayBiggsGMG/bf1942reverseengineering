/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4menu7Soldier16setHealthBarDataERKSsS5_
 * Entry: 00458be4
 * Naming: semantic
 */


void __ZN4dice2bf4menu7Soldier16setHealthBarDataERKSsS5_
               (int param_1,string *param_2,string *param_3)

{
  string *psStack0000001c;
  string *psStack00000020;
  menu amStack_30 [12];
  menu amStack_24 [36];
  
  psStack0000001c = param_2;
  psStack00000020 = param_3;
  dice::bf::menu::set(amStack_30,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x40),
                      param_2);
  std::string::assign((string *)(param_1 + 0x34),(string *)amStack_30);
  std::string::~string((string *)amStack_30);
  dice::bf::menu::set(amStack_24,*(Ref2System **)(param_1 + 4),*(StringData **)(param_1 + 0x50),
                      psStack00000020);
  std::string::assign((string *)(param_1 + 0x44),(string *)amStack_24);
  std::string::~string((string *)amStack_24);
  return;
}


