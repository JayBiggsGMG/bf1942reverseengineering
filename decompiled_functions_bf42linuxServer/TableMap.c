// Original: TableMap
// Cleaned: TableMap
// Address: 0x08113140


void TableMap(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      ArrayMap(*(undefined4 *)(*param_1 + iVar1),param_2,param_3,in_ECX);
      in_ECX = extraout_ECX;
    } while (iVar2 < param_1[1]);
  }
  return;
}

