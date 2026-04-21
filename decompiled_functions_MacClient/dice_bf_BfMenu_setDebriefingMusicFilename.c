/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setDebriefingMusicFilename
 * Entry: 008c7548
 * Naming: semantic
 */


/* dice::bf::BfMenu::setDebriefingMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setDebriefingMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x548),param_2);
  return;
}


