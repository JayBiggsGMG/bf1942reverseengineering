/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector::addRef
 * Entry: 0080dd50
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector::addRef() */

longlong __thiscall dice::ref2::world::DistCompareLodSelector::addRef(DistCompareLodSelector *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  *(int *)(this + 0x1c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


