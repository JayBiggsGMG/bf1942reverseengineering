// Original: TableRemove
// Cleaned: TableRemove
// Address: 0x08113080


bool TableRemove(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)param_1[3])(param_2,param_1[1]);
  iVar2 = ArraySearch(*(undefined4 *)(*param_1 + iVar1 * 4),param_2,param_1[4],0,0);
  if (iVar2 != -1) {
    ArrayDeleteAt(*(undefined4 *)(*param_1 + iVar1 * 4),iVar2,0,0);
  }
  return iVar2 != -1;
}

