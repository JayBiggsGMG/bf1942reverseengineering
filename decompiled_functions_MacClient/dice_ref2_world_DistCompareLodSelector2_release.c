/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::release
 * Entry: 0080de38
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::release() */

longlong __thiscall
dice::ref2::world::DistCompareLodSelector2::release(DistCompareLodSelector2 *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x1c) - 1;
  *(int *)(this + 0x1c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DistCompareLodSelector2 *)0x0)) {
    (**(code **)(*(int *)this + 0x24))();
  }
  return lVar1;
}


