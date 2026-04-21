/*
 * Program: Battlefield 1942
 * Function: FUN_0026f138
 * Entry: 0026f138
 * Naming: address-based
 */


void FUN_0026f138(int *param_1,int param_2)

{
  *(int *)(param_2 + 0x20) = *param_1;
  *param_1 = param_2;
  if (param_1[1] == 0) {
    param_1[1] = param_2;
  }
  param_1[2] = param_1[2] + 1;
  return;
}


