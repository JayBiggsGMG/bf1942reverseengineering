/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::setSeatFlags
 * Entry: 00824384
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::setSeatFlags(int) */

void __thiscall
dice::ref2::world::SeatObjectTemplate::setSeatFlags(SeatObjectTemplate *this,int param_1)

{
  *(uint *)(this + 0x198) = *(uint *)(this + 0x198) | param_1;
  return;
}


