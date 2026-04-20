// Original: ciCheckForID
// Cleaned: ciCheckForID
// Address: 0x08109380


undefined4 ciCheckForID(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = ciCheckFiltersForID(param_1,param_2);
  if ((iVar1 != 0) || (iVar1 = ciCheckCallbacksForID(param_1,param_2,0,0), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

