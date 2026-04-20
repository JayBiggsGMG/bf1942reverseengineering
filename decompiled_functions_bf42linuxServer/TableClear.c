// Original: TableClear
// Cleaned: TableClear
// Address: 0x08113200


void TableClear(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      ArrayClear(*(undefined4 *)(*param_1 + iVar1));
    } while (iVar2 < param_1[1]);
  }
  return;
}

