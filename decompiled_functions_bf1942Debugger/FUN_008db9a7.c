/*
 * Program: BF1942_r.exe
 * Function: FUN_008db9a7
 * Entry: 008db9a7
 * Naming: address-based
 */


void FUN_008db9a7(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_008a0c95(param_1);
  *in_ECX = &PTR_FUN_00bb48d0;
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x30);
  in_ECX[0xd] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[0xe] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0xf] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x11] = *(undefined4 *)(param_1 + 0x44);
  in_ECX[0x12] = *(undefined4 *)(param_1 + 0x48);
  in_ECX[0x13] = *(undefined4 *)(param_1 + 0x4c);
  in_ECX[0x14] = *(undefined4 *)(param_1 + 0x50);
  in_ECX[0x15] = *(undefined4 *)(param_1 + 0x54);
  in_ECX[0x16] = *(undefined4 *)(param_1 + 0x58);
  in_ECX[0x17] = *(undefined4 *)(param_1 + 0x5c);
  in_ECX[0x18] = *(undefined4 *)(param_1 + 0x60);
  in_ECX[0x19] = *(undefined4 *)(param_1 + 100);
  in_ECX[0x1a] = *(undefined4 *)(param_1 + 0x68);
  in_ECX[0x1b] = *(undefined4 *)(param_1 + 0x6c);
  in_ECX[0x1c] = *(undefined4 *)(param_1 + 0x70);
  in_ECX[0x1d] = *(undefined4 *)(param_1 + 0x74);
  in_ECX[0x1e] = *(undefined4 *)(param_1 + 0x78);
  in_ECX[0x1f] = *(undefined4 *)(param_1 + 0x7c);
  in_ECX[0x20] = *(undefined4 *)(param_1 + 0x80);
  in_ECX[0x21] = *(undefined4 *)(param_1 + 0x84);
  in_ECX[0x22] = *(undefined4 *)(param_1 + 0x88);
  in_ECX[0x23] = *(undefined4 *)(param_1 + 0x8c);
  in_ECX[0x24] = *(undefined4 *)(param_1 + 0x90);
  in_ECX[0x25] = *(undefined4 *)(param_1 + 0x94);
  in_ECX[0x26] = *(undefined4 *)(param_1 + 0x98);
  in_ECX[0x27] = *(undefined4 *)(param_1 + 0x9c);
  *(undefined1 *)(in_ECX + 0x28) = *(undefined1 *)(param_1 + 0xa0);
  in_ECX[0x29] = *(undefined4 *)(param_1 + 0xa4);
  in_ECX[0x2a] = *(undefined4 *)(param_1 + 0xa8);
  in_ECX[0x2b] = *(undefined4 *)(param_1 + 0xac);
  in_ECX[0x2c] = *(undefined4 *)(param_1 + 0xb0);
  FUN_008dbaa1(param_1 + 0xb4);
  return;
}


