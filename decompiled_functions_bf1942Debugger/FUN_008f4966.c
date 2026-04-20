/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4966
 * Entry: 008f4966
 * Naming: address-based
 */


void FUN_008f4966(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x54))(param_1,param_2,param_3,param_3,param_5);
  }
  return;
}


