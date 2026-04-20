/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::clearTeam
 * Entry: 0015a120
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::clearTeam() */

void __thiscall dice::ref2::world::PlayerControlObject::clearTeam(PlayerControlObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x194);
  *(int *)(this + 0x194) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 != 0) {
    return;
  }
  if (*(char *)(*(int *)(this + 0x114) + 0x1d0) != '\0') {
    return;
  }
  *(undefined4 *)(this + 400) = 0;
  return;
}


