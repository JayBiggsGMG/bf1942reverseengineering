/*
 * Program: BF1942_r.exe
 * Function: FUN_00938b1d
 * Entry: 00938b1d
 * Naming: address-based
 */


void FUN_00938b1d(void)

{
  undefined4 *in_ECX;
  
  if ((HGDIOBJ)*in_ECX != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*in_ECX);
  }
  return;
}


