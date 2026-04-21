/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::addRef
 * Entry: 00840b9c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::addRef() */

longlong __thiscall dice::ref2::rend::PCDX8IndexBlock::addRef(PCDX8IndexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


