/*
 * Program: Battlefield 1942
 * Function: FUN_0026f0fc
 * Entry: 0026f0fc
 * Naming: address-based
 */


void FUN_0026f0fc(int *param_1,int param_2)

{
  if (param_1[1] != 0) {
    *(int *)(param_1[1] + 0x20) = param_2;
  }
  param_1[1] = param_2;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (*param_1 == 0) {
    *param_1 = param_2;
  }
  param_1[2] = param_1[2] + 1;
  return;
}


