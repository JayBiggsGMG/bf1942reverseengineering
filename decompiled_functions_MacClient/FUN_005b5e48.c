/*
 * Program: Battlefield 1942
 * Function: FUN_005b5e48
 * Entry: 005b5e48
 * Naming: address-based
 */


undefined8 FUN_005b5e48(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_005b5e90((double)fVar1);
  }
  return 0;
}


