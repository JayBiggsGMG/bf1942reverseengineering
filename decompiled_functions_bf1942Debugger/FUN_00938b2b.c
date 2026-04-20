/*
 * Program: BF1942_r.exe
 * Function: FUN_00938b2b
 * Entry: 00938b2b
 * Naming: address-based
 */


undefined4 FUN_00938b2b(void)

{
  undefined4 *in_ECX;
  
  if ((HGDIOBJ)*in_ECX != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*in_ECX);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 0;
}


