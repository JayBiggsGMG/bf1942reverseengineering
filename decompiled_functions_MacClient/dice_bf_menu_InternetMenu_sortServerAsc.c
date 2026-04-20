/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sortServerAsc
 * Entry: 004bd0f0
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sortServerAsc() */

undefined8 __thiscall dice::bf::menu::InternetMenu::sortServerAsc(InternetMenu *this)

{
  undefined8 uVar1;
  InternetMenu *pIStack00000018;
  string asStack_20 [32];
  
  pIStack00000018 = this;
  std::string::string(asStack_20,"hostname");
  uVar1 = sort(pIStack00000018,1,asStack_20,2);
  std::string::~string(asStack_20);
  return uVar1;
}


