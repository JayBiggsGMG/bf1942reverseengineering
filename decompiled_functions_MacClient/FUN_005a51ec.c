/*
 * Program: Battlefield 1942
 * Function: FUN_005a51ec
 * Entry: 005a51ec
 * Naming: address-based
 */


undefined8 FUN_005a51ec(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::setMissionNr(dice::bf::setup,uVar1);
  }
  return 0;
}


