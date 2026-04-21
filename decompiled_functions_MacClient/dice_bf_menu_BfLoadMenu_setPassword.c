/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::setPassword
 * Entry: 008c7524
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::setPassword(std::string) */

void __thiscall dice::bf::menu::BfLoadMenu::setPassword(BfLoadMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0xc),param_2);
  return;
}


