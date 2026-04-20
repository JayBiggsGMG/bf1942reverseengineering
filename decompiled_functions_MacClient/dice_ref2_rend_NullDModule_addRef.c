/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDModule::addRef
 * Entry: 0084239c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDModule::addRef() */

longlong __thiscall dice::ref2::rend::NullDModule::addRef(NullDModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


