/*
 * Program: BF1942_r.exe
 * Function: FUN_007a621d
 * Entry: 007a621d
 * Naming: address-based
 */


void FUN_007a621d(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007a5bc7();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


