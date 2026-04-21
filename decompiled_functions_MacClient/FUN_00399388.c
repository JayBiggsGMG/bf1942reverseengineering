/*
 * Program: Battlefield 1942
 * Function: FUN_00399388
 * Entry: 00399388
 * Naming: address-based
 */


undefined8 FUN_00399388(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::turnOffAllDebug(iVar1);
  }
  return 0;
}


