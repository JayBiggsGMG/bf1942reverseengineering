/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::release
 * Entry: 008295c0
 * Naming: semantic
 */


/* dice::ref2::world::Camera::release() */

longlong __thiscall dice::ref2::world::Camera::release(Camera *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x150) - 1;
  *(int *)(this + 0x150) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Camera *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


