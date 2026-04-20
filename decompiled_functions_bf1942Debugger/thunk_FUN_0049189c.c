/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049189c
 * Entry: 00406bdb
 * Naming: address-based
 */


int thunk_FUN_0049189c(void)

{
  undefined4 *in_ECX;
  int extraout_ECX;
  
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x14] = 0x20;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  in_ECX[2] = 0x14;
  in_ECX[3] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  thunk_FUN_00491380(0x41700000);
  *(undefined4 *)(extraout_ECX + 0x44) = 0;
  return extraout_ECX;
}


