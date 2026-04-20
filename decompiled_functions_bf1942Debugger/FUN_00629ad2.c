/*
 * Program: BF1942_r.exe
 * Function: FUN_00629ad2
 * Entry: 00629ad2
 * Naming: address-based
 */


uint FUN_00629ad2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,float *param_4,
                 undefined4 *param_5,undefined4 *param_6,float *param_7,float *param_8,
                 float *param_9)

{
  float fVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  fVar1 = (float)param_3[1];
  *param_9 = fVar1 - 10.0;
  *param_8 = fVar1 - 10.0;
  fVar1 = *param_9;
  uVar3 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
    *param_5 = 0;
    param_5[1] = 0x3f800000;
    param_5[2] = 0;
    uVar2 = param_3[2];
    *param_6 = *param_3;
    param_6[1] = 0x41200000;
    param_6[2] = uVar2;
    fVar1 = *param_4 * 0.0 + param_4[1] + param_4[2] * 0.0;
    *param_7 = fVar1;
    uVar3 = (ushort)(fVar1 < -1e-05) << 8 | (ushort)NAN(fVar1) << 10 |
            (ushort)(fVar1 == -1e-05) << 0xe;
    if (fVar1 < -1e-05) {
      return CONCAT31((uint3)(byte)(uVar3 >> 8),1);
    }
  }
  return (uint)uVar3;
}


