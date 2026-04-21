// Function: FUN_007a9750
// Address: 007a9750


undefined4 __fastcall FUN_007a9750(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar3 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar3;
  *(char **)(&DAT_00a78660 + uVar3 * 4) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar3 * 4) = 0x2fa;
  fVar1 = *param_2;
  fVar2 = *param_1;
  uVar5 = (undefined2)(uVar3 >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 < fVar2 != (fVar1 == fVar2)) {
    fVar1 = param_2[1];
    fVar2 = param_1[1];
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) {
      fVar1 = *param_3;
      fVar2 = *param_1;
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
        fVar1 = param_3[1];
        fVar2 = param_1[1];
        uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2) {
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}


