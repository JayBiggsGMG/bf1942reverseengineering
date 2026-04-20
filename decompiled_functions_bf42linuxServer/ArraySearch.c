// Original: ArraySearch
// Cleaned: ArraySearch
// Address: 0x08112C30


int ArraySearch(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  
  local_14 = 1;
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    if (param_5 == 0) {
      uVar1 = ArrayNth(param_1,param_4,iVar2 - param_4,param_1[2],param_3);
      iVar2 = mylsearch(param_2,uVar1);
    }
    else {
      uVar1 = ArrayNth(param_1,param_4,iVar2 - param_4,param_1[2],param_3,&local_14,param_5,param_5)
      ;
      iVar2 = mybsearch(param_2,uVar1);
    }
    if ((iVar2 != 0) && (local_14 != 0)) {
      return (iVar2 - param_1[5]) / param_1[2];
    }
  }
  return -1;
}

