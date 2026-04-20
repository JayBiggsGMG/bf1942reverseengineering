/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sortMapDesc
 * Entry: 004bd504
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sortMapDesc() */

undefined8 __thiscall dice::bf::menu::InternetMenu::sortMapDesc(InternetMenu *this)

{
  undefined8 uVar1;
  InternetMenu *pIStack00000018;
  string asStack_20 [32];
  
  pIStack00000018 = this;
  std::string::string(asStack_20,"mapname");
  uVar1 = sort(pIStack00000018,0,asStack_20,3);
  std::string::~string(asStack_20);
  return uVar1;
}


