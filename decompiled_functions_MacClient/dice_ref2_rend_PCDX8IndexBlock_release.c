/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::release
 * Entry: 00840bb0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::release() */

longlong __thiscall dice::ref2::rend::PCDX8IndexBlock::release(PCDX8IndexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PCDX8IndexBlock *)0x0)) {
    ~PCDX8IndexBlock(this);
    operator_delete(this);
  }
  return lVar1;
}


