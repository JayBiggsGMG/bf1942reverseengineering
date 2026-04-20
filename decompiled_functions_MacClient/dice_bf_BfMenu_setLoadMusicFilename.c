/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setLoadMusicFilename
 * Entry: 008c75d8
 * Naming: semantic
 */


/* dice::bf::BfMenu::setLoadMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setLoadMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x518),param_2);
  return;
}


