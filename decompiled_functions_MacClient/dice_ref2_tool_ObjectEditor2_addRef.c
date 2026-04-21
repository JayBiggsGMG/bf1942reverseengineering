/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::addRef
 * Entry: 00837a14
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::addRef() */

longlong __thiscall dice::ref2::tool::ObjectEditor2::addRef(ObjectEditor2 *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


