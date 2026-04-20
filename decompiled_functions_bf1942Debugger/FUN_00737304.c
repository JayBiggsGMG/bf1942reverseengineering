/*
 * Program: BF1942_r.exe
 * Function: FUN_00737304
 * Entry: 00737304
 * Naming: address-based
 */


short FUN_00737304(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,float *param_7)

{
  float fVar1;
  byte bVar3;
  short sVar2;
  
  FUN_00737068(param_1,param_2,param_5,param_6,param_7);
  param_3 = param_3 + param_4;
  fVar1 = *param_7;
  bVar3 = param_3 < fVar1 | (byte)((ushort)((ushort)(NAN(param_3) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(param_3 == fVar1) << 0xe) >> 8);
  if (param_3 < fVar1) {
    sVar2 = (ushort)bVar3 << 8;
  }
  else {
    sVar2 = CONCAT11(bVar3,1);
  }
  return sVar2;
}


