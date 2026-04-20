// Original: TableLookup
// Cleaned: TableLookup
// Address: 0x081130E0


undefined4 TableLookup(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)param_1[3])(param_2,param_1[1]);
  iVar1 = ArraySearch(*(undefined4 *)(*param_1 + iVar1 * 4),param_2,param_1[4],0,0);
  if (iVar1 != -1) {
    uVar2 = ArrayNth();
    return uVar2;
  }
  return 0;
}

