/*
 * Program: Battlefield 1942
 * Function: FUN_0058a53c
 * Entry: 0058a53c
 * Naming: address-based
 */


undefined8 FUN_0058a53c(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_00589cf4();
    (**(code **)(*piVar1 + 0x58))();
  }
  return 0;
}


