// Original: intersectRayWithPlane
// Cleaned: intersectRayWithPlane
// Address: 0x08396300


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::HeightMap::intersectRayWithPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::intersectRayWithPlane
          (HeightMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
          Vec3 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_4c;
  float local_48;
  float local_44;
  
  fVar2 = *(float *)param_5 - *(float *)param_3;
  fVar1 = *(float *)(param_5 + 4) - *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_5 + 8) - *(float *)(param_3 + 8);
  local_4c = (*(float *)(param_4 + 4) - *(float *)(param_3 + 4)) * fVar3 -
             (*(float *)(param_4 + 8) - *(float *)(param_3 + 8)) * fVar1;
  local_48 = (*(float *)(param_4 + 8) - *(float *)(param_3 + 8)) * fVar2 -
             fVar3 * (*(float *)param_4 - *(float *)param_3);
  local_44 = (*(float *)param_4 - *(float *)param_3) * fVar1 -
             fVar2 * (*(float *)(param_4 + 4) - *(float *)(param_3 + 4));
  fVar1 = local_4c * local_4c + local_48 * local_48 + local_44 * local_44;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      fVar1 = 1.0 / SQRT(fVar1);
      local_4c = local_4c * fVar1;
      local_48 = local_48 * fVar1;
      local_44 = fVar1 * local_44;
    }
    else {
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
    }
  }
  fVar1 = local_44 * *(float *)(param_2 + 8) +
          local_4c * *(float *)param_2 + local_48 * *(float *)(param_2 + 4);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) && (fVar1 <= 0.0)) {
    fVar1 = -(local_4c * *(float *)param_1 + local_48 * *(float *)(param_1 + 4) +
              local_44 * *(float *)(param_1 + 8) +
             -(*(float *)(param_3 + 8) * local_44 +
              *(float *)param_3 * local_4c + *(float *)(param_3 + 4) * local_48)) / fVar1;
    if (0.0 < fVar1) {
      *(float *)param_6 = *(float *)param_2 * fVar1 + *(float *)param_1;
      *(float *)(param_6 + 4) = *(float *)(param_2 + 4) * fVar1 + *(float *)(param_1 + 4);
      *(float *)(param_6 + 8) = fVar1 * *(float *)(param_2 + 8) + *(float *)(param_1 + 8);
      return 1;
    }
  }
  return 0;
}

