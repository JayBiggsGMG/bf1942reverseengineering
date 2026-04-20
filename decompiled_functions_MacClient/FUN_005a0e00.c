/*
 * Program: Battlefield 1942
 * Function: FUN_005a0e00
 * Entry: 005a0e00
 * Naming: address-based
 */


undefined8 FUN_005a0e00(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::setCampaignDifficulty(dice::bf::setup,fVar1);
  }
  return 0;
}


