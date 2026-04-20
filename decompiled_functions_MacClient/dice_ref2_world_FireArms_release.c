/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::release
 * Entry: 0081df68
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::release() */

longlong __thiscall dice::ref2::world::FireArms::release(FireArms *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x16c) - 1;
  *(int *)(this + 0x16c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FireArms *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


