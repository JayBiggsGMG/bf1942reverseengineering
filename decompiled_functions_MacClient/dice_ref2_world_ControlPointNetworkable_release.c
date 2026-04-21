/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointNetworkable::release
 * Entry: 0080a79c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointNetworkable::release() */

longlong __thiscall
dice::ref2::world::ControlPointNetworkable::release(ControlPointNetworkable *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x48) - 1;
  *(int *)(this + 0x48) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ControlPointNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


