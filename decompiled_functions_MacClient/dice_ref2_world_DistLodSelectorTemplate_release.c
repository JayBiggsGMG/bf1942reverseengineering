/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelectorTemplate::release
 * Entry: 0080e484
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelectorTemplate::release() */

longlong __thiscall
dice::ref2::world::DistLodSelectorTemplate::release(DistLodSelectorTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DistLodSelectorTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x34))();
  }
  return lVar1;
}


