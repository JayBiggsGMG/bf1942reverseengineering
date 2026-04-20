/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelector::addRef
 * Entry: 0080e230
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelector::addRef() */

longlong __thiscall dice::ref2::world::DistLodSelector::addRef(DistLodSelector *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  *(int *)(this + 0x1c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


