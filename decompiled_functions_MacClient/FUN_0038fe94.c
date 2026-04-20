/*
 * Program: Battlefield 1942
 * Function: FUN_0038fe94
 * Entry: 0038fe94
 * Naming: address-based
 */


undefined8 FUN_0038fe94(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*param_1 != -3) || (param_1[1] != -2)) || (param_1[2] != -1)) {
    uVar1 = 1;
  }
  return uVar1;
}


