/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::release
 * Entry: 00808e28
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::release() */

longlong __thiscall dice::ref2::world::PortalPassing::release(PortalPassing *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PortalPassing *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


