// Original: getLineIntersections
// Cleaned: getLineIntersections
// Address: 0x0865B160


/* dice::ref2::getLineIntersections(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&, dice::ref2::Pos2&, bool&,
   int, int) */

undefined4
dice::ref2::getLineIntersections
          (Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,Pos2 *param_6,
          bool *param_7,int param_8,int param_9)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_8 == param_9) {
    iVar5 = (param_8 + 1) % 2;
    fVar2 = *(float *)(param_3 + iVar5 * 4);
    fVar3 = *(float *)(param_4 + iVar5 * 4);
    if ((((byte)(fVar3 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == fVar2) << 0xe) >> 8)) != 0x40) ||
        (iVar5 = param_8 * 4, *(float *)(param_4 + iVar5) <= *(float *)(param_1 + iVar5))) ||
       (*(float *)(param_2 + iVar5) < *(float *)(param_3 + iVar5))) goto LAB_0865b1f0;
    if (*(float *)(param_3 + param_9 * 4) <= *(float *)(param_1 + param_8 * 4)) {
      if (*(float *)(param_2 + param_8 * 4) < *(float *)(param_4 + param_9 * 4)) {
        uVar4 = *(undefined4 *)param_1;
        uVar6 = *(undefined4 *)(param_1 + 4);
        goto LAB_0865b2a6;
      }
      uVar4 = *(undefined4 *)param_1;
      uVar6 = *(undefined4 *)(param_1 + 4);
LAB_0865b2ce:
      *(undefined4 *)param_5 = uVar4;
      *(undefined4 *)(param_5 + 4) = uVar6;
      param_2 = param_4;
    }
    else {
      if (*(float *)(param_4 + param_9 * 4) <= *(float *)(param_2 + param_8 * 4)) {
        uVar4 = *(undefined4 *)param_3;
        uVar6 = *(undefined4 *)(param_3 + 4);
        goto LAB_0865b2ce;
      }
      uVar4 = *(undefined4 *)param_3;
      uVar6 = *(undefined4 *)(param_3 + 4);
LAB_0865b2a6:
      *(undefined4 *)param_5 = uVar4;
      *(undefined4 *)(param_5 + 4) = uVar6;
    }
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_6 = *(undefined4 *)param_2;
    *(undefined4 *)(param_6 + 4) = uVar4;
    *param_7 = true;
LAB_0865b1e3:
    uVar4 = 1;
  }
  else {
    iVar5 = param_9 * 4;
    fVar2 = *(float *)(param_1 + iVar5);
    if ((*(float *)(param_3 + iVar5) <= fVar2) && (fVar2 <= *(float *)(param_4 + iVar5))) {
      iVar1 = param_8 * 4;
      fVar2 = *(float *)(param_3 + iVar1);
      if ((*(float *)(param_1 + iVar1) <= fVar2) && (fVar2 <= *(float *)(param_2 + iVar1))) {
        *(float *)(param_5 + iVar1) = fVar2;
        *(float *)(param_5 + iVar5) = *(float *)(param_1 + iVar5);
        *param_7 = false;
        goto LAB_0865b1e3;
      }
    }
LAB_0865b1f0:
    uVar4 = 0;
  }
  return uVar4;
}

