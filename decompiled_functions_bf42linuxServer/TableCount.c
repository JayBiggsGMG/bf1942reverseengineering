// Original: TableCount
// Cleaned: TableCount
// Address: 0x08112F90


int TableCount(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = ArrayLength(*(undefined4 *)(*param_1 + iVar1));
      iVar3 = iVar3 + iVar1;
    } while (iVar2 < param_1[1]);
  }
  return iVar3;
}

