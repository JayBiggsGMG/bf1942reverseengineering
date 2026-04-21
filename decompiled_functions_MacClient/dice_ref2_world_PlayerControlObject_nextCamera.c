/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::nextCamera
 * Entry: 00157f5c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::nextCamera() */

void __thiscall dice::ref2::world::PlayerControlObject::nextCamera(PlayerControlObject *this)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 0x140) + 1;
  if (*(uint *)(this + 0x134) <= uVar1) {
    uVar1 = 0;
  }
  setCurrentCamera(this,uVar1);
  return;
}


