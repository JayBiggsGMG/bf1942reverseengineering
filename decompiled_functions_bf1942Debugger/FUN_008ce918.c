/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce918
 * Entry: 008ce918
 * Naming: address-based
 */


void FUN_008ce918(void)

{
  int in_ECX;
  int in_EDX;
  
  if (4 < (int)(in_EDX - in_ECX & 0xfffffffcU)) {
    FUN_008cd1c5((undefined4 *)(in_EDX + -4),*(undefined4 *)(in_EDX + -4),0);
  }
  return;
}


