/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa16d
 * Entry: 007aa16d
 * Naming: address-based
 */


float10 FUN_007aa16d(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(DAT_00c1de90 + 0x6dc) == 0) {
    iVar1 = *(int *)(in_ECX + 0x44);
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x4c);
  }
  return (float10)iVar1 * (float10)0.01;
}


