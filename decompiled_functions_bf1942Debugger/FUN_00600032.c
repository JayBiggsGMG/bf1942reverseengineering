/*
 * Program: BF1942_r.exe
 * Function: FUN_00600032
 * Entry: 00600032
 * Naming: address-based
 */


void FUN_00600032(undefined4 param_1)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  FUN_005b5e69();
  *in_ECX = &PTR_LAB_00b615b8;
  in_ECX[0x26] = 1;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  *(undefined1 *)((int)in_ECX + 0x91) = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x27] = param_1;
  in_ECX[0x37] = 0;
  fVar1 = (float10)FUN_005f0ffd();
  in_ECX[0x35] = (float)fVar1;
  fVar1 = (float10)FUN_005f1011();
  in_ECX[0x34] = (float)fVar1;
  return;
}


