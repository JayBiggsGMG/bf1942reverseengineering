/*
 * Program: BF1942_r.exe
 * Function: FUN_00705fc0
 * Entry: 00705fc0
 * Naming: address-based
 */


void FUN_00705fc0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x19) = 0xff;
  *(undefined1 *)(in_ECX + 6) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0xff;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  memset(in_ECX,0,0x2c);
  return;
}


