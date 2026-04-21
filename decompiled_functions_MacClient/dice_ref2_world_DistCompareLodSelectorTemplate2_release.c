/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::release
 * Entry: 0080e15c
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::release() */

longlong __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::release(DistCompareLodSelectorTemplate2 *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DistCompareLodSelectorTemplate2 *)0x0)) {
    (**(code **)(*(int *)this + 0x40))();
  }
  return lVar1;
}


