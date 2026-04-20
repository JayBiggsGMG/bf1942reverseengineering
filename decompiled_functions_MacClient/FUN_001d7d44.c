/*
 * Program: Battlefield 1942
 * Function: FUN_001d7d44
 * Entry: 001d7d44
 * Naming: address-based
 */


undefined1 * FUN_001d7d44(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)(param_1 + 0xa2);
    *puVar2 = *(undefined1 *)(dice::ref2::tool::objectEditor + 0x69);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar2 = (undefined1 *)0x0;
    *(undefined1 *)(dice::ref2::tool::objectEditor + 0x69) = uVar1;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


