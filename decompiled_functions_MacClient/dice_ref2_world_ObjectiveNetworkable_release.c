/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::release
 * Entry: 0080b464
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::release() */

longlong __thiscall dice::ref2::world::ObjectiveNetworkable::release(ObjectiveNetworkable *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x48) - 1;
  *(int *)(this + 0x48) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectiveNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


