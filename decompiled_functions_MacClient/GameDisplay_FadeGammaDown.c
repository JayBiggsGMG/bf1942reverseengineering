/*
 * Program: Battlefield 1942
 * Function: GameDisplay::FadeGammaDown
 * Entry: 00007580
 * Naming: semantic
 */


/* GameDisplay::FadeGammaDown(__bool8, __bool8) */

void GameDisplay::FadeGammaDown(ulonglong param_1)

{
  float fVar1;
  int iVar2;
  undefined4 local_20 [8];
  
  if (mFadedDown == '\0') {
    iVar2 = _CGAcquireDisplayFadeReservation(0x402e000000000000,param_1,local_20);
    if (iVar2 == 0) {
      if ((param_1 & 0xff) == 0) {
        fVar1 = 2.0;
      }
      else {
        fVar1 = 0.0;
      }
      iVar2 = _CGDisplayFade((double)fVar1,0,0x3ff0000000000000,0,0,0,local_20[0]);
      _CGReleaseDisplayFadeReservation(local_20[0]);
      if (iVar2 == 0) {
        mFadedDown = '\x01';
      }
    }
  }
  return;
}


