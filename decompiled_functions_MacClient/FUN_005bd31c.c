/*
 * Program: Battlefield 1942
 * Function: FUN_005bd31c
 * Entry: 005bd31c
 * Naming: address-based
 */


undefined8 FUN_005bd31c(int param_1)

{
  BFPlayer *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BFPlayer *)FUN_005bc764();
    dice::bf::BFPlayer::debugStats(this);
  }
  return 0;
}


