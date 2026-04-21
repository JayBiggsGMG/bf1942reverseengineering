// Function: FUN_0067ba60
// Address: 0067ba60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067ba60(int param_1,float param_2,int param_3,float param_4)

{
  float10 fVar1;
  
  DAT_00a5b0f8 = 0x3f800000;
  DAT_00a5b0fc = 0;
  _DAT_00a5b100 = 0;
  _DAT_00a5b104 = 0;
  _DAT_00a5b108 = 0;
  _DAT_00a5b10c = 0x3f800000;
  _DAT_00a5b110 = 0;
  _DAT_00a5b114 = 0;
  _DAT_00a5b118 = 0;
  _DAT_00a5b11c = 0;
  _DAT_00a5b120 = 0x3f800000;
  _DAT_00a5b124 = 0;
  _DAT_00a5b128 = 0;
  _DAT_00a5b12c = 0;
  _DAT_00a5b130 = 0;
  _DAT_00a5b134 = 0x3f800000;
  DAT_00a5b0e8 = 0.0;
  DAT_00a5b0ec = 0.0;
  if (*(char *)(param_3 + 0x34) != '\0') {
    fVar1 = (float10)*(float *)(param_3 + 0x10) * (float10)*(float *)(param_1 + 0xc);
    fVar1 = fVar1 * (float10)*(float *)(param_1 + 4) +
            (float10)_DAT_00a5b0f0 * fVar1 * (float10)param_2;
    if (fVar1 <= (float10)_DAT_008c4fb4) {
      if (fVar1 < (float10)_DAT_008c4fb0) {
        fVar1 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar1 = (float10)_DAT_008c4fb4;
    }
    fVar1 = (float10)fsin(fVar1);
    DAT_00a5b0e8 = (float)((float10)*(float *)(param_3 + 0x18) * (float10)*(float *)(param_3 + 0xc)
                          * fVar1);
    DAT_00a5b0ec = (float)((float10)*(float *)(param_3 + 0x1c) * (float10)*(float *)(param_3 + 0xc)
                          * fVar1);
    fVar1 = (float10)*(float *)(param_3 + 8) * (float10)*(float *)(param_1 + 0xc);
    fVar1 = fVar1 * (float10)*(float *)(param_1 + 8) +
            (float10)_DAT_00a5b0f0 * fVar1 * (float10)param_2;
    if (fVar1 <= (float10)_DAT_008c4fb4) {
      if (fVar1 < (float10)_DAT_008c4fb0) {
        fVar1 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar1 = (float10)_DAT_008c4fb4;
    }
    fVar1 = (float10)fsin(fVar1);
    fVar1 = fVar1 * (float10)*(float *)(param_3 + 0x14);
    DAT_00a5b0e8 = (float)((float10)*(float *)(param_3 + 0x20) * (float10)*(float *)(param_3 + 0xc)
                           * fVar1 + (float10)DAT_00a5b0e8);
    DAT_00a5b0e8 = DAT_00a5b0e8 * param_4;
    DAT_00a5b0ec = (float)(((float10)*(float *)(param_3 + 0x24) * (float10)*(float *)(param_3 + 0xc)
                            * fVar1 + (float10)DAT_00a5b0ec) * (float10)param_4);
  }
  return;
}


