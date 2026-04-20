/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::release
 * Entry: 0080dfe8
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::release() */

longlong __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::release(DistCompareLodSelectorTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DistCompareLodSelectorTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


