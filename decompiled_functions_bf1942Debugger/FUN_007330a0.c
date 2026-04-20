/*
 * Program: BF1942_r.exe
 * Function: FUN_007330a0
 * Entry: 007330a0
 * Naming: address-based
 */


void FUN_007330a0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffffffff;
  *in_ECX = &PTR_FUN_00b85ee8;
  FUN_006a55d5();
  FUN_006a55d5();
  *(undefined1 *)((int)in_ECX + 0x2b) = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  in_ECX[0xb] = 0x42c80000;
  return;
}


