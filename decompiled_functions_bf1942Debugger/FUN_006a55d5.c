/*
 * Program: BF1942_r.exe
 * Function: FUN_006a55d5
 * Entry: 006a55d5
 * Naming: address-based
 */


void FUN_006a55d5(void)

{
  void *in_ECX;
  
  memset(in_ECX,0,0x11);
  *(undefined1 *)((int)in_ECX + 0x10) = 0x10;
  return;
}


