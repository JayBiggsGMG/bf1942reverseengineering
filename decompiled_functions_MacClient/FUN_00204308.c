/*
 * Program: Battlefield 1942
 * Function: FUN_00204308
 * Entry: 00204308
 * Naming: address-based
 */


undefined1 * FUN_00204308(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined1 *)(param_1 + 0xa2);
    *puVar1 = DAT_009adc99;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    DAT_009adc99 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


