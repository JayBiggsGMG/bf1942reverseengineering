/*
 * Program: BF1942_r.exe
 * Function: FUN_00529e3c
 * Entry: 00529e3c
 * Naming: address-based
 */


void FUN_00529e3c(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b3bb88;
  in_ECX[1] = 1;
  in_ECX[2] = 0xffffffff;
  in_ECX[3] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0xbf800000;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  in_ECX[0x10] = 0;
  in_ECX[0x13] = 0x3d4ccccd;
  in_ECX[0xb] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0xe] = 0x41200000;
  in_ECX[0x36] = 0;
  in_ECX[0xf] = 0x41200000;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  in_ECX[0x11] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x111) = 0;
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  *(undefined1 *)((int)in_ECX + 0x129) = 0;
  in_ECX[0x12] = 0;
  *(undefined1 *)((int)in_ECX + 0x12a) = 1;
  in_ECX[0x4b] = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  in_ECX[0x37] = 0xbf800000;
  in_ECX[0x52] = param_1;
  in_ECX[0x73] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0x3f800000;
  in_ECX[0x48] = 0x3f800000;
  in_ECX[0x49] = 0x3f800000;
  in_ECX[0x4d] = 0x3f800000;
  in_ECX[0x4f] = 0;
  in_ECX[0x51] = 0;
  return;
}


