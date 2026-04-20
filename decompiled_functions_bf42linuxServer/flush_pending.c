// Original: flush_pending
// Cleaned: flush::pending
// Address: 0x080FBB50


void flush_pending(int param_1)

{
  int iVar1;
  int iVar2;
  uint __n;
  
  __n = *(uint *)(*(int *)(param_1 + 0x1c) + 0x14);
  if (*(uint *)(param_1 + 0x10) < __n) {
    __n = *(uint *)(param_1 + 0x10);
  }
  if (__n != 0) {
    memcpy(*(void **)(param_1 + 0xc),*(void **)(*(int *)(param_1 + 0x1c) + 0x10),__n);
    iVar1 = *(int *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + __n;
    iVar2 = *(int *)(iVar1 + 0x10);
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - __n;
    *(uint *)(iVar1 + 0x10) = iVar2 + __n;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + __n;
    iVar2 = *(int *)(iVar1 + 0x14) - __n;
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    }
  }
  return;
}

