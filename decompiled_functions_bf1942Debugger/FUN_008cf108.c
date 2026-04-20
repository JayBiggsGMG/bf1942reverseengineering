/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf108
 * Entry: 008cf108
 * Naming: address-based
 */


void FUN_008cf108(void)

{
  uint uVar1;
  int in_ECX;
  int in_EDX;
  
  for (uVar1 = in_EDX - in_ECX; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_008ce918();
  }
  return;
}


