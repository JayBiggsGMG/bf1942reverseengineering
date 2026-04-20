/*
 * Program: Battlefield 1942
 * Function: FUN_0058feec
 * Entry: 0058feec
 * Naming: address-based
 */


undefined8 FUN_0058feec(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::debugShowFullSoldier(dice::bf::setup,uVar1);
  }
  return 0;
}


