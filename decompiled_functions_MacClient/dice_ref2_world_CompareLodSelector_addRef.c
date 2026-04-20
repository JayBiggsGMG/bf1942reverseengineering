/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::addRef
 * Entry: 0080d840
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::addRef() */

longlong __thiscall dice::ref2::world::CompareLodSelector::addRef(CompareLodSelector *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  *(int *)(this + 0x1c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


