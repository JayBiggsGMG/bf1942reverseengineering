/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameServer15addKeyToBanListERKSsS4_
 * Entry: 003eea20
 * Naming: semantic
 */


void __ZN4dice2bf10GameServer15addKeyToBanListERKSsS4_(int param_1)

{
  if (*(int *)(param_1 + 0x1a4) != 0) {
    __ZN4dice4ref22io9NetServer15addKeyToBanListERKSsS5_();
    dice::bf::Setup::storeBanList(dice::bf::setup);
  }
  return;
}


