/*
 * Program: BF1942_r.exe
 * Function: FUN_00427851
 * Entry: 00427851
 * Naming: address-based
 */


void FUN_00427851(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_004274c6();
  (**(code **)(*piVar1 + 0xc))(param_2,param_3);
  return;
}


