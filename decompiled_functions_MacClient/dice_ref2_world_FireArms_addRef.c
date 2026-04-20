/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::addRef
 * Entry: 0081dfb8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::addRef() */

longlong __thiscall dice::ref2::world::FireArms::addRef(FireArms *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x16c);
  *(int *)(this + 0x16c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


