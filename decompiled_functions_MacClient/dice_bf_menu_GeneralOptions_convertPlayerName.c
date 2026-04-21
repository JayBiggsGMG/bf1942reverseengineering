/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::convertPlayerName
 * Entry: 00490f98
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::convertPlayerName() */

longlong __thiscall dice::bf::menu::GeneralOptions::convertPlayerName(GeneralOptions *this)

{
  menu amStack_20 [32];
  
  get(amStack_20,*(Ref2System **)(this + 4),*(Data **)(this + 0x14));
  std::string::assign((string *)(this + 8),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return (longlong)(int)this + 8;
}


