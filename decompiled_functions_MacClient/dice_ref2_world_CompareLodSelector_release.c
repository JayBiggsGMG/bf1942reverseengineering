/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::release
 * Entry: 0080d854
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::release() */

longlong __thiscall dice::ref2::world::CompareLodSelector::release(CompareLodSelector *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x1c) - 1;
  *(int *)(this + 0x1c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (CompareLodSelector *)0x0)) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return lVar1;
}


