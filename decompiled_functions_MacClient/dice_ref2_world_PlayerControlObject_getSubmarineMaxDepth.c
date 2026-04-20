/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getSubmarineMaxDepth
 * Entry: 0015a198
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getSubmarineMaxDepth() */

double __thiscall
dice::ref2::world::PlayerControlObject::getSubmarineMaxDepth(PlayerControlObject *this)

{
  float fVar1;
  
  if (*(int *)(this + 0x114) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(*(int *)(this + 0x114) + 0x294);
  }
  return (double)fVar1;
}


