/*
 * Program: BF1942_r.exe
 * Function: FUN_0092b3f1
 * Entry: 0092b3f1
 * Naming: address-based
 */


int FUN_0092b3f1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00938b10();
  iVar1 = FUN_00938b4a(param_4,param_5,1,1);
  if (-1 < iVar1) {
    iVar1 = FUN_0092a668(param_1,param_2,param_3,local_c,local_8,param_6,param_7,param_8,param_9);
  }
  FUN_00938b1d();
  return iVar1;
}


