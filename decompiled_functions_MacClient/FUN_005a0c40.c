/*
 * Program: Battlefield 1942
 * Function: FUN_005a0c40
 * Entry: 005a0c40
 * Naming: address-based
 */


undefined8 FUN_005a0c40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::setCampaignScores(dice::bf::setup,iVar1);
  }
  return 0;
}


