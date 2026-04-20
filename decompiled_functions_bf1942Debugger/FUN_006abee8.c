/*
 * Program: BF1942_r.exe
 * Function: FUN_006abee8
 * Entry: 006abee8
 * Naming: address-based
 */


void FUN_006abee8(void)

{
  int in_ECX;
  int in_EDX;
  
  if (4 < (int)(in_EDX - in_ECX & 0xfffffffcU)) {
    FUN_006aba72((undefined4 *)(in_EDX + -4),*(undefined4 *)(in_EDX + -4),0);
  }
  return;
}


