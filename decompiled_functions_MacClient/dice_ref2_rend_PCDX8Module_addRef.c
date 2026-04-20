/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Module::addRef
 * Entry: 00840ae4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Module::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8Module::addRef(PCDX8Module *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


