// Original: getBoxIntersections
// Cleaned: getBoxIntersections
// Address: 0x08619FC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::getBoxIntersections(dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined4
dice::bf::ai::getBoxIntersections
          (Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,Pos2 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = _DAT_086b8a90;
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x203;
  fVar1 = *(float *)param_4;
  fVar8 = *(float *)param_2;
  if (fVar8 < fVar1) {
    fVar2 = *(float *)param_3;
    if (fVar8 < fVar2) {
      return 0;
    }
    fVar1 = fVar8;
    if (((byte)(fVar8 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar2)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar8 == fVar2) << 0xe) >> 8)) == 0x40) ||
       (fVar8 = *(float *)param_1, fVar8 < fVar2)) goto LAB_0861a06c;
    fVar2 = *(float *)(param_4 + 4);
    bVar5 = true;
    if (fVar2 < *(float *)(param_2 + 4)) {
LAB_0861a228:
      bVar5 = true;
    }
    else {
      fVar2 = *(float *)(param_3 + 4);
    }
  }
  else {
    if ((byte)(fVar8 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar8 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar7 = *(float *)param_3;
      fVar2 = *(float *)param_1;
      if (fVar7 <= *(float *)param_1) goto LAB_0861a06c;
    }
    else {
      fVar7 = *(float *)param_1;
      if (fVar1 < fVar7) {
        return 0;
      }
      if (((byte)(fVar7 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar1)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar7 == fVar1) << 0xe) >> 8)) != 0x40) &&
         (fVar8 = *(float *)param_3, fVar7 < fVar8)) {
        fVar2 = *(float *)(param_2 + 4);
        bVar5 = true;
        if (fVar2 < *(float *)(param_4 + 4)) goto LAB_0861a228;
        fVar2 = *(float *)(param_1 + 4);
        goto LAB_0861a073;
      }
    }
    fVar2 = fVar7;
LAB_0861a06c:
    fVar8 = fVar2;
    bVar5 = false;
    fVar2 = fVar4;
  }
LAB_0861a073:
  *(float *)param_5 = fVar8;
  *(float *)param_6 = fVar1;
  if (bVar5) {
    *(float *)(param_5 + 4) = fVar2;
    *(float *)(param_6 + 4) = fVar2;
    return 1;
  }
  fVar1 = *(float *)(param_4 + 4);
  fVar8 = *(float *)(param_2 + 4);
  if (fVar1 <= fVar8) {
    if ((byte)(fVar8 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar8 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(param_3 + 4);
      fVar3 = *(float *)(param_1 + 4);
      fVar8 = fVar1;
      if (fVar2 <= *(float *)(param_1 + 4)) goto LAB_0861a100;
    }
    else {
      fVar2 = *(float *)(param_1 + 4);
      if (fVar1 < fVar2) {
        return 0;
      }
      if (((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) != 0x40) &&
         (fVar7 = *(float *)(param_3 + 4), fVar2 < fVar7)) {
        bVar5 = true;
        fVar4 = *(float *)param_2;
        if (*(float *)param_4 <= fVar4) {
          fVar4 = *(float *)param_1;
          goto LAB_0861a102;
        }
        goto LAB_0861a143;
      }
    }
    fVar3 = fVar2;
    fVar8 = fVar1;
  }
  else {
    fVar3 = *(float *)(param_3 + 4);
    if (fVar8 < fVar3) {
      return 0;
    }
    if (((byte)(fVar8 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar8) || NAN(fVar3)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar8 == fVar3) << 0xe) >> 8)) != 0x40) &&
       (fVar7 = *(float *)(param_1 + 4), fVar3 <= fVar7)) {
      bVar5 = true;
      fVar4 = *(float *)param_4;
      fVar1 = fVar8;
      if (*(float *)param_2 <= fVar4) {
        fVar4 = *(float *)param_3;
        goto LAB_0861a102;
      }
LAB_0861a143:
      bVar5 = true;
      goto LAB_0861a102;
    }
  }
LAB_0861a100:
  fVar7 = fVar3;
  bVar5 = false;
  fVar1 = fVar8;
LAB_0861a102:
  *(float *)(param_5 + 4) = fVar7;
  *(float *)(param_6 + 4) = fVar1;
  if (bVar5) {
    *(float *)param_5 = fVar4;
    *(float *)param_6 = fVar4;
  }
  return 1;
}

