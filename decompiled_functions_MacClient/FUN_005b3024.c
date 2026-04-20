/*
 * Program: Battlefield 1942
 * Function: FUN_005b3024
 * Entry: 005b3024
 * Naming: address-based
 */


undefined8 FUN_005b3024(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_0058af70();
    (**(code **)(*piVar1 + 0x160))();
  }
  return 0;
}


