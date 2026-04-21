/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::addRef
 * Entry: 008dc3dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::addRef() */

longlong __thiscall dice::bf::ai::AIObjectReal::addRef(AIObjectReal *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


