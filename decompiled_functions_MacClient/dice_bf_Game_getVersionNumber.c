/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getVersionNumber
 * Entry: 005537d8
 * Naming: semantic
 */


/* dice::bf::Game::getVersionNumber() */

void __thiscall dice::bf::Game::getVersionNumber(Game *this)

{
  ref2::formatString((char *)this,"v%d.%d",1,6);
  return;
}


