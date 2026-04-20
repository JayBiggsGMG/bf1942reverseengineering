/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::addRef
 * Entry: 008387e0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::addRef() */

longlong __thiscall dice::ref2::tool::ObjectAssembler::addRef(ObjectAssembler *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


