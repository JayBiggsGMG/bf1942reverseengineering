/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::sortMapAsc
 * Entry: 004bd490
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::sortMapAsc() */

undefined8 __thiscall dice::bf::menu::InternetMenu::sortMapAsc(InternetMenu *this)

{
  undefined8 uVar1;
  InternetMenu *pIStack00000018;
  string asStack_20 [32];
  
  pIStack00000018 = this;
  std::string::string(asStack_20,"mapname");
  uVar1 = sort(pIStack00000018,1,asStack_20,3);
  std::string::~string(asStack_20);
  return uVar1;
}


