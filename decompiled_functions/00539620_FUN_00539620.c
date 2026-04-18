// Function: FUN_00539620
// Address: 00539620


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00539620(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x1ac) - *(float *)(*(int *)(param_1 + 0x4c) + 0x4f0);
  *(float *)(param_1 + 0x1ac) = fVar1;
  if (fVar1 < _DAT_008c41ac) {
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x4c) + 0x4f8);
  fVar2 = *(float *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(float *)(param_1 + 0x1a8) = fVar1 + *(float *)(param_1 + 0x1ac) + fVar2;
  return;
}


