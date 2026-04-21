/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::init
 * Entry: 004cb268
 * Naming: semantic
 */


/* dice::bf::menu::Filter::init(dice::ref2::menu::Ref2System*) */

void __thiscall dice::bf::menu::Filter::init(Filter *this,Ref2System *param_1)

{
  string *psVar1;
  Ref2System *pRStack0000001c;
  
  *(Ref2System **)(this + 4) = param_1;
  pRStack0000001c = param_1;
  std::string::assign((string *)(this + 0xa8),"");
  this[0xba] = (Filter)0x0;
  this[0xb9] = (Filter)0x0;
  this[0xb8] = (Filter)0x0;
  this[0xb7] = (Filter)0x0;
  this[0xb6] = (Filter)0x0;
  this[0xb5] = (Filter)0x0;
  this[0xb4] = (Filter)0x0;
  psVar1 = (string *)std::string::assign((string *)(this + 0xec),"");
  psVar1 = (string *)std::string::assign((string *)(this + 0xe0),psVar1);
  psVar1 = (string *)std::string::assign((string *)(this + 0xd4),psVar1);
  psVar1 = (string *)std::string::assign((string *)(this + 200),psVar1);
  std::string::assign((string *)(this + 0xbc),psVar1);
  return;
}


