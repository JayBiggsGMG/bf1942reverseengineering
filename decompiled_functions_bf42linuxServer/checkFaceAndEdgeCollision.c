// Original: checkFaceAndEdgeCollision
// Cleaned: checkFaceAndEdgeCollision
// Address: 0x0837B8F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::checkFaceAndEdgeCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&, float&, float&, bool) */

undefined4
dice::ref2::geom::checkFaceAndEdgeCollision
          (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Vec3 *param_6,
          Vec3 *param_7,float *param_8,float *param_9,bool param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int local_d0;
  int local_cc;
  int local_c8;
  float local_2c [7];
  
  local_2c[0] = *(float *)param_6 - *(float *)param_5;
  local_2c[1] = *(float *)(param_6 + 4) - *(float *)(param_5 + 4);
  local_2c[2] = *(float *)(param_6 + 8) - *(float *)(param_5 + 8);
  if ((((byte)(local_2c[0] < 0.0 | (byte)((ushort)((ushort)NAN(local_2c[0]) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_2c[0] == 0.0) << 0xe) >> 8)) != 0x40) ||
      ((byte)(local_2c[1] < 0.0 | (byte)((ushort)((ushort)NAN(local_2c[1]) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_2c[1] == 0.0) << 0xe) >> 8)) != 0x40)) ||
     ((byte)(local_2c[2] < 0.0 | (byte)((ushort)((ushort)NAN(local_2c[2]) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_2c[2] == 0.0) << 0xe) >> 8)) != 0x40)) {
    fVar1 = *(float *)param_4;
    fVar2 = *(float *)(param_4 + 4);
    fVar3 = *(float *)(param_4 + 8);
    fVar5 = (*(float *)(param_6 + 4) - *(float *)(param_1 + 4)) * fVar2 +
            (*(float *)param_6 - *(float *)param_1) * fVar1 +
            (*(float *)(param_6 + 8) - *(float *)(param_1 + 8)) * fVar3;
    if (((fVar5 <= 0.0) &&
        (fVar4 = (*(float *)param_5 - *(float *)param_1) * fVar1 +
                 (*(float *)(param_5 + 4) - *(float *)(param_1 + 4)) * fVar2 +
                 (*(float *)(param_5 + 8) - *(float *)(param_1 + 8)) * fVar3, 0.0 < fVar4)) &&
       ((fVar1 = fVar3 * local_2c[2] + fVar2 * local_2c[1] + fVar1 * local_2c[0], param_10 ||
        (fVar1 < 0.0)))) {
      fVar4 = fVar4 / -fVar1;
      if (_DAT_08674bb0 <= ABS(*(float *)(param_4 + 4))) {
        local_c8 = 0;
        local_cc = 2;
        local_d0 = 1;
      }
      else if (ABS(*(float *)(param_4 + 8)) <= _DAT_0867460c) {
        local_c8 = 1;
        local_cc = 2;
        local_d0 = 0;
      }
      else {
        local_c8 = 0;
        local_cc = 1;
        local_d0 = 2;
      }
      iVar9 = local_c8 * 4;
      iVar8 = local_cc * 4;
      *(float *)(param_7 + iVar9) = fVar4 * local_2c[local_c8] + *(float *)(param_5 + iVar9);
      fVar6 = fVar4 * local_2c[local_cc] + *(float *)(param_5 + iVar8);
      *(float *)(param_7 + iVar8) = fVar6;
      fVar1 = *(float *)(param_7 + iVar9);
      fVar2 = *(float *)(param_2 + iVar9);
      fVar3 = *(float *)(param_2 + iVar8);
      fVar7 = (fVar3 - *(float *)(param_1 + iVar8)) * (fVar1 - *(float *)(param_1 + iVar9)) -
              (fVar2 - *(float *)(param_1 + iVar9)) * (fVar6 - *(float *)(param_1 + iVar8));
      fVar1 = (*(float *)(param_3 + iVar8) - fVar3) * (fVar1 - fVar2) -
              (*(float *)(param_3 + iVar9) - fVar2) * (fVar6 - fVar3);
      if (((0.0 <= fVar7) || (fVar1 <= 0.0)) && ((fVar7 <= 0.0 || (0.0 <= fVar1)))) {
        local_c8 = local_c8 * 4;
        local_cc = local_cc * 4;
        fVar1 = (*(float *)(param_1 + local_cc) - *(float *)(param_3 + local_cc)) *
                (*(float *)(param_7 + local_c8) - *(float *)(param_3 + local_c8)) -
                (*(float *)(param_1 + local_c8) - *(float *)(param_3 + local_c8)) *
                (*(float *)(param_7 + local_cc) - *(float *)(param_3 + local_cc));
        if (((0.0 <= fVar7) || (fVar1 <= 0.0)) && ((fVar7 <= 0.0 || (0.0 <= fVar1)))) {
          fVar1 = fVar4 - _DAT_0866ebd4;
          *(float *)(param_7 + local_d0 * 4) =
               fVar4 * local_2c[local_d0] + *(float *)(param_5 + local_d0 * 4);
          *param_8 = fVar5;
          *param_9 = fVar1 * SQRT(local_2c[2] * local_2c[2] +
                                  local_2c[0] * local_2c[0] + local_2c[1] * local_2c[1]);
          return 1;
        }
      }
    }
  }
  return 0;
}

