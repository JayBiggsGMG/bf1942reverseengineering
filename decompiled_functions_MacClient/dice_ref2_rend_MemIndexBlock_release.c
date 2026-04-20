/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::release
 * Entry: 0084254c
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::release() */

longlong __thiscall dice::ref2::rend::MemIndexBlock::release(MemIndexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemIndexBlock *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


