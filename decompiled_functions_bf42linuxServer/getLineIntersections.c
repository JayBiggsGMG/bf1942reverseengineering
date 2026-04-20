// Original: getLineIntersections
// Cleaned: getLineIntersections
// Address: 0x08619DE0


/* dice::bf::ai::getLineIntersections(dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&, bool&, int, int) */

undefined4
dice::bf::ai::getLineIntersections
          (Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,Pos2 *param_6,
          bool *param_7,int param_8,int param_9)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x1b1;
  if (param_8 == param_9) {
    iVar6 = (param_8 + 1) % 2;
    fVar2 = *(float *)(param_3 + iVar6 * 4);
    fVar3 = *(float *)(param_4 + iVar6 * 4);
    if ((((byte)(fVar3 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar2) << 0xe) >> 8)) != 0x40) ||
        (iVar6 = param_8 * 4, *(float *)(param_4 + iVar6) <= *(float *)(param_1 + iVar6))) ||
       (*(float *)(param_2 + iVar6) < *(float *)(param_3 + iVar6))) goto LAB_08619ea0;
    if (*(float *)(param_3 + param_9 * 4) <= *(float *)(param_1 + param_8 * 4)) {
      if (*(float *)(param_2 + param_8 * 4) < *(float *)(param_4 + param_9 * 4)) {
        uVar5 = *(undefined4 *)param_1;
        uVar7 = *(undefined4 *)(param_1 + 4);
        goto LAB_08619f56;
      }
      uVar5 = *(undefined4 *)param_1;
      uVar7 = *(undefined4 *)(param_1 + 4);
LAB_08619f7e:
      *(undefined4 *)param_5 = uVar5;
      *(undefined4 *)(param_5 + 4) = uVar7;
      param_2 = param_4;
    }
    else {
      if (*(float *)(param_4 + param_9 * 4) <= *(float *)(param_2 + param_8 * 4)) {
        uVar5 = *(undefined4 *)param_3;
        uVar7 = *(undefined4 *)(param_3 + 4);
        goto LAB_08619f7e;
      }
      uVar5 = *(undefined4 *)param_3;
      uVar7 = *(undefined4 *)(param_3 + 4);
LAB_08619f56:
      *(undefined4 *)param_5 = uVar5;
      *(undefined4 *)(param_5 + 4) = uVar7;
    }
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_6 = *(undefined4 *)param_2;
    *(undefined4 *)(param_6 + 4) = uVar5;
    *param_7 = true;
LAB_08619e8c:
    uVar5 = 1;
  }
  else {
    iVar6 = param_9 * 4;
    fVar2 = *(float *)(param_1 + iVar6);
    if ((*(float *)(param_3 + iVar6) <= fVar2) && (fVar2 <= *(float *)(param_4 + iVar6))) {
      iVar1 = param_8 * 4;
      fVar2 = *(float *)(param_3 + iVar1);
      if ((*(float *)(param_1 + iVar1) <= fVar2) && (fVar2 <= *(float *)(param_2 + iVar1))) {
        *(float *)(param_5 + iVar1) = fVar2;
        *(float *)(param_5 + iVar6) = *(float *)(param_1 + iVar6);
        *param_7 = false;
        goto LAB_08619e8c;
      }
    }
LAB_08619ea0:
    uVar5 = 0;
  }
  return uVar5;
}

