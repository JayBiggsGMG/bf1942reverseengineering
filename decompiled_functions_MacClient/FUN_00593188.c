/*
 * Program: Battlefield 1942
 * Function: FUN_00593188
 * Entry: 00593188
 * Naming: address-based
 */


undefined8 FUN_00593188(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::continueSkirmish(dice::bf::setup,uVar1);
  }
  return 0;
}


