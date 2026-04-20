/*
 * Program: BF1942_r.exe
 * Function: FUN_007279ee
 * Entry: 007279ee
 * Naming: address-based
 */


undefined2
FUN_007279ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  float fVar1;
  undefined2 uVar2;
  
  fVar1 = *(float *)(param_6 + 0x14);
  if (fVar1 == 0.0) {
    uVar2 = CONCAT11(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8),1);
  }
  else {
    uVar2 = FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}


