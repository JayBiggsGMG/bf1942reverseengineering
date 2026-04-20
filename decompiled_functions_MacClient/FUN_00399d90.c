/*
 * Program: Battlefield 1942
 * Function: FUN_00399d90
 * Entry: 00399d90
 * Naming: address-based
 */


undefined1 * FUN_00399d90(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)(param_1 + 0xa2);
    *puVar2 = *(undefined1 *)(dice::ref2::loadStat + 0x24);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar2 = (undefined1 *)0x0;
    *(undefined1 *)(dice::ref2::loadStat + 0x24) = uVar1;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


