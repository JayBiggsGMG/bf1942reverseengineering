/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameServer19addAddressToBanListERKSsS4_
 * Entry: 003ee958
 * Naming: semantic
 */


void __ZN4dice2bf10GameServer19addAddressToBanListERKSsS4_(int param_1)

{
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x54))();
    dice::bf::Setup::storeBanList(dice::bf::setup);
  }
  return;
}


