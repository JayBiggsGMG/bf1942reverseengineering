/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::setSoldierData
 * Entry: 00458b64
 * Naming: semantic
 */


/* dice::bf::menu::Soldier::setSoldierData(int, std::string const&) */

void __thiscall dice::bf::menu::Soldier::setSoldierData(Soldier *this,int param_1,string *param_2)

{
  menu amStack_20 [32];
  
  *(int *)(this + 0x14) = param_1;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x30),param_2);
  std::string::assign((string *)(this + 0x24),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  if (param_1 == 0) {
    std::string::assign((string *)(this + 0x54),param_2);
  }
  return;
}


