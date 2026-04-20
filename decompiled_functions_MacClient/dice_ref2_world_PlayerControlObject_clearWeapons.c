/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::clearWeapons
 * Entry: 0082700c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::clearWeapons() */

void __thiscall dice::ref2::world::PlayerControlObject::clearWeapons(PlayerControlObject *this)

{
  if (*(int *)(this + 0x178) == 0) {
    return;
  }
  *(undefined4 *)(this + 0x178) = 0;
  return;
}


