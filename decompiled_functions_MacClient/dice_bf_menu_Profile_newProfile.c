/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::newProfile
 * Entry: 004f6378
 * Naming: semantic
 */


/* dice::bf::menu::Profile::newProfile() */

undefined8 __thiscall dice::bf::menu::Profile::newProfile(Profile *this)

{
  string asStack_40 [12];
  menu amStack_34 [52];
  
  if (*(char *)(bfMenu + 0x55a) == '\0') {
    std::string::string(asStack_40,"");
    menu::set(amStack_34,*(Ref2System **)(this + 4),*(StringData **)(this + 0x28),asStack_40);
    std::string::assign((string *)(this + 0x1c),(string *)amStack_34);
    std::string::~string((string *)amStack_34);
    std::string::~string(asStack_40);
    GeneralOptions::clearPlayerName(*(GeneralOptions **)(menuManager + 0xc));
  }
  return 1;
}


