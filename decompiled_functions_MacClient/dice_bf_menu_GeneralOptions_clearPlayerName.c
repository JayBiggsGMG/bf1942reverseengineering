/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::clearPlayerName
 * Entry: 00490fe8
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::clearPlayerName() */

void __thiscall dice::bf::menu::GeneralOptions::clearPlayerName(GeneralOptions *this)

{
  string asStack_30 [12];
  menu amStack_24 [36];
  
  std::string::string(asStack_30,"");
  menu::set(amStack_24,*(Ref2System **)(this + 4),*(StringData **)(this + 0x14),asStack_30);
  std::string::assign((string *)(this + 8),(string *)amStack_24);
  std::string::~string((string *)amStack_24);
  std::string::~string(asStack_30);
  return;
}


