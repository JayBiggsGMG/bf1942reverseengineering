/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CrossHair::setCrossHairIcon
 * Entry: 0043737c
 * Naming: semantic
 */


/* dice::bf::menu::CrossHair::setCrossHairIcon(std::string) */

void __thiscall dice::bf::menu::CrossHair::setCrossHairIcon(CrossHair *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x1c),param_2);
  std::string::assign((string *)(this + 0x10),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


