/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::addRef
 * Entry: 0082a52c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::addRef() */

longlong __thiscall dice::ref2::world::FreeCamera::addRef(FreeCamera *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x118);
  *(int *)(this + 0x118) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


