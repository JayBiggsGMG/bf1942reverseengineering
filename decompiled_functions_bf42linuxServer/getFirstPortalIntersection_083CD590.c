// Original: getFirstPortalIntersection
// Cleaned: getFirstPortalIntersection
// Address: 0x083CD590


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::geom::PortalMesh::getFirstPortalIntersection(unsigned int&, dice::ref2::Vec3&,
   dice::ref2::Vec3&, float&, dice::ref2::Mat4 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, bool) const */

char __thiscall
dice::ref2::geom::PortalMesh::getFirstPortalIntersection
          (PortalMesh *this,uint *param_1,Vec3 *param_2,Vec3 *param_3,float *param_4,Mat4 *param_5,
          Vec3 *param_6,Vec3 *param_7,bool param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Vec3 *pVVar6;
  Vec3 *pVVar7;
  char cVar8;
  byte bVar11;
  float fVar9;
  undefined4 *puVar10;
  int iVar12;
  Mat4 *pMVar13;
  BaseMatrix4<float> *pBVar14;
  float *pfVar15;
  char local_189;
  uint local_188;
  float local_158;
  float local_154 [2];
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined1 local_fc;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_dc [4];
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_8) {
    local_2c = *(float *)param_6;
    local_28 = *(float *)(param_6 + 4);
    local_24 = *(float *)(param_6 + 8);
    local_3c = *(float *)param_7;
    local_38 = *(float *)(param_7 + 4);
    local_34 = *(float *)(param_7 + 8);
  }
  else {
    local_2c = *(float *)param_7;
    local_28 = *(float *)(param_7 + 4);
    local_24 = *(float *)(param_7 + 8);
    local_3c = *(float *)param_6;
    local_38 = *(float *)(param_6 + 4);
    local_34 = *(float *)(param_6 + 8);
  }
  local_5c = local_3c - local_2c;
  local_58 = local_38 - local_28;
  local_54 = local_34 - local_24;
  local_4c = local_3c - local_2c;
  local_48 = local_38 - local_28;
  local_44 = local_34 - local_24;
  pMVar13 = param_5;
  pfVar15 = local_9c;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar15 = *(float *)pMVar13;
    pMVar13 = pMVar13 + 4;
    pfVar15 = pfVar15 + 1;
  }
  pBVar14 = (BaseMatrix4<float> *)local_9c;
  pfVar15 = local_dc;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar15 = *(float *)pBVar14;
    pBVar14 = pBVar14 + 4;
    pfVar15 = pfVar15 + 1;
  }
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)local_9c,(BaseMatrix4 *)local_dc);
  local_dc[0] = local_7c * local_44 + local_8c * local_48 + local_9c[0] * local_4c;
  local_dc[1] = local_78 * local_44 + local_88 * local_48 + local_9c[1] * local_4c;
  local_dc[2] = local_9c[2] * local_4c + local_48 * local_84 + local_44 * local_74;
  local_cc = local_2c - *(float *)(param_5 + 0x30);
  local_c4 = local_24 - *(float *)(param_5 + 0x38);
  local_c8 = local_28 - *(float *)(param_5 + 0x34);
  local_5c = local_7c * local_c4 + local_9c[0] * local_cc + local_8c * local_c8;
  local_58 = local_78 * local_c4 + local_88 * local_c8 + local_9c[1] * local_cc;
  local_54 = local_cc * local_9c[2] + local_84 * local_c8 + local_c4 * local_74;
  local_a4 = local_dc[2] + local_54;
  local_ac = local_5c + local_dc[0];
  local_a8 = local_58 + local_dc[1];
  local_bc = 0x497423f0;
  local_b8 = 0x497423f0;
  local_b4 = 0x497423f0;
  local_ec = 0xc97423f0;
  local_e8 = 0xc97423f0;
  local_e4 = 0xc97423f0;
  local_11c = 999999.0;
  local_118 = 999999.0;
  local_114 = 999999.0;
  local_110 = -999999.0;
  local_10c = -999999.0;
  local_108 = -999999.0;
  local_fc = 1;
  LocalBoundingBox::expand((LocalBoundingBox *)&local_11c,(Vec3 *)&local_5c);
  LocalBoundingBox::expand((LocalBoundingBox *)&local_11c,(Vec3 *)&local_ac);
  if ((((local_110 < *(float *)(this + 0x58)) || (local_10c < *(float *)(this + 0x5c))) ||
      (local_108 < *(float *)(this + 0x60))) ||
     (((*(float *)(this + 100) < local_11c || (*(float *)(this + 0x68) < local_118)) ||
      (*(float *)(this + 0x6c) < local_114)))) {
    local_189 = '\0';
  }
  else {
    if (getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
        ::faces == '\0') {
      getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
      ::faces = (undefined4 *)0x0;
      DAT_08751344 = (undefined4 *)0x0;
      DAT_08751348 = 0;
      getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
      ::faces = '\x01';
      atexit(::__tcf_0);
    }
    iVar12 = (int)DAT_08751344 -
             (int)getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                  ::faces >> 2;
    local_154[1] = 0.0;
    if (iVar12 == 0) {
      std::
      vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
      ::_M_fill_insert((vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
                        *)&getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                           ::faces,DAT_08751344,0,local_154 + 1);
    }
    else {
      memmove(getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
              ::faces,DAT_08751344,0);
      DAT_08751344 = DAT_08751344 + -iVar12;
    }
    Bsp::getCollidingFaces
              ((Bsp *)(this + 0x14),
               (vector *)
               &getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
                ::faces,(Vec3 *)&local_5c,(Vec3 *)&local_ac);
    local_188 = 0;
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0.0;
    local_189 = '\0';
    if (param_8) {
      fVar9 = 3.4028235e+38;
    }
    else {
      fVar9 = -3.4028235e+38;
    }
    *param_4 = fVar9;
    puVar10 = getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
              ::faces;
    if (getFirstPortalIntersection(unsigned_int&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,bool)
        ::faces != DAT_08751344) {
      do {
        pVVar6 = (Vec3 *)*puVar10;
        local_188 = *(uint *)(pVVar6 + 0x1c);
        pVVar7 = *(Vec3 **)(local_188 * 0xc + *(int *)(this + 0x7c));
        local_14c = 0.0;
        local_148 = 0.0;
        local_144 = 0.0;
        cVar8 = checkFaceAndEdgeCollision
                          (pVVar7,pVVar7 + (*(int *)(pVVar6 + 0x14) - *(int *)(pVVar6 + 0x10)) * 0xc
                           ,pVVar7 + (*(int *)(pVVar6 + 0x18) - *(int *)(pVVar6 + 0x10)) * 0xc,
                           pVVar6,(Vec3 *)&local_5c,(Vec3 *)&local_ac,(Vec3 *)&local_14c,&local_158,
                           local_154,false);
        if (cVar8 != '\0') {
          local_189 = '\x01';
          if (param_8) {
            fVar9 = *param_4;
            bVar11 = fVar9 < local_158 |
                     (byte)((ushort)((ushort)(NAN(fVar9) || NAN(local_158)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar9 == local_158) << 0xe) >> 8);
          }
          else {
            fVar9 = *param_4;
            bVar11 = local_158 < fVar9 |
                     (byte)((ushort)((ushort)(NAN(local_158) || NAN(fVar9)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_158 == fVar9) << 0xe) >> 8);
          }
          if (bVar11 == 0) {
            *param_4 = local_158;
            local_12c = local_14c;
            local_128 = local_148;
            local_124 = local_144;
            local_13c = *(float *)pVVar6;
            local_138 = *(float *)(pVVar6 + 4);
            local_134 = *(float *)(pVVar6 + 8);
            local_188 = *(uint *)(pVVar6 + 0x1c);
          }
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != DAT_08751344);
    }
    if (local_189 != '\0') {
      fVar9 = *(float *)(param_5 + 4);
      fVar1 = *(float *)(param_5 + 8);
      fVar2 = *(float *)(param_5 + 0x14);
      fVar3 = *(float *)(param_5 + 0x18);
      fVar4 = *(float *)(param_5 + 0x24);
      fVar5 = *(float *)(param_5 + 0x28);
      *(float *)param_2 =
           *(float *)(param_5 + 0x20) * local_134 +
           *(float *)(param_5 + 0x10) * local_138 + *(float *)param_5 * local_13c;
      *(float *)(param_2 + 4) = fVar9 * local_13c + fVar2 * local_138 + fVar4 * local_134;
      *(float *)(param_2 + 8) = local_13c * fVar1 + local_138 * fVar3 + local_134 * fVar5;
      fVar4 = *(float *)(param_5 + 0x20) * local_124 +
              local_12c * *(float *)param_5 + *(float *)(param_5 + 0x10) * local_128;
      fVar9 = *(float *)(param_5 + 0x18);
      fVar1 = *(float *)(param_5 + 0x28);
      fVar3 = local_12c * *(float *)(param_5 + 4) + *(float *)(param_5 + 0x14) * local_128 +
              *(float *)(param_5 + 0x24) * local_124;
      fVar2 = *(float *)(param_5 + 8);
      *(float *)param_3 = fVar4;
      *(float *)(param_3 + 4) = fVar3;
      fVar9 = local_12c * fVar2 + local_128 * fVar9 + local_124 * fVar1;
      *(float *)(param_3 + 8) = fVar9;
      *(float *)param_3 = fVar4 + *(float *)(param_5 + 0x30);
      *(float *)(param_3 + 4) = fVar3 + *(float *)(param_5 + 0x34);
      *(float *)(param_3 + 8) = fVar9 + *(float *)(param_5 + 0x38);
      *param_1 = local_188;
    }
  }
  return local_189;
}

