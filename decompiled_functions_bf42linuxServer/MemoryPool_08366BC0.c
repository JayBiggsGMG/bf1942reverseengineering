// Original: ~MemoryPool
// Cleaned: MemoryPool
// Address: 0x08366BC0


/* dice::ref2::MemoryPool::~MemoryPool() */

void __thiscall dice::ref2::MemoryPool::~MemoryPool(MemoryPool *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_addRef_086ef7c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  uVar2 = memoryChunksSz;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    memoryChunksSz = 0;
    operator_delete__(*(void **)(this + 0x1c));
  }
  memoryChunksSz = uVar2;
  operator_delete(this);
  return;
}

