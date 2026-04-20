/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::release
 * Entry: 0080a9a0
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::release() */

longlong __thiscall dice::ref2::world::FireArmsNetworkable::release(FireArmsNetworkable *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x48) - 1;
  *(int *)(this + 0x48) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FireArmsNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


