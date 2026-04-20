/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getNumberOfTickets
 * Entry: 00553758
 * Naming: semantic
 */


/* dice::bf::Game::getNumberOfTickets(unsigned int) */

undefined4 __thiscall dice::bf::Game::getNumberOfTickets(Game *this,uint param_1)

{
  if (param_1 - 1 < 2) {
    return *(undefined4 *)(this + param_1 * 4 + 0xd0);
  }
  return 0;
}


