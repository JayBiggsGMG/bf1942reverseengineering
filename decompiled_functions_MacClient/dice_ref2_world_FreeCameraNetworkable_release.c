/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::release
 * Entry: 0080ac04
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::release() */

longlong __thiscall dice::ref2::world::FreeCameraNetworkable::release(FreeCameraNetworkable *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x48) - 1;
  *(int *)(this + 0x48) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FreeCameraNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


