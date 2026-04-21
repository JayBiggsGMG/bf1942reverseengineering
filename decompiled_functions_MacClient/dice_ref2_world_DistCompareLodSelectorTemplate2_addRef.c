/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::addRef
 * Entry: 0080e1ac
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::addRef() */

longlong __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::addRef(DistCompareLodSelectorTemplate2 *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


