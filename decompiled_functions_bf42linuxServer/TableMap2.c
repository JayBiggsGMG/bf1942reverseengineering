// Original: TableMap2
// Cleaned: TableMap2
// Address: 0x081131C0


int __regparm1 TableMap2(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2[1]) {
    do {
      iVar1 = ArrayMap2(*(undefined4 *)(*param_2 + iVar2 * 4),param_3,param_4,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      param_1 = 0;
    } while (iVar2 < param_2[1]);
  }
  return 0;
}

