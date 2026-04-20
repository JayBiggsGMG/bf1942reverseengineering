/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4e57
 * Entry: 008b4e57
 * Naming: address-based
 */


undefined4 FUN_008b4e57(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  float *in_ECX;
  float *in_EDX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x2fa;
  fVar1 = *in_EDX;
  fVar2 = *in_ECX;
  uVar5 = (undefined2)((uint)iVar3 >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 < fVar2 != (fVar1 == fVar2)) {
    fVar1 = in_EDX[1];
    fVar2 = in_ECX[1];
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) {
      fVar1 = *param_1;
      fVar2 = *in_ECX;
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
        fVar1 = param_1[1];
        fVar2 = in_ECX[1];
        uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2) {
          uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}


