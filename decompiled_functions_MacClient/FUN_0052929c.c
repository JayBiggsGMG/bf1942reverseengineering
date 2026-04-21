/*
 * Program: Battlefield 1942
 * Function: FUN_0052929c
 * Entry: 0052929c
 * Naming: address-based
 */


void FUN_0052929c(uint *param_1,byte *param_2)

{
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *param_1 = (uint)*param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}


