// Original: checkCollisions
// Cleaned: checkCollisions
// Address: 0x083C7250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::GridCollisionLeaf::checkCollisions(dice::ref2::geom::GridCollisionMesh const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined4 __thiscall
dice::ref2::geom::GridCollisionLeaf::checkCollisions
          (GridCollisionLeaf *this,GridCollisionMesh *param_1,Vec3 *param_2,Vec3 *param_3,
          Vec3 *param_4,Vec3 *param_5,float *param_6,float *param_7,float *param_8,int *param_9)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  pair *ppVar6;
  Vec3 *pVVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float local_148;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  Vec3 *local_ac;
  Vec3 *local_a8;
  Vec3 *local_a4;
  pair *local_9c;
  pair *local_98;
  float local_94;
  pair *local_8c;
  pair *local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar4 = _DAT_0869da28;
  local_148 = *(float *)param_2;
  local_68 = *(float *)(param_2 + 4);
  local_64 = *(float *)(param_2 + 8);
  local_60 = *(float *)param_3;
  local_5c = *(float *)(param_3 + 4);
  local_58 = *(float *)(param_3 + 8);
  fVar3 = *(float *)(param_3 + 8) * *(float *)(param_3 + 8) + *(float *)param_3 * *(float *)param_3;
  local_3c = local_60;
  local_38 = local_5c;
  local_34 = local_58;
  local_2c = local_148;
  local_28 = local_68;
  local_24 = local_64;
  if (_DAT_0869da28 < fVar3) {
    local_4c = *(float *)this;
    local_48 = *(undefined4 *)(this + 8);
    local_44 = *(float *)(this + 4);
    local_40 = *(undefined4 *)(this + 0xc);
    cVar5 = (anonymous_namespace)::CohenSutherland::clipPosDir
                      ((CohenSutherland *)&local_4c,(Vec3 *)&local_2c,(Vec3 *)&local_3c);
    if (cVar5 == '\0') {
      return 0;
    }
    local_148 = *(float *)param_2;
    local_68 = *(float *)(param_2 + 4);
    local_64 = *(float *)(param_2 + 8);
    local_58 = *(float *)(param_3 + 8);
    local_60 = *(float *)param_3;
    local_5c = *(float *)(param_3 + 4);
    local_4c = *(float *)this;
    local_44 = *(float *)(this + 4);
  }
  else {
    local_4c = *(float *)this;
    if (*(float *)param_2 < local_4c) {
      return 0;
    }
    if (*(float *)(this + 8) <= *(float *)param_2) {
      return 0;
    }
    local_44 = *(float *)(this + 4);
    if (*(float *)(param_2 + 8) < local_44) {
      return 0;
    }
    if (*(float *)(this + 0xc) <= *(float *)(param_2 + 8)) {
      return 0;
    }
  }
  local_6c = local_148;
  fVar1 = local_60 * local_60 + local_5c * local_5c + local_58 * local_58;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      fVar1 = 1.0 / SQRT(fVar1);
      local_60 = local_60 * fVar1;
      local_5c = local_5c * fVar1;
      local_58 = fVar1 * local_58;
    }
    else {
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
    }
  }
  local_7c = local_2c - local_4c;
  local_78 = local_28 - 0.0;
  local_74 = local_24 - local_44;
  local_48 = 0;
  fVar1 = *(float *)(this + 0x10);
  iVar11 = (int)ROUND(local_7c * fVar1);
  iVar10 = (int)ROUND(local_74 * fVar1);
  if (fVar4 < fVar3) {
    iVar11 = (int)ROUND((local_7c + local_3c) * fVar1);
    iVar10 = (int)ROUND(fVar1 * (local_74 + local_34));
  }
  local_9c = (pair *)(*(float *)param_3 + *(float *)param_2);
  local_98 = (pair *)(*(float *)(param_3 + 4) + *(float *)(param_2 + 4));
  local_94 = *(float *)(param_3 + 8) + *(float *)(param_2 + 8);
  local_8c = local_9c;
  local_88 = local_98;
  local_84 = local_94;
  (anonymous_namespace)::Bresenham::Bresenham
            ((Bresenham *)&local_8c,(int)ROUND(local_7c * fVar1),(int)ROUND(local_74 * fVar1),iVar11
             ,iVar10);
  do {
    do {
      cVar5 = (anonymous_namespace)::Bresenham::step((Bresenham *)&local_8c);
      ppVar6 = local_8c;
      if (cVar5 == '\0') {
        for (; ppVar6 != local_88; ppVar6 = ppVar6 + 8) {
        }
        std::__simple_alloc<std::pair<int,int>,std::__default_alloc_template<true,0>>::deallocate
                  (local_8c,(int)local_84 - (int)local_8c >> 3);
        return 0;
      }
      iVar11 = *(int *)(local_8c + local_80 * 8);
      iVar10 = *(int *)(local_8c + local_80 * 8 + 4);
    } while ((((iVar11 < 0) || (iVar10 < 0)) || (iVar2 = *(int *)(this + 0x14), iVar2 <= iVar11)) ||
            (iVar2 <= iVar10));
    iVar11 = *(int *)((iVar10 + iVar11 * iVar2) * 4 + *(int *)(this + 0x1c));
    while( true ) {
      if (this[0x18] == (GridCollisionLeaf)0x1) {
        uVar8 = (uint)*(ushort *)(iVar11 * 2 + *(int *)(this + 0x28));
        bVar12 = uVar8 == 0xffff;
      }
      else {
        uVar8 = *(uint *)(iVar11 * 4 + *(int *)(this + 0x34));
        bVar12 = uVar8 == 0xffffffff;
      }
      if (bVar12) break;
      local_ac = (Vec3 *)(*(int *)(uVar8 * 0xc + *(int *)(param_1 + 0x5c)) * 0xc +
                         *(int *)(param_1 + 0x44));
      local_a8 = (Vec3 *)(*(int *)(uVar8 * 0xc + 4 + *(int *)(param_1 + 0x5c)) * 0xc +
                         *(int *)(param_1 + 0x44));
      local_a4 = (Vec3 *)(*(int *)(uVar8 * 0xc + 8 + *(int *)(param_1 + 0x5c)) * 0xc +
                         *(int *)(param_1 + 0x44));
      puVar9 = (undefined4 *)(uVar8 * 0xc + *(int *)(param_1 + 0x74));
      *(undefined4 *)param_4 = *puVar9;
      *(undefined4 *)(param_4 + 4) = puVar9[1];
      *(undefined4 *)(param_4 + 8) = puVar9[2];
      cVar5 = checkFaceAndEdgeCollision
                        (local_ac,local_a8,local_a4,param_4,param_2,(Vec3 *)&local_9c,param_5,
                         param_7,param_8,false);
      if (cVar5 != '\0') {
        if ((param_1[0x8c] != (GridCollisionMesh)0x0) &&
           (cVar5 = (anonymous_namespace)::intersect
                              (local_ac,local_a8,local_a4,(Ray3 *)&local_6c,&local_138,&local_134,
                               &local_130), cVar5 != '\0')) {
          iVar11 = 2;
          pVVar7 = (Vec3 *)&local_dc;
          do {
            iVar11 = iVar11 + -1;
            *(undefined4 *)pVVar7 = 0;
            *(undefined4 *)(pVVar7 + 4) = 0;
            *(undefined4 *)(pVVar7 + 8) = 0;
            pVVar7 = pVVar7 + 0xc;
          } while (iVar11 != -1);
          GridCollisionMesh::getTriangleNormals(param_1,uVar8,(Vec3 *)&local_dc);
          local_104 = (1.0 - local_134) - local_130;
          local_11c = local_d0 * local_134;
          local_118 = local_cc * local_134;
          local_10c = local_dc * local_104;
          local_114 = local_134 * local_c8;
          local_108 = local_d8 * local_104;
          local_104 = local_104 * local_d4;
          local_fc = local_10c + local_11c;
          local_f8 = local_108 + local_118;
          local_f4 = local_104 + local_114;
          local_128 = local_c0 * local_130;
          local_12c = local_c4 * local_130;
          local_124 = local_bc * local_130;
          local_ec = local_fc + local_12c;
          local_e8 = local_f8 + local_128;
          local_e4 = local_f4 + local_124;
          *(float *)param_4 = local_ec;
          *(float *)(param_4 + 4) = local_e8;
          *(float *)(param_4 + 8) = local_e4;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_4);
        }
        if (param_9 != (int *)0x0) {
          *param_9 = (uint)*(byte *)(uVar8 + *(int *)(param_1 + 0x80));
        }
        *param_6 = *(float *)(param_3 + 8) * *(float *)(param_4 + 8) +
                   *(float *)(param_3 + 4) * *(float *)(param_4 + 4) +
                   *(float *)param_3 * *(float *)param_4;
        for (ppVar6 = local_8c; ppVar6 != local_88; ppVar6 = ppVar6 + 8) {
        }
        std::__simple_alloc<std::pair<int,int>,std::__default_alloc_template<true,0>>::deallocate
                  (local_8c,(int)local_84 - (int)local_8c >> 3);
        return 1;
      }
      iVar11 = iVar11 + 1;
    }
  } while( true );
}

