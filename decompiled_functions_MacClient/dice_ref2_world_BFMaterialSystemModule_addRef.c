/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFMaterialSystemModule::addRef
 * Entry: 008c21b8
 * Naming: semantic
 */


/* dice::ref2::world::BFMaterialSystemModule::addRef() */

longlong __thiscall dice::ref2::world::BFMaterialSystemModule::addRef(BFMaterialSystemModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


