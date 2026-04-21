/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::disableRemoteAdmin
 * Entry: 005532e4
 * Naming: semantic
 */


/* dice::bf::Game::disableRemoteAdmin() */

void __thiscall dice::bf::Game::disableRemoteAdmin(Game *this)

{
  *(undefined1 *)(setup + 0x4cc) = 0;
  this[0x9c] = (Game)0x0;
  return;
}


