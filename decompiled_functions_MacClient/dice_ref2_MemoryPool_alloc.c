/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPool::alloc
 * Entry: 00394368
 * Naming: semantic
 */


/* dice::ref2::MemoryPool::alloc(unsigned long) */

ulonglong __thiscall dice::ref2::MemoryPool::alloc(MemoryPool *this,ulong param_1)

{
  void *pvVar2;
  ulonglong uVar1;
  undefined4 uVar3;
  MemoryPool *this_00;
  int iVar4;
  
  uVar3 = memoryChunksSz;
  if (*(int *)(this + 0x24) < *(int *)(this + 0x28)) {
    if (*(int *)(this + 0x1c) == 0) {
      memoryChunksSz = 0;
      pvVar2 = operator_new__(*(int *)(this + 0x28) * *(int *)(this + 8));
      *(void **)(this + 0x1c) = pvVar2;
      memoryChunksSz = uVar3;
      for (iVar4 = 0; iVar4 < *(int *)(this + 0x28) + -1; iVar4 = iVar4 + 1) {
        *(int *)(*(int *)(this + 0x1c) + iVar4 * *(int *)(this + 8)) =
             *(int *)(this + 0x1c) + (iVar4 + 1) * *(int *)(this + 8);
      }
      *(undefined4 *)(*(int *)(this + 0x1c) + (*(int *)(this + 0x28) + -1) * *(int *)(this + 8)) = 0
      ;
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
    }
    if ((*(uint *)(this + 0x20) < *(uint *)(this + 0x1c)) ||
       (*(uint *)(this + 0x1c) + *(int *)(this + 0xc) <= *(uint *)(this + 0x20))) {
      _Debugger();
    }
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    uVar1 = (ulonglong)*(uint *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = **(undefined4 **)(this + 0x20);
  }
  else {
    if (*(int *)(this + 0x14) == 0) {
      uVar3 = Malloc::malloc(0x30);
      *(undefined4 *)(this + 0x14) = uVar3;
      uVar3 = memoryChunksSz;
      memoryChunksSz = 0;
      this_00 = operator_new(0x30);
      if (this_00 != (MemoryPool *)0x0) {
        MemoryPool(this_00);
      }
      *(MemoryPool **)(this + 0x14) = this_00;
      if (this_00 != (MemoryPool *)0x0) {
        MemoryPool(this_00);
      }
      memoryChunksSz = uVar3;
      (**(code **)(**(int **)(this + 0x14) + 0x1c))
                (*(int **)(this + 0x14),*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                 this[0x10]);
      *(MemoryPool **)(*(int *)(this + 0x14) + 0x18) = this;
    }
    uVar1 = (**(code **)(**(int **)(this + 0x14) + 0xc))(*(int **)(this + 0x14),param_1);
  }
  return uVar1;
}


