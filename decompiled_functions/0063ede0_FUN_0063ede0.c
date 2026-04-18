// Function: FUN_0063ede0
// Address: 0063ede0


undefined4 FUN_0063ede0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0045baf0(0x38);
  if ((param_2 & 0x20) == 0) {
    if (iVar1 != 0) {
      uVar2 = FUN_00677c60(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  else if (iVar1 != 0) {
    uVar2 = FUN_00678230(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


