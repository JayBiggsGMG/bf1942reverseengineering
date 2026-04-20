/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::addRef
 * Entry: 0080de24
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::addRef() */

longlong __thiscall
dice::ref2::world::DistCompareLodSelector2::addRef(DistCompareLodSelector2 *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  *(int *)(this + 0x1c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


