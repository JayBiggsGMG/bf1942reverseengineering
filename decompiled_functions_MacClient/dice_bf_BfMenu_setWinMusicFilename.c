/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setWinMusicFilename
 * Entry: 008c75b4
 * Naming: semantic
 */


/* dice::bf::BfMenu::setWinMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setWinMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x524),param_2);
  return;
}


