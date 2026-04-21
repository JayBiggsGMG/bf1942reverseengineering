// Original: PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865DC40


/* dice::ref2::PlanePolygon::PlanePolygon(dice::ref2::BoundingBox*, dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this,BoundingBox *param_1,Mat4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  Vec2 *pVVar4;
  int *piVar5;
  Vec3 *pVVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float *local_140;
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
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)this = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)this + 4) = *(int *)this;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_7c,(BaseMatrix4 *)param_2);
  pVVar4 = local_9c;
  iVar7 = 3;
  do {
    iVar7 = iVar7 + -1;
    *(undefined4 *)pVVar4 = 0;
    *(undefined4 *)(pVVar4 + 4) = 0;
    pVVar4 = pVVar4 + 8;
  } while (iVar7 != -1);
  pVVar6 = local_fc;
  iVar7 = 7;
  do {
    iVar7 = iVar7 + -1;
    *(undefined4 *)pVVar6 = 0;
    *(undefined4 *)(pVVar6 + 4) = 0;
    *(undefined4 *)(pVVar6 + 8) = 0;
    pVVar6 = pVVar6 + 0xc;
  } while (iVar7 != -1);
  iVar7 = 0;
  iVar9 = 7;
  do {
    fVar10 = *(float *)(param_1 + iVar7);
    fVar1 = *(float *)(param_1 + iVar7 + 4);
    fVar11 = *(float *)(param_1 + iVar7 + 8);
    fVar2 = local_78 * fVar10 + local_68 * fVar1 + local_58 * fVar11 + local_48;
    fVar12 = fVar10 * local_74 + fVar1 * local_64 + fVar11 * local_54 + local_44;
    *(float *)(local_fc + iVar7) =
         local_7c * fVar10 + local_6c * fVar1 + local_5c * fVar11 + local_4c;
    *(float *)((int)local_f8 + iVar7) = fVar2;
    *(float *)((int)local_f8 + iVar7 + 4) = fVar12;
    iVar7 = iVar7 + 0xc;
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  local_11c[3] = 0.0;
  local_11c[0] = local_f8[0];
  local_11c[2] = 0.0;
  local_11c[1] = 0.0;
  local_140 = local_ec;
  fVar10 = 1.4013e-45;
  local_11c[7] = 0.0;
  local_11c[6] = 0.0;
  local_11c[5] = 0.0;
  local_11c[4] = 0.0;
  do {
    iVar7 = 0;
    fVar1 = *local_140;
    fVar11 = fVar10;
    if (0 < 3 - (int)fVar10) {
      do {
        fVar12 = fVar11;
        if (fVar1 < local_11c[(int)fVar10]) {
          fVar2 = local_11c[iVar7];
          fVar12 = local_11c[iVar7 + 4];
          local_11c[iVar7] = fVar1;
          local_11c[iVar7 + 4] = fVar11;
          fVar1 = fVar2;
        }
        iVar7 = iVar7 + 1;
        fVar11 = fVar12;
      } while (iVar7 < 3 - (int)fVar10);
    }
    local_11c[(int)fVar10] = fVar1;
    local_11c[(int)fVar10 + 4] = fVar10;
    fVar10 = (float)((int)fVar10 + 1);
    local_140 = local_140 + 3;
  } while ((int)fVar10 < 4);
  fVar10 = 5.60519e-45;
  pfVar8 = local_c8;
  do {
    iVar7 = 0;
    fVar1 = *pfVar8;
    if (0 < 3 - (int)fVar10) {
      do {
        if (fVar1 < local_11c[(int)fVar10]) {
          local_11c[iVar7] = fVar1;
          local_11c[iVar7 + 4] = fVar10;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 3 - (int)fVar10);
    }
    fVar10 = (float)((int)fVar10 + 1);
    pfVar8 = pfVar8 + 3;
  } while ((int)fVar10 < 8);
  uVar13 = 0;
  iVar7 = 0;
  do {
    iVar9 = iVar7 + 4;
    iVar7 = iVar7 + 1;
    uVar13 = uVar13 | 1 << (SUB41(local_11c[iVar9],0) & 0x1f);
  } while (iVar7 < 4);
  if (uVar13 == 0x55) {
    vec3ToVec2XZ(local_fc,local_9c);
    vec3ToVec2XZ(local_cc,local_94);
    vec3ToVec2XZ(local_b4,local_8c);
    pVVar6 = local_e4;
  }
  else if ((int)uVar13 < 0x56) {
    if (uVar13 == 0xf) {
      vec3ToVec2XZ(local_e4,local_9c);
      vec3ToVec2XZ(local_d8,local_94);
      vec3ToVec2XZ(local_f0,local_8c);
      pVVar6 = local_fc;
    }
    else {
      if (uVar13 != 0x33) goto LAB_0865ded6;
      vec3ToVec2XZ(local_fc,local_9c);
      vec3ToVec2XZ(local_cc,local_94);
      vec3ToVec2XZ(local_c0,local_8c);
      pVVar6 = local_f0;
    }
  }
  else {
    if (uVar13 == 0xcc) {
      vec3ToVec2XZ(local_a8,local_9c);
      vec3ToVec2XZ(local_d8,local_94);
      pVVar6 = local_e4;
    }
    else {
      if ((int)uVar13 < 0xcd) {
        if (uVar13 != 0xaa) goto LAB_0865ded6;
        vec3ToVec2XZ(local_a8,local_9c);
        vec3ToVec2XZ(local_d8,local_94);
        vec3ToVec2XZ(local_f0,local_8c);
        pVVar6 = local_c0;
        goto LAB_0865df7f;
      }
      if (uVar13 != 0xf0) goto LAB_0865ded6;
      vec3ToVec2XZ(local_cc,local_9c);
      vec3ToVec2XZ(local_c0,local_94);
      pVVar6 = local_a8;
    }
    vec3ToVec2XZ(pVVar6,local_8c);
    pVVar6 = local_b4;
  }
LAB_0865df7f:
  vec3ToVec2XZ(pVVar6,local_84);
LAB_0865ded6:
  iVar7 = 3;
  pVVar4 = local_9c;
  do {
    iVar9 = *(int *)this;
    piVar5 = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
                              ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this,
                               pVVar4);
    iVar7 = iVar7 + -1;
    *piVar5 = iVar9;
    piVar5[1] = *(int *)(iVar9 + 4);
    **(undefined4 **)(iVar9 + 4) = piVar5;
    *(int **)(iVar9 + 4) = piVar5;
    pVVar4 = pVVar4 + 8;
  } while (-1 < iVar7);
  return;
}

