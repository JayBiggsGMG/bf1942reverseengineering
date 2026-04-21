// Original: ciInitChannels
// Cleaned: ciInitChannels
// Address: 0x08104190


undefined4 ciInitChannels(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = TableNew(0x15c,0x7f,ciChannelTableHashFn,ciChannelTableCompareFn,
                   ciChannelTableElementFreeFn);
  uVar2 = 0;
  *(int *)(param_1 + 0x380) = iVar1;
  if (iVar1 != 0) {
    iVar1 = ArrayNew(0x15c,0,0,iVar1);
    uVar2 = 1;
    *(int *)(param_1 + 900) = iVar1;
    if (iVar1 == 0) {
      TableFree(*(undefined4 *)(param_1 + 0x380));
      uVar2 = 0;
    }
  }
  return uVar2;
}

