// Function: FUN_00544410
// Address: 00544410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00544410(int param_1)

{
  float fVar1;
  
  fVar1 = (float)_DAT_009a2160 - *(float *)(param_1 + 0x180);
  if (*(float *)(*(int *)(param_1 + 0x11c) + 0x2c4) < fVar1) {
    FUN_005437f0(fVar1);
    *(float *)(param_1 + 0x180) = (float)_DAT_009a2160;
    return;
  }
  return;
}


