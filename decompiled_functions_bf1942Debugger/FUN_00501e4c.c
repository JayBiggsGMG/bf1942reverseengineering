/*
 * Program: BF1942_r.exe
 * Function: FUN_00501e4c
 * Entry: 00501e4c
 * Naming: address-based
 */


int FUN_00501e4c(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = FUN_00501ed3(param_1);
  iVar2 = FUN_005018d6(param_1);
  param_1 = 0;
  local_8 = iVar2;
  while (local_8 != iVar1) {
    param_1 = param_1 + 1;
    FUN_00501e9d();
  }
  FUN_00501efc(&local_8,iVar2,iVar1);
  return param_1;
}


