/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::setTeam
 * Entry: 0015a10c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::setTeam(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setTeam(PlayerControlObject *this,int param_1)

{
  *(int *)(this + 400) = param_1;
  *(int *)(this + 0x194) = *(int *)(this + 0x194) + 1;
  return;
}


