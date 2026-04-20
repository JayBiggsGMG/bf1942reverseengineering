/*
 * Program: Battlefield 1942
 * Function: _GammaCleanup
 * Entry: 00017410
 * Naming: semantic
 */


void _GammaCleanup(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)_gSystemGammas;
  if (uVar1 != 0) {
    _CGSetDisplayTransferByTable(0,0x100,uVar1,uVar1 + 0x400,uVar1 + 0x800);
    _gSystemGammas = 0;
  }
  return;
}


