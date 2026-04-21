/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MemoryPool::~MemoryPool
 * Entry: 008d5c14
 * Naming: semantic
 */


/* dice::bf::ai::MemoryPool::~MemoryPool() */

void __thiscall dice::bf::ai::MemoryPool::~MemoryPool(MemoryPool *this)

{
  undefined4 *puVar1;
  
  while (puVar1 = *(undefined4 **)(this + 0x10), puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x10) = *puVar1;
    operator_delete(puVar1);
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


