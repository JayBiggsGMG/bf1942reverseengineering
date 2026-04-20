/*
 * Program: BF1942_r.exe
 * Function: FUN_00928ac2
 * Entry: 00928ac2
 * Naming: address-based
 */


int FUN_00928ac2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_0092c806();
  iVar1 = FUN_0092ec18(param_1,param_2,param_3,0);
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  FUN_0092c81f();
  return iVar2;
}


