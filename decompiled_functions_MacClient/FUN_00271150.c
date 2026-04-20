/*
 * Program: Battlefield 1942
 * Function: FUN_00271150
 * Entry: 00271150
 * Naming: address-based
 */


void FUN_00271150(int *param_1,undefined1 param_2,int *param_3)

{
  *(undefined1 *)*param_1 = param_2;
  *param_3 = *param_3 + 1;
  *param_1 = *param_1 + 1;
  return;
}


