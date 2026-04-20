/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::release
 * Entry: 0080a050
 * Naming: semantic
 */


/* dice::ref2::world::Sector::release() */

longlong __thiscall dice::ref2::world::Sector::release(Sector *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Sector *)0x0)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  return lVar1;
}


