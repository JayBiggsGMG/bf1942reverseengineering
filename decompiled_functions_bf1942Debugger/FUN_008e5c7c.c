/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5c7c
 * Entry: 008e5c7c
 * Naming: address-based
 */


void FUN_008e5c7c(void)

{
  undefined4 *in_ECX;
  
  FUN_008e4336();
  in_ECX[9] = 0;
  in_ECX[0x12] = 0xffffffff;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_00bb5c58;
  in_ECX[0xb] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0xf] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x41400000;
  in_ECX[7] = 0x41c80000;
  in_ECX[0x10] = 0;
  in_ECX[8] = 0x40800000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  thunk_FUN_00498cb8();
  in_ECX[0x1d] = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x1f] = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined1 *)((int)in_ECX + 0xc5) = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x33] = 0;
  *(undefined1 *)(in_ECX + 0x1e) = 1;
  *(undefined1 *)((int)in_ECX + 0x79) = 1;
  in_ECX[0x21] = 0;
  in_ECX[0x28] = 0x3e400000;
  in_ECX[0x29] = 0x3f09fbe7;
  in_ECX[0x2a] = 0x3f4ccccd;
  in_ECX[0x22] = 0;
  in_ECX[0x2c] = 0x40800000;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0x3f800000;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x38] = 0;
  *(undefined1 *)(in_ECX + 0x3b) = 0;
  return;
}


