// Original: getLadderClosestPosition
// Cleaned: getLadderClosestPosition
// Address: 0x08287BB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::getLadderClosestPosition(dice::ref2::Vec3 const&, float&,
   dice::ref2::world::IObject*) */

world * __thiscall
dice::ref2::world::getLadderClosestPosition
          (world *this,Vec3 *param_1,float *param_2,IObject *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float local_bc [4];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [5];
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  piVar9 = *(int **)(param_3 + 0x5c);
  if (piVar9 == (int *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    iVar10 = (**(code **)(*piVar9 + 0x1c))(piVar9);
    pfVar11 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
    pfVar12 = (float *)(**(code **)(*(int *)param_3 + 0x40))(param_3);
    pfVar14 = local_5c;
    for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar14 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_6c = *(float *)param_1 - local_2c;
    local_68 = *(float *)(param_1 + 4) - local_28;
    local_64 = *(float *)(param_1 + 8) - local_24;
    pfVar12 = local_5c;
    pfVar14 = local_bc;
    for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar14 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_5c[0] = local_bc[0];
    local_5c[1] = local_ac;
    local_5c[2] = local_9c;
    local_5c[4] = local_bc[1];
    local_48 = local_a8;
    local_44 = local_98;
    local_38 = local_a4;
    local_34 = local_94;
    local_3c = local_bc[2];
    local_30 = 0;
    local_40 = 0;
    local_5c[3] = 0.0;
    local_20 = 0x3f800000;
    local_2c = -(local_bc[0] * local_8c + local_88 * local_bc[1] + local_84 * local_bc[2]);
    local_28 = -(local_ac * local_8c + local_a8 * local_88 + local_a4 * local_84);
    local_24 = -(local_8c * local_9c + local_88 * local_98 + local_84 * local_94);
    local_78 = local_ac * local_6c + local_a8 * local_68 + local_a4 * local_64;
    fVar1 = *param_2;
    local_7c = local_bc[2] * local_64 + local_bc[1] * local_68 + local_bc[0] * local_6c;
    if ((byte)(fVar1 < _DAT_08686c4c |
               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_08686c4c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == _DAT_08686c4c) << 0xe) >> 8)) != 0x40) {
      local_7c = fVar1;
    }
    fVar2 = *pfVar11 + _DAT_08679270;
    if ((*pfVar11 + _DAT_08679270 <= local_7c) &&
       (fVar3 = *(float *)(iVar10 + 0xc) - _DAT_08679270, fVar2 = local_7c, fVar3 < local_7c)) {
      fVar2 = fVar3;
    }
    local_7c = fVar2;
    if ((byte)(fVar1 < _DAT_08686c4c |
               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_08686c4c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == _DAT_08686c4c) << 0xe) >> 8)) == 0x40) {
      *param_2 = local_7c;
    }
    local_74 = -0.48;
    pfVar12 = (float *)(**(code **)(*(int *)param_3 + 0x40))(param_3);
    fVar1 = pfVar12[1];
    fVar2 = pfVar12[2];
    fVar3 = pfVar12[5];
    fVar4 = pfVar12[6];
    fVar5 = pfVar12[9];
    fVar6 = pfVar12[10];
    fVar7 = pfVar12[0xd];
    fVar8 = pfVar12[0xe];
    *(float *)this =
         *pfVar12 * local_7c + pfVar12[4] * local_78 + pfVar12[8] * local_74 + pfVar12[0xc];
    *(float *)(this + 4) = fVar1 * local_7c + fVar3 * local_78 + fVar5 * local_74 + fVar7;
    *(float *)(this + 8) = local_7c * fVar2 + local_78 * fVar4 + local_74 * fVar6 + fVar8;
  }
  return this;
}

