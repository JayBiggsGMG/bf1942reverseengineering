// Original: FreeUpdateList
// Cleaned: FreeUpdateList
// Address: 0x081170D0


undefined4 FreeUpdateList(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar2 = 0;
    do {
      iVar3 = iVar3 + 1;
      piVar1 = (int *)(*(int *)(param_1 + 8) + iVar2);
      iVar2 = iVar2 + 0x1c;
      close(*piVar1);
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  return 0;
}

