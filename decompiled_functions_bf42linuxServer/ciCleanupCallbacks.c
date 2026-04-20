// Original: ciCleanupCallbacks
// Cleaned: ciCleanupCallbacks
// Address: 0x08102EB0


void ciCleanupCallbacks(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x394) != 0) {
    iVar1 = ArrayLength(*(int *)(param_1 + 0x394));
    iVar3 = iVar1;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = iVar4 + 1;
        uVar2 = ArrayNth(*(undefined4 *)(param_1 + 0x394),iVar4,iVar3,iVar3);
        iVar3 = ciFreeCallbackData(uVar2);
        iVar4 = iVar5;
      } while (iVar5 < iVar1);
    }
    ArrayFree();
    return;
  }
  return;
}

