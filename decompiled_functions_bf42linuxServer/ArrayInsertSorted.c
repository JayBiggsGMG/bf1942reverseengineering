// Original: ArrayInsertSorted
// Cleaned: ArrayInsertSorted
// Address: 0x08112AF0


void ArrayInsertSorted(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_10 [4];
  
  iVar1 = mybsearch(param_2,param_1[5],*param_1,param_1[2],param_3,local_10);
  ArrayInsertAt(param_1,param_2,(iVar1 - param_1[5]) / (int)param_1[2]);
  return;
}

