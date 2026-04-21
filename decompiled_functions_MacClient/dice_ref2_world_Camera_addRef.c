/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::addRef
 * Entry: 00829610
 * Naming: semantic
 */


/* dice::ref2::world::Camera::addRef() */

longlong __thiscall dice::ref2::world::Camera::addRef(Camera *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x150);
  *(int *)(this + 0x150) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


