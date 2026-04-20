/*
 * Program: BF1942_r.exe
 * Function: FUN_008e859c
 * Entry: 008e859c
 * Naming: address-based
 */


void FUN_008e859c(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008e3967(param_1);
  in_ECX[0xf] = 0xffffffff;
  in_ECX[8] = 0;
  in_ECX[0xb] = 0x3f800000;
  *in_ECX = &PTR_FUN_00bb5d28;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  *(undefined1 *)((int)in_ECX + 0x1e) = 0;
  *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  in_ECX[10] = 0x14;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xd] = 7;
  in_ECX[0xe] = 8;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x11] = 800;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  FUN_008e47df(0);
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[2] = 0;
  FUN_008e81ed(0);
  return;
}


