// Original: updateDataBegin
// Cleaned: updateDataBegin
// Address: 0x083B8060


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SkidMark::updateDataBegin(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::Vec3&, int, float) */

void __thiscall
dice::ref2::geom::SkidMark::updateDataBegin
          (SkidMark *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,int param_4,float param_5)

{
  float fVar1;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float local_ac;
  float local_a4;
  float local_9c [3];
  uint local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_5c [3];
  uint local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  fVar1 = (*(float *)param_3 - *(float *)param_1) - (*(float *)param_2 - *(float *)param_1);
  fVar3 = (*(float *)(param_3 + 8) - *(float *)(param_1 + 8)) -
          (*(float *)(param_2 + 8) - *(float *)(param_1 + 8));
  local_9c[1] = (*(float *)(param_3 + 4) - *(float *)(param_1 + 4)) + _DAT_0869daec;
  fVar4 = fVar1 * fVar1 + 0.0 + fVar3 * fVar3;
  local_5c[1] = (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) + _DAT_0869daec;
  local_ac = fVar1;
  local_a4 = fVar3;
  if ((_DAT_08665f9c <= ABS(fVar4 - 1.0)) &&
     (local_ac = 0.0, local_a4 = 0.0, _DAT_08665f9c <= ABS(fVar4))) {
    local_ac = fVar1 * (1.0 / SQRT(fVar4));
    local_a4 = (1.0 / SQRT(fVar4)) * fVar3;
  }
  local_5c[0] = -local_ac * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) +
                (*(float *)param_2 - *(float *)param_1);
  local_9c[0] = local_ac * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) +
                (*(float *)param_3 - *(float *)param_1);
  local_5c[2] = -local_a4 * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) +
                (*(float *)(param_2 + 8) - *(float *)(param_1 + 8));
  local_9c[2] = local_a4 * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) +
                (*(float *)(param_3 + 8) - *(float *)(param_1 + 8));
  fVar1 = *(float *)(*(int *)(this + 8) + 0xa0 + param_4 * 4);
  if (fVar1 < param_5) {
    param_5 = fVar1;
  }
  iVar5 = param_4 * 0xc + *(int *)(this + 8);
  uVar6 = (uint)(ushort)(short)ROUND(param_5 * _DAT_08674ba0) << 0x18;
  local_50 = ((ushort)(short)ROUND(*(float *)(iVar5 + 0x120) * _DAT_08674ba0) & 0xff) << 0x10 |
             uVar6 | ((ushort)(short)ROUND(*(float *)(iVar5 + 0x124) * _DAT_08674ba0) & 0xff) << 8 |
             (ushort)(short)ROUND(*(float *)(iVar5 + 0x128) * _DAT_08674ba0) & 0xff;
  iVar5 = param_4 * 0xc + *(int *)(this + 8);
  local_90 = uVar6 | ((ushort)(short)ROUND(*(float *)(iVar5 + 0x120) * _DAT_08674ba0) & 0xff) <<
                     0x10 |
             ((ushort)(short)ROUND(*(float *)(iVar5 + 0x124) * _DAT_08674ba0) & 0xff) << 8 |
             (ushort)(short)ROUND(_DAT_08674ba0 * *(float *)(iVar5 + 0x128)) & 0xff;
  *(undefined4 *)(*(int *)(this + 8) + 0x2a8) = 0x3d000000;
  local_4c = (float)param_4 * *(float *)(*(int *)(this + 8) + 0x2a8);
  *(int *)(this + 0x7c) = param_4;
  local_48 = 0;
  local_88 = 0;
  local_8c = local_4c + *(float *)(*(int *)(this + 8) + 0x2a8);
  pvVar2 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
            (this + 0x10);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 2;
  pfVar8 = *(float **)(pvVar2 + 4);
  if (pfVar8 == *(float **)(pvVar2 + 8)) {
    std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
    _M_insert_aux(pvVar2,pfVar8,local_5c,pfVar8);
  }
  else {
    iVar5 = 0;
    if (pfVar8 != (float *)0x0) {
      pfVar7 = local_5c;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      iVar5 = *(int *)(pvVar2 + 4);
    }
    *(int *)(pvVar2 + 4) = iVar5 + 0x3c;
  }
  pvVar2 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
            (this + 0x10);
  pfVar8 = *(float **)(pvVar2 + 4);
  if (pfVar8 == *(float **)(pvVar2 + 8)) {
    std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
    _M_insert_aux(pvVar2,pfVar8,local_9c,pfVar8);
  }
  else {
    iVar5 = 0;
    if (pfVar8 != (float *)0x0) {
      pfVar7 = local_9c;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      iVar5 = *(int *)(pvVar2 + 4);
    }
    *(int *)(pvVar2 + 4) = iVar5 + 0x3c;
  }
  LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x14),(Vec3 *)local_5c);
  LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x14),(Vec3 *)local_9c);
  return;
}

