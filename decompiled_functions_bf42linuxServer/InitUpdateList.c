// Original: InitUpdateList
// Cleaned: InitUpdateList
// Address: 0x08117060


undefined4 InitUpdateList(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar4 = *(int *)(param_1 + 8);
    iVar2 = 0;
    do {
      iVar1 = socket(2,2,0x11);
      *(int *)(iVar4 + iVar2) = iVar1;
      iVar4 = *(int *)(param_1 + 8);
      if (*(int *)(iVar4 + iVar2) == -1) {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0x6c) = iVar3;
          return 0;
        }
        return 1;
      }
      *(undefined4 *)(iVar4 + 8 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 4 + iVar2) = 0;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  return 0;
}

