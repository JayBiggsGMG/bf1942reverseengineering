/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setMenuMusicFilename
 * Entry: 008c75fc
 * Naming: semantic
 */


/* dice::bf::BfMenu::setMenuMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setMenuMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x50c),param_2);
  return;
}


