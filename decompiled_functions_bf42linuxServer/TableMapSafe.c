// Original: TableMapSafe
// Cleaned: TableMapSafe
// Address: 0x08113180


void __regparm1 TableMapSafe(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2[1]) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      param_1 = ArrayMapBackwards(*(undefined4 *)(*param_2 + iVar1),param_3,param_4,param_1);
    } while (iVar2 < param_2[1]);
  }
  return;
}

