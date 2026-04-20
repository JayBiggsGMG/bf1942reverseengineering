/*
 * Program: BF1942_r.exe
 * Function: FUN_00969b25
 * Entry: 00969b25
 * Naming: address-based
 */


int FUN_00969b25(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = FUN_00967012();
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}


