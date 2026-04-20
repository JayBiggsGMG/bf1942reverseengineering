/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa18a
 * Entry: 007aa18a
 * Naming: address-based
 */


float10 FUN_007aa18a(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(DAT_00c1de90 + 0x6dc) == 0) {
    iVar1 = *(int *)(in_ECX + 0x48);
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x50);
  }
  return (float10)iVar1 * (float10)0.01;
}


