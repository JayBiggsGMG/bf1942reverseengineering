/*
 * Program: BF1942_r.exe
 * Function: FUN_008f29fa
 * Entry: 008f29fa
 * Naming: address-based
 */


void FUN_008f29fa(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[6] = 0xffffffff;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  *(undefined1 *)((int)in_ECX + 0x3b) = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *in_ECX = &PTR_FUN_00bb8510;
  in_ECX[9] = 0xbecccccd;
  return;
}


