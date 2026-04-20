/*
 * Program: Battlefield 1942
 * Function: FUN_00269470
 * Entry: 00269470
 * Naming: address-based
 */


int FUN_00269470(int param_1,int param_2)

{
  if (param_1 == 0) {
    param_1 = *(int *)(param_2 + 4);
  }
  if (param_1 == 0) {
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    return param_1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
  return param_1;
}


