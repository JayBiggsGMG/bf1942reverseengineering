// Original: getBoxIntersections
// Cleaned: getBoxIntersections
// Address: 0x0865B310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::getBoxIntersections(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined8
dice::ref2::getBoxIntersections
          (Pos2 *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,Pos2 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined4 uVar7;
  float in_ECX;
  float local_14;
  
  fVar5 = _DAT_086b8a90;
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)param_4;
  local_14 = in_ECX;
  if (fVar1 < fVar2) {
    fVar3 = *(float *)param_3;
    if (fVar3 <= fVar1) {
      fVar2 = fVar1;
      if (((byte)(fVar1 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar3)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == fVar3) << 0xe) >> 8)) == 0x40) ||
         (local_14 = *(float *)param_1, local_14 < fVar3)) goto LAB_0865b381;
      fVar1 = *(float *)(param_4 + 4);
      bVar6 = true;
      if (fVar1 < *(float *)(param_2 + 4)) {
LAB_0865b511:
        bVar6 = true;
      }
      else {
        fVar1 = *(float *)(param_3 + 4);
      }
      goto LAB_0865b385;
    }
LAB_0865b451:
    uVar7 = 0;
    goto LAB_0865b3a2;
  }
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
    fVar1 = *(float *)param_3;
    fVar3 = *(float *)param_1;
    if (*(float *)param_1 < fVar1) goto LAB_0865b550;
  }
  else {
    fVar1 = *(float *)param_1;
    if (fVar2 < fVar1) goto LAB_0865b451;
    if (((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) &&
       (local_14 = *(float *)param_3, fVar1 < local_14)) {
      fVar1 = *(float *)(param_2 + 4);
      bVar6 = true;
      if (fVar1 < *(float *)(param_4 + 4)) goto LAB_0865b511;
      fVar1 = *(float *)(param_1 + 4);
      goto LAB_0865b385;
    }
LAB_0865b550:
    fVar3 = fVar1;
  }
LAB_0865b381:
  local_14 = fVar3;
  bVar6 = false;
  fVar1 = _DAT_086b8a90;
LAB_0865b385:
  *(float *)param_5 = local_14;
  *(float *)param_6 = fVar2;
  if (bVar6) {
    *(float *)(param_5 + 4) = fVar1;
    *(float *)(param_6 + 4) = fVar1;
  }
  else {
    fVar1 = *(float *)(param_4 + 4);
    fVar2 = *(float *)(param_2 + 4);
    if (fVar1 <= fVar2) {
      if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
        fVar3 = *(float *)(param_3 + 4);
        fVar2 = fVar1;
        fVar4 = *(float *)(param_1 + 4);
        if (fVar3 <= *(float *)(param_1 + 4)) goto LAB_0865b404;
      }
      else {
        fVar3 = *(float *)(param_1 + 4);
        if (fVar1 < fVar3) goto LAB_0865b451;
        if (((byte)(fVar3 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8)
                   | (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8)) != 0x40) &&
           (local_14 = *(float *)(param_3 + 4), fVar3 < local_14)) {
          bVar6 = true;
          fVar5 = *(float *)param_2;
          if (fVar5 < *(float *)param_4) goto LAB_0865b447;
          fVar5 = *(float *)param_1;
          goto LAB_0865b406;
        }
      }
      fVar2 = fVar1;
      fVar4 = fVar3;
LAB_0865b404:
      local_14 = fVar4;
      bVar6 = false;
      fVar1 = fVar2;
    }
    else {
      fVar4 = *(float *)(param_3 + 4);
      if (fVar2 < fVar4) goto LAB_0865b451;
      if (((byte)(fVar2 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar4)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == fVar4) << 0xe) >> 8)) == 0x40) ||
         (local_14 = *(float *)(param_1 + 4), local_14 < fVar4)) goto LAB_0865b404;
      bVar6 = true;
      fVar5 = *(float *)param_4;
      fVar1 = fVar2;
      if (fVar5 < *(float *)param_2) {
LAB_0865b447:
        bVar6 = true;
      }
      else {
        fVar5 = *(float *)param_3;
      }
    }
LAB_0865b406:
    *(float *)(param_5 + 4) = local_14;
    *(float *)(param_6 + 4) = fVar1;
    if (bVar6) {
      *(float *)param_5 = fVar5;
      *(float *)param_6 = fVar5;
    }
  }
  uVar7 = 1;
LAB_0865b3a2:
  return CONCAT44(local_14,uVar7);
}

