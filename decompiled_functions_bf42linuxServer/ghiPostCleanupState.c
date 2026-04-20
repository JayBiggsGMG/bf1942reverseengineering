// Original: ghiPostCleanupState
// Cleaned: ghiPostCleanupState
// Address: 0x080F97D0


void ghiPostCleanupState(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar1 = ArrayLength(*(int *)(param_1 + 0x100));
    iVar3 = iVar1;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = iVar4 + 1;
        uVar2 = ArrayNth(*(undefined4 *)(param_1 + 0x100),iVar4,iVar3,iVar3);
        iVar3 = ghiPostStateCleanup(uVar2);
        iVar4 = iVar5;
      } while (iVar5 < iVar1);
    }
    ArrayFree(*(undefined4 *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  iVar3 = *(int *)(param_1 + 0xfc);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    ghiFreePost(iVar3);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return;
}

