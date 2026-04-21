/*
 * Program: Battlefield 1942
 * Function: FUN_005afa00
 * Entry: 005afa00
 * Naming: address-based
 */


undefined8 FUN_005afa00(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_0058af70();
    (**(code **)(*piVar1 + 0x254))();
  }
  return 0;
}


