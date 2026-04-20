/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::addRef
 * Entry: 00843dd0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::addRef() */

longlong __thiscall dice::ref2::rend::DX8SysmemIndexBlock::addRef(DX8SysmemIndexBlock *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10);
  *(int *)(this + 0x10) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


