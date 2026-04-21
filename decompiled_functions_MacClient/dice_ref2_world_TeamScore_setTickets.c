/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TeamScore::setTickets
 * Entry: 003d95a8
 * Naming: semantic
 */


/* dice::ref2::world::TeamScore::setTickets(int) */

void __thiscall dice::ref2::world::TeamScore::setTickets(TeamScore *this,int param_1)

{
  *(int *)(this + 0x48) = param_1;
  if (-1 < param_1) {
    return;
  }
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


