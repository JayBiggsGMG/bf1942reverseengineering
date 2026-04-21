/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::addRef
 * Entry: 008134ec
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::addRef() */

longlong __thiscall dice::ref2::world::ObjTemplFxModule::addRef(ObjTemplFxModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


