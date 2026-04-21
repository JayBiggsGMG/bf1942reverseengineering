/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getCurrentMapId
 * Entry: 00427490
 * Naming: semantic
 */


/* dice::bf::BfMenu::getCurrentMapId() */

void __thiscall dice::bf::BfMenu::getCurrentMapId(BfMenu *this)

{
  if (*menu::levelManager == 0) {
    std::string::string((string *)this,"");
  }
  else {
    menu::Level::getMapId();
  }
  return;
}


