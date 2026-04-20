/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe4bd
 * Entry: 005fe4bd
 * Naming: address-based
 */


void FUN_005fe4bd(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  *in_ECX = &PTR_LAB_00b60e90;
  in_ECX[0x1b] = &PTR_LAB_00b60e7c;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x159) = 0;
  *(undefined1 *)(in_ECX + 0x56) = 1;
  FUN_0050050a(0x1000,0);
  FUN_0050050a(8,0);
  return;
}


