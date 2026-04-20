/*
 * Program: Battlefield 1942
 * Function: FUN_005ad378
 * Entry: 005ad378
 * Naming: address-based
 */


undefined8 FUN_005ad378(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_00585b8c();
    (**(code **)(*piVar1 + 0xd4))();
  }
  return 0;
}


