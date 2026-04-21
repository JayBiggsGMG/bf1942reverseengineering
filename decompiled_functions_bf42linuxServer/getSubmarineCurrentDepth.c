// Original: getSubmarineCurrentDepth
// Cleaned: getSubmarineCurrentDepth
// Address: 0x083216C0


/* dice::ref2::world::PlayerControlObject::getSubmarineCurrentDepth() */

longdouble __thiscall
dice::ref2::world::PlayerControlObject::getSubmarineCurrentDepth(PlayerControlObject *this)

{
  int *piVar1;
  longdouble lVar2;
  
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 == (int *)0x0) {
    lVar2 = (longdouble)0;
  }
  else {
    lVar2 = (longdouble)(**(code **)(*piVar1 + 0xc4))(piVar1);
  }
  return lVar2;
}

