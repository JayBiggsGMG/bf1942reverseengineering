/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5c4e
 * Entry: 005c5c4e
 * Naming: address-based
 */


void FUN_005c5c4e(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x47] = &PTR_LAB_00b59ea8;
  in_ECX[0x47] = &PTR_LAB_00b5a0f8;
  *in_ECX = &PTR_LAB_00b5a010;
  in_ECX[0x1b] = &PTR_LAB_00b59ffc;
  in_ECX[0x48] = 1;
  in_ECX[0x49] = 0xffffffff;
  in_ECX[0x4a] = *(undefined4 *)(param_1 + 0x210);
  *(undefined1 *)(in_ECX + 0x4b) = 1;
  in_ECX[0x4c] = *(undefined4 *)(param_1 + 0x214);
  if (*(float *)(param_1 + 0x208) != 0.0) {
    FUN_0050050a(0x1000,0);
  }
  return;
}


