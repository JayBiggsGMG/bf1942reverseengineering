/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setLoseMusicFilename
 * Entry: 008c7590
 * Naming: semantic
 */


/* dice::bf::BfMenu::setLoseMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setLoseMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x530),param_2);
  return;
}


