/*
 * Program: BF1942_r.exe
 * Function: FUN_00427872
 * Entry: 00427872
 * Naming: address-based
 */


void FUN_00427872(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_004274c6();
  (**(code **)(*piVar1 + 0x10))(param_2,param_3);
  return;
}


