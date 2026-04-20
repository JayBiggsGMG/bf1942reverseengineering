/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::addRef
 * Entry: 008db978
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::addRef() */

longlong __thiscall dice::bf::ai::AIObject::addRef(AIObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


