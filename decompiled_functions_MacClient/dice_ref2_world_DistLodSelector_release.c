/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelector::release
 * Entry: 0080e244
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelector::release() */

longlong __thiscall dice::ref2::world::DistLodSelector::release(DistLodSelector *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x1c) - 1;
  *(int *)(this + 0x1c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DistLodSelector *)0x0)) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return lVar1;
}


