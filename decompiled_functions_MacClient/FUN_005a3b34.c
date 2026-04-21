/*
 * Program: Battlefield 1942
 * Function: FUN_005a3b34
 * Entry: 005a3b34
 * Naming: address-based
 */


undefined8 FUN_005a3b34(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_0058af70();
    (**(code **)(*piVar1 + 0x2dc))();
  }
  return 0;
}


