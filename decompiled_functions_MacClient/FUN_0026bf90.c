/*
 * Program: Battlefield 1942
 * Function: FUN_0026bf90
 * Entry: 0026bf90
 * Naming: address-based
 */


void FUN_0026bf90(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


