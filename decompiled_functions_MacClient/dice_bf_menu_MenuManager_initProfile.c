/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuManager::initProfile
 * Entry: 004d273c
 * Naming: semantic
 */


/* dice::bf::menu::MenuManager::initProfile() */

void __thiscall dice::bf::menu::MenuManager::initProfile(MenuManager *this)

{
  Profile::loadProfile(*(Profile **)(this + 8));
  return;
}


