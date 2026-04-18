// Function: FUN_007d9be0
// Address: 007d9be0


undefined4 __thiscall FUN_007d9be0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  }
  pfVar3 = (float *)FUN_007eb820();
  fVar1 = pfVar3[1];
  if (((*param_4 < *pfVar3) && (*pfVar3 < *(float *)(param_1 + 0x18) + *param_4)) &&
     (param_4[1] < fVar1)) {
    fVar2 = *(float *)(param_1 + 0x1c) + param_4[1];
    if (fVar2 < fVar1 == 0 && (fVar2 == fVar1) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      return CONCAT31((int3)(CONCAT22((short)((uint)pfVar3 >> 0x10),
                                      (ushort)(fVar2 < fVar1) << 8 |
                                      (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar2 == fVar1) << 0xe) >> 8),1);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 8) >> 8),1);
}


