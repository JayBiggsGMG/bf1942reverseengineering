/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a74c
 * Entry: 0090a74c
 * Naming: address-based
 */


void FUN_0090a74c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0090a32f(param_2,param_3);
  uVar1 = FUN_008ff30e();
  uVar1 = FUN_008ff312(uVar1);
  uVar1 = FUN_008ff30a(uVar1);
  FUN_00909634(param_1,uVar1);
  if (param_2 == 1) {
    FUN_00909622(0);
    uVar1 = FUN_008ff30e();
    uVar1 = FUN_008ff312(uVar1);
    uVar1 = FUN_008ff30a(uVar1);
    FUN_00909634(param_1,uVar1);
  }
  return;
}


