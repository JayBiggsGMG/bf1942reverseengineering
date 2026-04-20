/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a6c3
 * Entry: 0090a6c3
 * Naming: address-based
 */


void FUN_0090a6c3(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_4 == 1) && (param_2 == 1)) {
    iVar1 = FUN_008ff32a();
    if (iVar1 == 0) {
      FUN_00909622(0);
      uVar2 = FUN_008ff30e();
      uVar2 = FUN_008ff312(uVar2);
      uVar2 = FUN_008ff30a(uVar2);
      FUN_00909634(param_1,uVar2);
    }
  }
  FUN_0090a28b(param_2,param_3,param_4);
  uVar2 = FUN_008ff30e();
  uVar2 = FUN_008ff312(uVar2);
  uVar2 = FUN_008ff30a(uVar2);
  FUN_00909634(param_1,uVar2);
  return;
}


