/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::MemoryPool
 * Entry: 00394148
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::MemoryPool() */

void __thiscall dice::ref2::MemoryPool::MemoryPool(MemoryPool *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined4 **)this = &DAT_0096e9bc;
  *(undefined ***)this = &PTR_addRef_00925d20;
  *(undefined4 *)(this + 4) = 1;
  this[0x11] = (MemoryPool)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 1;
  _g_memPoolsAllocatedCnt = _g_memPoolsAllocatedCnt + 1;
  return;
}


