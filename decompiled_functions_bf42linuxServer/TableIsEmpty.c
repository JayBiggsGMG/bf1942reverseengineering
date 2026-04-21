// Original: TableIsEmpty
// Cleaned: TableIsEmpty
// Address: 0x08112FD0


undefined4 TableIsEmpty(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = ArrayLength(*(undefined4 *)(*param_1 + iVar2 * 4));
      if (iVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  return 1;
}

