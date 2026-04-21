/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::setServerFilter
 * Entry: 004d0a38
 * Naming: semantic
 */


/* dice::bf::menu::Filter::setServerFilter(std::string) */

void __thiscall dice::bf::menu::Filter::setServerFilter(Filter *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x18),param_2);
  std::string::assign((string *)(this + 0xc),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


