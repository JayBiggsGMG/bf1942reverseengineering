// Function: FUN_00657600
// Address: 00657600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00657600(int param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x32c) != '\0') {
    FUN_0061a740(param_1 + 700);
    FUN_00685010();
    FUN_00686cb0();
    FUN_00687570();
    puVar1 = *(undefined4 **)(param_1 + 0x354);
    if (puVar1 != *(undefined4 **)(param_1 + 0x358)) {
      do {
        FUN_00657590(*puVar1);
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(param_1 + 0x358));
    }
    _DAT_009c9fd8 = (DAT_00a5c42c - DAT_00a5c430) / 2;
    if ((_DAT_009c9fdc & 1) == 0) {
      _DAT_009c9fdc = _DAT_009c9fdc | 1;
    }
    fVar2 = (((float10)_DAT_009c9fd8 * (float10)*(float *)(param_1 + 0x31c)) /
             (float10)*(int *)(param_1 + 0x364) + (float10)*(float *)(param_1 + 0x31c)) *
            (float10)_DAT_008c4220;
    if (fVar2 < (float10)*(float *)(param_1 + 900)) {
      fVar2 = (float10)*(float *)(param_1 + 900);
    }
    *(float *)(param_1 + 0x31c) = (float)fVar2;
    *(float *)(param_1 + 0x318) = (float)fVar2;
    return fVar2;
  }
  return (float10)_DAT_008c41ac;
}


