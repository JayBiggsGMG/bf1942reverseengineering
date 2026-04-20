/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getSubmarineCurrentDepth
 * Entry: 0015a14c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getSubmarineCurrentDepth() */

undefined8 __thiscall
dice::ref2::world::PlayerControlObject::getSubmarineCurrentDepth(PlayerControlObject *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 0x60) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x60) + 0xc4))();
  }
  return uVar1;
}


