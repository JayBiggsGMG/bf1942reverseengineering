/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sortPlayersDesc
 * Entry: 004bd24c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sortPlayersDesc() */

undefined8 __thiscall dice::bf::menu::InternetMenu::sortPlayersDesc(InternetMenu *this)

{
  undefined8 uVar1;
  InternetMenu *pIStack00000018;
  string asStack_20 [32];
  
  pIStack00000018 = this;
  std::string::string(asStack_20,"numplayers");
  uVar1 = sort(pIStack00000018,0,asStack_20,0);
  std::string::~string(asStack_20);
  return uVar1;
}


