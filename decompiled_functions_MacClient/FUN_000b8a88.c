/*
 * Program: Battlefield 1942
 * Function: FUN_000b8a88
 * Entry: 000b8a88
 * Naming: address-based
 */


undefined1 * FUN_000b8a88(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined1 *)(param_1 + 0xa2);
    *puVar1 = DAT_009852e8;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    DAT_009852e8 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


