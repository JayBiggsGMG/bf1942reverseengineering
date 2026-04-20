/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::release
 * Entry: 0080cd84
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::release() */

longlong __thiscall dice::ref2::world::NetworkableInfo::release(NetworkableInfo *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NetworkableInfo *)0x0)) {
    (**(code **)(*(int *)this + 0x40))();
  }
  return lVar1;
}


