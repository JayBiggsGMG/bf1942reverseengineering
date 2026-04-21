/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::release
 * Entry: 00843de4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::release() */

longlong __thiscall dice::ref2::rend::DX8SysmemIndexBlock::release(DX8SysmemIndexBlock *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8SysmemIndexBlock *)0x0)) {
    ~DX8SysmemIndexBlock(this);
    operator_delete(this);
  }
  return lVar1;
}


