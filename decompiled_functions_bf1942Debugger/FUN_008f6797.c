/*
 * Program: BF1942_r.exe
 * Function: FUN_008f6797
 * Entry: 008f6797
 * Naming: address-based
 */


void FUN_008f6797(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[4] = 0xffffffff;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *in_ECX = &PTR_FUN_00bb9540;
  in_ECX[7] = 0xbecccccd;
  return;
}


