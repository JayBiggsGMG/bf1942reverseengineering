/*
 * Program: BF1942_r.exe
 * Function: FUN_006ac0f6
 * Entry: 006ac0f6
 * Naming: address-based
 */


void FUN_006ac0f6(void)

{
  uint uVar1;
  int in_ECX;
  int in_EDX;
  
  for (uVar1 = in_EDX - in_ECX; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_006abee8();
  }
  return;
}


