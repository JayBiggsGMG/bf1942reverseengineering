/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::addRef
 * Entry: 0081f758
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::addRef() */

longlong __thiscall dice::ref2::world::HandFireArms::addRef(HandFireArms *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x2b4);
  *(int *)(this + 0x2b4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


