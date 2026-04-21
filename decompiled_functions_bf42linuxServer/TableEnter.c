// Original: TableEnter
// Cleaned: TableEnter
// Address: 0x08113010


void TableEnter(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = (*(code *)param_1[3])(param_2,param_1[1]);
  uVar2 = ArraySearch(*(undefined4 *)(*param_1 + iVar1 * 4),param_2,param_1[4],0,0);
  if ((int)uVar2 != -1) {
    ArrayReplaceAt(*(undefined4 *)(*param_1 + iVar1 * 4),param_2,uVar2);
    return;
  }
  ArrayAppend();
  return;
}

