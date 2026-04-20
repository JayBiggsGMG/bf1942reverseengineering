/*
 * Program: BF1942_r.exe
 * Function: FUN_005e33ff
 * Entry: 005e33ff
 * Naming: address-based
 */


void FUN_005e33ff(int param_1)

{
  undefined4 *in_ECX;
  float10 fVar1;
  undefined4 uVar2;
  
  FUN_005de139(param_1);
  *(undefined1 *)(in_ECX + 0x47) = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4b] = 0;
  *in_ECX = &PTR_LAB_00b5ddc0;
  in_ECX[0x1b] = &PTR_LAB_00b5ddac;
  fVar1 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x49] = (float)fVar1;
  if (((float10)0.0 < fVar1) || (0.0 <= *(float *)(param_1 + 0x200))) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = 1;
  }
  FUN_0050050a(uVar2,0);
  return;
}


