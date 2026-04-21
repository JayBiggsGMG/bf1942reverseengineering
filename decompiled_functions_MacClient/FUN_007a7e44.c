/*
 * Program: Battlefield 1942
 * Function: FUN_007a7e44
 * Entry: 007a7e44
 * Naming: address-based
 */


undefined4 FUN_007a7e44(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x45c);
  }
  return uVar1;
}


