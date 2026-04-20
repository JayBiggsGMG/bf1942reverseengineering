/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee95d
 * Entry: 005ee95d
 * Naming: address-based
 */


void FUN_005ee95d(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x24))(param_1);
  }
  return;
}


