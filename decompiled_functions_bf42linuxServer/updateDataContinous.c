// Original: updateDataContinous
// Cleaned: updateDataContinous
// Address: 0x083B8510


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SkidMark::updateDataContinous(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::Vec3&, int, float) */

undefined4 __thiscall
dice::ref2::geom::SkidMark::updateDataContinous
          (SkidMark *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,int param_4,float param_5)

{
  SkidVertex *pSVar1;
  SkidVertex *pSVar2;
  float fVar3;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  Vec3 *pVVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  LocalBoundingBox *local_1e8;
  Vec3 local_17c [16];
  float local_16c;
  Vec3 local_13c [16];
  float local_12c;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c [3];
  uint local_90;
  float local_8c;
  float local_88;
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
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_50 = 0xffffffff;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_90 = 0xffffffff;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  bVar5 = false;
  pSVar1 = (SkidVertex *)(**(int **)(this + 0x10) + (*(int *)(this + 0xc) + -2) * 0x3c);
  pSVar2 = (SkidVertex *)(**(int **)(this + 0x10) + (*(int *)(this + 0xc) + -1) * 0x3c);
  local_ac = *(float *)param_2 - *(float *)param_1;
  local_a8 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_a4 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_bc = local_ac - *(float *)pSVar1;
  local_b4 = local_a4 - *(float *)(pSVar1 + 8);
  local_b8 = local_a8 - *(float *)(pSVar1 + 4);
  fVar3 = local_b4 * local_b4 + local_bc * local_bc + local_b8 * local_b8;
  if (*(uint *)(*(int *)(this + 8) + 0x1c) <=
      ((uint)(((*(int **)(this + 0x10))[1] - **(int **)(this + 0x10) >> 2) * -0x11111111) >> 1) - 1)
  {
    return 0;
  }
  if ((*(float *)(*(int *)(this + 8) + 0x18) <= fVar3) ||
     ((byte)(param_5 < 0.0 | (byte)((ushort)((ushort)NAN(param_5) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_5 == 0.0) << 0xe) >> 8)) == 0x40)) {
    bVar5 = true;
  }
  else if (fVar3 < _DAT_08674ba4) {
    return 1;
  }
  local_cc = *(float *)param_3 - *(float *)param_1;
  local_c4 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  local_c8 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  local_5c[1] = local_a8 + _DAT_0869daec;
  local_9c[1] = local_c8 + _DAT_0869daec;
  local_9c[0] = local_cc;
  local_9c[2] = local_c4;
  local_5c[0] = local_ac;
  local_5c[2] = local_a4;
  createBasisVectorsLeft(this,pSVar1,(SkidVertex *)local_5c,pSVar2);
  createBasisVectorsRight(this,pSVar2,(SkidVertex *)local_9c,(SkidVertex *)local_5c);
  local_44 = *(undefined4 *)(pSVar1 + 0x18);
  local_40 = *(undefined4 *)(pSVar1 + 0x1c);
  local_3c = *(undefined4 *)(pSVar1 + 0x20);
  local_38 = *(undefined4 *)(pSVar1 + 0x24);
  local_34 = *(undefined4 *)(pSVar1 + 0x28);
  local_30 = *(undefined4 *)(pSVar1 + 0x2c);
  local_2c = *(undefined4 *)(pSVar1 + 0x30);
  local_28 = *(undefined4 *)(pSVar1 + 0x34);
  local_24 = *(undefined4 *)(pSVar1 + 0x38);
  local_84 = *(undefined4 *)(pSVar2 + 0x18);
  local_80 = *(undefined4 *)(pSVar2 + 0x1c);
  local_7c = *(undefined4 *)(pSVar2 + 0x20);
  local_78 = *(undefined4 *)(pSVar2 + 0x24);
  local_74 = *(undefined4 *)(pSVar2 + 0x28);
  local_70 = *(undefined4 *)(pSVar2 + 0x2c);
  local_6c = *(undefined4 *)(pSVar2 + 0x30);
  local_68 = *(undefined4 *)(pSVar2 + 0x34);
  local_64 = *(undefined4 *)(pSVar2 + 0x38);
  fVar3 = *(float *)(*(int *)(this + 8) + 0xa0 + param_4 * 4);
  if (fVar3 < param_5) {
    param_5 = fVar3;
  }
  iVar7 = *(int *)(this + 8) + param_4 * 0xc;
  uVar9 = (uint)(ushort)(short)ROUND(param_5 * _DAT_08674ba0) << 0x18;
  local_50 = ((ushort)(short)ROUND(*(float *)(iVar7 + 0x120) * _DAT_08674ba0) & 0xff) << 0x10 |
             uVar9 | ((ushort)(short)ROUND(*(float *)(iVar7 + 0x124) * _DAT_08674ba0) & 0xff) << 8 |
             (ushort)(short)ROUND(*(float *)(iVar7 + 0x128) * _DAT_08674ba0) & 0xff;
  iVar7 = param_4 * 0xc + *(int *)(this + 8);
  local_90 = uVar9 | ((ushort)(short)ROUND(*(float *)(iVar7 + 0x120) * _DAT_08674ba0) & 0xff) <<
                     0x10 |
             ((ushort)(short)ROUND(*(float *)(iVar7 + 0x124) * _DAT_08674ba0) & 0xff) << 8 |
             (ushort)(short)ROUND(_DAT_08674ba0 * *(float *)(iVar7 + 0x128)) & 0xff;
  local_dc = *(float *)pSVar2 - *(float *)pSVar1;
  local_d8 = *(float *)(pSVar2 + 4) - *(float *)(pSVar1 + 4);
  local_d4 = *(float *)(pSVar2 + 8) - *(float *)(pSVar1 + 8);
  local_cc = local_dc;
  local_c8 = local_d8;
  local_c4 = local_d4;
  operator*((ref2 *)&local_ec,local_d4 * local_b4 + local_d8 * local_b8 + local_dc * local_bc,
            (BaseVector3 *)&local_cc);
  local_dc = local_ec;
  local_d8 = local_e8;
  local_fc = local_bc - local_ec;
  local_f8 = local_b8 - local_e8;
  local_d4 = local_e4;
  local_f4 = local_b4 - local_e4;
  local_4c = (float)param_4 * *(float *)(*(int *)(this + 8) + 0x2a8);
  local_88 = (SQRT(local_f4 * local_f4 + local_f8 * local_f8 + local_fc * local_fc) /
             SQRT(local_c4 * local_c4 + local_c8 * local_c8 + local_cc * local_cc)) * _DAT_086648e8
             + *(float *)(pSVar1 + 0x14);
  local_8c = local_4c + *(float *)(*(int *)(this + 8) + 0x2a8);
  local_c8 = 0.0;
  local_ec = local_fc;
  local_e8 = local_f8;
  local_e4 = local_f4;
  local_48 = local_88;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_cc);
  *(float *)pSVar1 =
       -local_cc * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) + *(float *)pSVar1;
  *(float *)pSVar2 =
       *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) * local_cc + *(float *)pSVar2;
  *(float *)(pSVar1 + 8) =
       -local_c4 * *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) + *(float *)(pSVar1 + 8);
  *(float *)(pSVar2 + 8) =
       *(float *)(*(int *)(this + 8) + 0x20 + param_4 * 4) * local_c4 + *(float *)(pSVar2 + 8);
  if (param_4 != *(int *)(this + 0x7c)) {
    pfVar12 = local_5c;
    pVVar10 = local_13c;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(float *)pVVar10 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pVVar10 = pVVar10 + 4;
    }
    pfVar12 = local_9c;
    pVVar10 = local_17c;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(float *)pVVar10 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pVVar10 = pVVar10 + 4;
    }
    local_12c = (float)*(uint *)(this + 0x7c) * *(float *)(*(int *)(this + 8) + 0x2a8);
    local_16c = local_12c + *(float *)(*(int *)(this + 8) + 0x2a8);
    pvVar4 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
              (this + 0x10);
    puVar13 = *(undefined4 **)(pvVar4 + 4);
    iVar7 = (int)puVar13 - *(int *)pvVar4 >> 2;
    uVar9 = *(uint *)(this + 0xc);
    if ((uint)(iVar7 * -0x11111111) < uVar9 || -uVar9 == iVar7 * 0x11111111) {
      if (puVar13 == *(undefined4 **)(pvVar4 + 8)) {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        _M_insert_aux(pvVar4,puVar13,local_13c,puVar13);
      }
      else {
        iVar7 = 0;
        if (puVar13 != (undefined4 *)0x0) {
          pVVar10 = local_13c;
          for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = *(undefined4 *)pVVar10;
            pVVar10 = pVVar10 + 4;
            puVar13 = puVar13 + 1;
          }
          iVar7 = *(int *)(pvVar4 + 4);
        }
        *(int *)(pvVar4 + 4) = iVar7 + 0x3c;
      }
      pvVar4 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                 **)(this + 0x10);
      puVar13 = *(undefined4 **)(pvVar4 + 4);
      if (puVar13 == *(undefined4 **)(pvVar4 + 8)) {
        std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
        _M_insert_aux(pvVar4,puVar13,local_17c,this);
      }
      else {
        iVar7 = 0;
        if (puVar13 != (undefined4 *)0x0) {
          pVVar10 = local_17c;
          for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = *(undefined4 *)pVVar10;
            pVVar10 = pVVar10 + 4;
            puVar13 = puVar13 + 1;
          }
          iVar7 = *(int *)(pvVar4 + 4);
        }
        *(int *)(pvVar4 + 4) = iVar7 + 0x3c;
      }
    }
    else {
      pVVar10 = local_13c;
      puVar13 = (undefined4 *)(*(int *)pvVar4 + uVar9 * 0x3c);
      for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = *(undefined4 *)pVVar10;
        pVVar10 = pVVar10 + 4;
        puVar13 = puVar13 + 1;
      }
      pVVar10 = local_17c;
      puVar13 = (undefined4 *)((*(int *)(this + 0xc) + 1) * 0x3c + **(int **)(this + 0x10));
      for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = *(undefined4 *)pVVar10;
        pVVar10 = pVVar10 + 4;
        puVar13 = puVar13 + 1;
      }
    }
    LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x14),local_13c);
    LocalBoundingBox::expand((LocalBoundingBox *)(this + 0x14),local_17c);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 2;
    bVar5 = true;
  }
  local_1e8 = (LocalBoundingBox *)(this + 0x14);
  pvVar4 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
            (this + 0x10);
  *(int *)(this + 0x7c) = param_4;
  pfVar12 = *(float **)(pvVar4 + 4);
  iVar7 = *(int *)pvVar4;
  iVar8 = (int)pfVar12 - iVar7 >> 2;
  uVar9 = *(uint *)(this + 0xc);
  if ((uint)(iVar8 * -0x11111111) < uVar9 || -uVar9 == iVar8 * 0x11111111) {
    if (pfVar12 == *(float **)(pvVar4 + 8)) {
      std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
      _M_insert_aux(pvVar4,pfVar12,local_5c,iVar7);
      uVar6 = extraout_ECX;
    }
    else {
      iVar7 = 0;
      if (pfVar12 != (float *)0x0) {
        pfVar11 = local_5c;
        for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar12 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfVar12 = pfVar12 + 1;
        }
        iVar7 = *(int *)(pvVar4 + 4);
      }
      uVar6 = 0;
      *(int *)(pvVar4 + 4) = iVar7 + 0x3c;
    }
    pvVar4 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> **)
              (this + 0x10);
    pfVar12 = *(float **)(pvVar4 + 4);
    if (pfVar12 == *(float **)(pvVar4 + 8)) {
      std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
      _M_insert_aux(pvVar4,pfVar12,local_9c,uVar6);
    }
    else {
      iVar7 = 0;
      if (pfVar12 != (float *)0x0) {
        pfVar11 = local_9c;
        for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar12 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfVar12 = pfVar12 + 1;
        }
        iVar7 = *(int *)(pvVar4 + 4);
      }
      *(int *)(pvVar4 + 4) = iVar7 + 0x3c;
    }
  }
  else {
    pfVar12 = local_5c;
    pfVar11 = (float *)(iVar7 + uVar9 * 0x3c);
    for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar11 = pfVar11 + 1;
    }
    pfVar12 = local_9c;
    pfVar11 = (float *)((*(int *)(this + 0xc) + 1) * 0x3c + **(int **)(this + 0x10));
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar11 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  if (bVar5) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 2;
  }
  LocalBoundingBox::expand(local_1e8,(Vec3 *)local_5c);
  LocalBoundingBox::expand(local_1e8,(Vec3 *)local_5c);
  return 1;
}

