/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::init
 * Entry: 00394300
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::init(int, int, __bool8) */

void __thiscall
dice::ref2::MemoryPool::init(MemoryPool *this,uint param_1,int param_2,MemoryPool param_4)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xfffffffc) + (-(param_1 & 3) >> 0x1d & 4);
  *(int *)(this + 8) = iVar1;
  *(int *)(this + 0xc) = param_2;
  this[0x10] = param_4;
  *(undefined4 *)(this + 0x24) = 0;
  *(int *)(this + 0x28) = param_2 / iVar1;
  _g_memPoolsAllocatedSz = _g_memPoolsAllocatedSz + (param_2 / iVar1) * iVar1;
  return;
}


