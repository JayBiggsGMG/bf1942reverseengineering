/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::release
 * Entry: 0082bd78
 * Naming: semantic
 */


/* dice::ref2::world::Armor::release() */

longlong __thiscall dice::ref2::world::Armor::release(Armor *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Armor *)0x0)) {
    (**(code **)(*(int *)this + 0x134))();
  }
  return lVar1;
}


