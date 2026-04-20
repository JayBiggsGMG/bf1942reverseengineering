/*
 * Program: Battlefield 1942
 * Function: FUN_005a7de8
 * Entry: 005a7de8
 * Naming: address-based
 */


undefined8 FUN_005a7de8(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_00589cf4();
    (**(code **)(*piVar1 + 0x24))(piVar1,0);
  }
  return 0;
}


