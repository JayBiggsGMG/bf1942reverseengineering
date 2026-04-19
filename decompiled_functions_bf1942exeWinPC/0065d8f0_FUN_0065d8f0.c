// Function: FUN_0065d8f0
// Address: 0065d8f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0065d8f0(int param_1)

{
  uint uVar1;
  
  if (*(float *)(*(int *)(param_1 + 0x20) + 0x8c) != _DAT_008c41ac) {
    uVar1 = FUN_004f56f0();
    *(float *)(param_1 + 0x10) =
         ((float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_00916bac - _DAT_008c53c8) *
         *(float *)(*(int *)(param_1 + 0x20) + 0x8c);
    uVar1 = FUN_004f56f0();
    *(float *)(param_1 + 0x14) =
         (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_008ea534 *
         *(float *)(*(int *)(param_1 + 0x20) + 0x8c);
    uVar1 = FUN_004f56f0();
    *(float *)(param_1 + 0x18) =
         ((float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_00916bac - _DAT_008c53c8) *
         *(float *)(*(int *)(param_1 + 0x20) + 0x8c);
  }
  return;
}


