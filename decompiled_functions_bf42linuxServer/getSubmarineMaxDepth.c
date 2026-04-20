// Original: getSubmarineMaxDepth
// Cleaned: getSubmarineMaxDepth
// Address: 0x083216F0


/* dice::ref2::world::PlayerControlObject::getSubmarineMaxDepth() */

longdouble __thiscall
dice::ref2::world::PlayerControlObject::getSubmarineMaxDepth(PlayerControlObject *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)0;
  if (*(int *)(this + 0x10c) != 0) {
    lVar1 = (longdouble)*(float *)(*(int *)(this + 0x10c) + 0x22c);
  }
  return lVar1;
}

