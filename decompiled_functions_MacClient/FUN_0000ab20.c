/*
 * Program: Battlefield 1942
 * Function: FUN_0000ab20
 * Entry: 0000ab20
 * Naming: address-based
 */


void FUN_0000ab20(uint *param_1,ushort *param_2)

{
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *param_1 = (uint)*param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}


