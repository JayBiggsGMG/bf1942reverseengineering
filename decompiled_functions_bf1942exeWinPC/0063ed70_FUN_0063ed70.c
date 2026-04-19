// Function: FUN_0063ed70
// Address: 0063ed70


undefined4 FUN_0063ed70(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 0x20) == 0) {
    iVar1 = FUN_0045baf0(0x50);
    if (iVar1 != 0) {
      uVar2 = FUN_006773d0(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_0045baf0(0x48);
    if (iVar1 != 0) {
      uVar2 = FUN_00677890(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 0;
}


