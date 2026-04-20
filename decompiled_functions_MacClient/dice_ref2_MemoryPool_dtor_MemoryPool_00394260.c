/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::~MemoryPool
 * Entry: 00394260
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::~MemoryPool() */

void __thiscall dice::ref2::MemoryPool::~MemoryPool(MemoryPool *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_00925d20;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  uVar1 = memoryChunksSz;
  if (*(int *)(this + 0x1c) != 0) {
    memoryChunksSz = 0;
    operator_delete__(*(void **)(this + 0x1c));
  }
  memoryChunksSz = uVar1;
  operator_delete(this);
  return;
}


