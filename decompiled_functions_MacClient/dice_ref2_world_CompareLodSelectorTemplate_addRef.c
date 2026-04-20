/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::addRef
 * Entry: 0080dbdc
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::addRef() */

longlong __thiscall
dice::ref2::world::CompareLodSelectorTemplate::addRef(CompareLodSelectorTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


