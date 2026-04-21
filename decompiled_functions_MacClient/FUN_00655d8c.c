/*
 * Program: Battlefield 1942
 * Function: FUN_00655d8c
 * Entry: 00655d8c
 * Naming: address-based
 */


undefined8 FUN_00655d8c(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0xc) == param_3)) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 0;
  }
  return 1;
}


