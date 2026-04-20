/*
 * Program: BF1942_r.exe
 * Function: FUN_005f25b3
 * Entry: 005f25b3
 * Naming: address-based
 */


void FUN_005f25b3(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_LAB_00b5f854;
  in_ECX[2] = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)((int)in_ECX + 0x51) = 0;
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0x52) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  return;
}


