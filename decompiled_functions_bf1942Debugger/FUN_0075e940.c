/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e940
 * Entry: 0075e940
 * Naming: address-based
 */


float10 FUN_0075e940(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0075e708();
  return (float10)*(float *)(*(int *)(in_ECX + 0x14) + -4 + iVar1 * 4);
}


