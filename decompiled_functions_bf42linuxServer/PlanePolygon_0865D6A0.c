// Original: PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865D6A0


/* dice::ref2::PlanePolygon::PlanePolygon(dice::ref2::BoundingBox*, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this,BoundingBox *param_1,Mat4 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  Vec2 *pVVar5;
  int *piVar6;
  Vec3 *pVVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float *local_144;
  float local_11c [8];
  Vec3 local_fc [4];
  float local_f8 [2];
  Vec3 local_f0 [4];
  float local_ec [2];
  Vec3 local_e4 [12];
  Vec3 local_d8 [12];
  Vec3 local_cc [4];
  float local_c8 [2];
  Vec3 local_c0 [12];
  Vec3 local_b4 [12];
  Vec3 local_a8 [12];
  Vec2 local_9c [4];
  undefined4 local_98;
  Vec2 local_94 [8];
  Vec2 local_8c [8];
  Vec2 local_84 [8];
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar4 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)this = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  iVar8 = 3;
  *(int *)(*(int *)this + 4) = *(int *)this;
  pVVar5 = local_9c;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_7c = *(float *)param_2;
  local_78 = *(float *)(param_2 + 0x10);
  local_74 = *(float *)(param_2 + 0x20);
  local_6c = *(float *)(param_2 + 4);
  local_68 = *(float *)(param_2 + 0x14);
  local_64 = *(float *)(param_2 + 0x24);
  local_5c = *(float *)(param_2 + 8);
  local_58 = *(float *)(param_2 + 0x18);
  local_54 = *(float *)(param_2 + 0x28);
  local_4c = -(*(float *)param_2 * *(float *)(param_2 + 0x30) +
               *(float *)(param_2 + 4) * *(float *)(param_2 + 0x34) +
              *(float *)(param_2 + 8) * *(float *)(param_2 + 0x38));
  local_48 = -(*(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x38) +
              *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x30) +
              *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x34));
  local_50 = 0;
  local_60 = 0;
  local_70 = 0;
  local_40 = 0x3f800000;
  local_44 = -(*(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x38) +
              *(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x30) +
              *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x34));
  do {
    iVar8 = iVar8 + -1;
    *(undefined4 *)pVVar5 = 0;
    *(undefined4 *)(pVVar5 + 4) = 0;
    pVVar5 = pVVar5 + 8;
  } while (iVar8 != -1);
  pVVar7 = local_fc;
  iVar8 = 7;
  do {
    iVar8 = iVar8 + -1;
    *(undefined4 *)pVVar7 = 0;
    *(undefined4 *)(pVVar7 + 4) = 0;
    *(undefined4 *)(pVVar7 + 8) = 0;
    pVVar7 = pVVar7 + 0xc;
  } while (iVar8 != -1);
  iVar8 = 0;
  iVar10 = 7;
  do {
    fVar11 = *(float *)(param_1 + iVar8);
    fVar1 = *(float *)(param_1 + iVar8 + 4);
    fVar12 = *(float *)(param_1 + iVar8 + 8);
    fVar2 = local_78 * fVar11 + local_68 * fVar1 + local_58 * fVar12 + local_48;
    fVar13 = fVar11 * local_74 + fVar1 * local_64 + fVar12 * local_54 + local_44;
    *(float *)(local_fc + iVar8) =
         local_7c * fVar11 + local_6c * fVar1 + local_5c * fVar12 + local_4c;
    *(float *)((int)local_f8 + iVar8) = fVar2;
    *(float *)((int)local_f8 + iVar8 + 4) = fVar13;
    iVar8 = iVar8 + 0xc;
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  local_11c[3] = 0.0;
  local_11c[0] = local_f8[0];
  local_11c[2] = 0.0;
  local_11c[1] = 0.0;
  local_144 = local_ec;
  fVar11 = 1.4013e-45;
  local_11c[7] = 0.0;
  local_11c[6] = 0.0;
  local_11c[5] = 0.0;
  local_11c[4] = 0.0;
  do {
    iVar8 = 0;
    fVar1 = *local_144;
    fVar12 = fVar11;
    if (0 < 3 - (int)fVar11) {
      do {
        fVar13 = fVar12;
        if (fVar1 < local_11c[(int)fVar11]) {
          fVar2 = local_11c[iVar8];
          fVar13 = local_11c[iVar8 + 4];
          local_11c[iVar8] = fVar1;
          local_11c[iVar8 + 4] = fVar12;
          fVar1 = fVar2;
        }
        iVar8 = iVar8 + 1;
        fVar12 = fVar13;
      } while (iVar8 < 3 - (int)fVar11);
    }
    local_11c[(int)fVar11] = fVar1;
    local_11c[(int)fVar11 + 4] = fVar11;
    fVar11 = (float)((int)fVar11 + 1);
    local_144 = local_144 + 3;
  } while ((int)fVar11 < 4);
  fVar11 = 5.60519e-45;
  pfVar9 = local_c8;
  do {
    iVar8 = 0;
    fVar1 = *pfVar9;
    if (0 < 3 - (int)fVar11) {
      do {
        if (fVar1 < local_11c[(int)fVar11]) {
          local_11c[iVar8] = fVar1;
          local_11c[iVar8 + 4] = fVar11;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3 - (int)fVar11);
    }
    fVar11 = (float)((int)fVar11 + 1);
    pfVar9 = pfVar9 + 3;
  } while ((int)fVar11 < 8);
  uVar14 = 0;
  iVar8 = 0;
  do {
    iVar10 = iVar8 + 4;
    iVar8 = iVar8 + 1;
    uVar14 = uVar14 | 1 << (SUB41(local_11c[iVar10],0) & 0x1f);
  } while (iVar8 < 4);
  if (uVar14 == 0x55) {
    vec3ToVec2XZ(local_fc,local_9c);
    vec3ToVec2XZ(local_cc,local_94);
    vec3ToVec2XZ(local_b4,local_8c);
    pVVar7 = local_e4;
  }
  else if ((int)uVar14 < 0x56) {
    if (uVar14 == 0xf) {
      vec3ToVec2XZ(local_e4,local_9c);
      vec3ToVec2XZ(local_d8,local_94);
      vec3ToVec2XZ(local_f0,local_8c);
      pVVar7 = local_fc;
    }
    else {
      if (uVar14 != 0x33) goto LAB_0865d9c6;
      vec3ToVec2XZ(local_fc,local_9c);
      vec3ToVec2XZ(local_cc,local_94);
      vec3ToVec2XZ(local_c0,local_8c);
      pVVar7 = local_f0;
    }
  }
  else {
    if (uVar14 == 0xcc) {
      vec3ToVec2XZ(local_a8,local_9c);
      vec3ToVec2XZ(local_d8,local_94);
      pVVar7 = local_e4;
    }
    else {
      if ((int)uVar14 < 0xcd) {
        if (uVar14 != 0xaa) goto LAB_0865d9c6;
        vec3ToVec2XZ(local_a8,local_9c);
        vec3ToVec2XZ(local_d8,local_94);
        vec3ToVec2XZ(local_f0,local_8c);
        pVVar7 = local_c0;
        goto LAB_0865da82;
      }
      if (uVar14 != 0xf0) goto LAB_0865d9c6;
      vec3ToVec2XZ(local_cc,local_9c);
      vec3ToVec2XZ(local_c0,local_94);
      pVVar7 = local_a8;
    }
    vec3ToVec2XZ(pVVar7,local_8c);
    pVVar7 = local_b4;
  }
LAB_0865da82:
  vec3ToVec2XZ(pVVar7,local_84);
LAB_0865d9c6:
  pVVar5 = local_9c;
  iVar8 = 3;
  do {
    iVar10 = *(int *)this;
    piVar6 = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar6 != (int *)0xfffffff8) {
      iVar3 = *(int *)pVVar5;
      piVar6[3] = *(int *)(pVVar5 + 4);
      piVar6[2] = iVar3;
    }
    pVVar5 = pVVar5 + 8;
    *piVar6 = iVar10;
    iVar8 = iVar8 + -1;
    piVar6[1] = *(int *)(iVar10 + 4);
    **(undefined4 **)(iVar10 + 4) = piVar6;
    *(int **)(iVar10 + 4) = piVar6;
  } while (-1 < iVar8);
  return;
}

