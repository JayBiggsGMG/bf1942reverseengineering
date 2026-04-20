/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e22c
 * Entry: 0051e22c
 * Naming: address-based
 */


void FUN_0051e22c(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 4) = 0xbf800000;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 1;
  *(undefined4 *)(in_ECX + 0x10) = 0x3f19999a;
  FUN_0051e218();
  thunk_FUN_0047b131(0);
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  return;
}


