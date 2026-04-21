// Original: alloc
// Cleaned: func_08366C90
// Address: 0x08366C90


/* dice::ref2::MemoryPool::alloc(unsigned int) */

void __thiscall dice::ref2::MemoryPool::alloc(MemoryPool *this,uint param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  MemoryPool *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  
  uVar1 = memoryChunksSz;
  iVar6 = *(int *)(this + 0x24);
  if (iVar6 < *(int *)(this + 0x28)) {
    if (*(int *)(this + 0x1c) == 0) {
      memoryChunksSz = 0;
      pvVar2 = operator_new__(*(int *)(this + 8) * *(int *)(this + 0x28));
      iVar6 = *(int *)(this + 0x28);
      iVar4 = 0;
      *(void **)(this + 0x1c) = pvVar2;
      memoryChunksSz = uVar1;
      if (0 < iVar6 + -1) {
        do {
          iVar5 = iVar4 + 1;
          *(int *)(iVar4 * *(int *)(this + 8) + *(int *)(this + 0x1c)) =
               *(int *)(this + 8) * iVar5 + *(int *)(this + 0x1c);
          iVar6 = *(int *)(this + 0x28);
          iVar4 = iVar5;
        } while (iVar5 < iVar6 + -1);
      }
      *(undefined4 *)((iVar6 + -1) * *(int *)(this + 8) + *(int *)(this + 0x1c)) = 0;
      iVar6 = *(int *)(this + 0x24);
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
    }
    *(int *)(this + 0x24) = iVar6 + 1;
    *(undefined4 *)(this + 0x20) = **(undefined4 **)(this + 0x20);
  }
  else {
    piVar3 = *(int **)(this + 0x14);
    if (piVar3 == (int *)0x0) {
      pvVar2 = Malloc::malloc(0x30);
      uVar1 = memoryChunksSz;
      *(void **)(this + 0x14) = pvVar2;
      memoryChunksSz = 0;
      this_00 = operator_new(0x30);
      MemoryPool(this_00);
      *(MemoryPool **)(this + 0x14) = this_00;
      if (this_00 != (MemoryPool *)0x0) {
        MemoryPool(this_00);
      }
      memoryChunksSz = uVar1;
      (**(code **)(**(int **)(this + 0x14) + 0x1c))
                (*(undefined4 *)(this + 0x14),*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                 this[0x10]);
      piVar3 = *(int **)(this + 0x14);
      piVar3[6] = (int)this;
      iVar6 = extraout_EDX;
    }
    (**(code **)(*piVar3 + 0xc))(*(undefined4 *)(this + 0x14),param_1,iVar6,iVar6);
  }
  return;
}

