/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::setTeam
 * Entry: 000f2900
 * Naming: semantic
 */


/* dice::ref2::world::Item::setTeam(int) */

void __thiscall dice::ref2::world::Item::setTeam(Item *this,int param_1)

{
  if (*(char *)(*(int *)(this + 0x4c) + 0x1a8) != '\x01') {
    return;
  }
  *(int *)(this + 0x120) = param_1;
  return;
}


