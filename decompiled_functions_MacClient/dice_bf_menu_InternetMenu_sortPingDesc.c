/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sortPingDesc
 * Entry: 004bd334
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sortPingDesc() */

undefined8 __thiscall dice::bf::menu::InternetMenu::sortPingDesc(InternetMenu *this)

{
  undefined8 uVar1;
  InternetMenu *pIStack00000018;
  string asStack_20 [32];
  
  pIStack00000018 = this;
  std::string::string(asStack_20,"ping");
  uVar1 = sort(pIStack00000018,0,asStack_20,0);
  std::string::~string(asStack_20);
  return uVar1;
}


