// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083D0FE0


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::geom::SimpleCollisionMesh::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

char __thiscall
dice::ref2::geom::SimpleCollisionMesh::getDistanceToGeometry
          (SimpleCollisionMesh *this,bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,Vec3 *param_6,float *param_7,float *param_8,float *param_9,int *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  Vec3 *pVVar7;
  char cVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  Mat4 *pMVar12;
  float *pfVar13;
  float *pfVar14;
  char local_155;
  int local_154;
  float local_128;
  float local_124 [2];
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
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 local_cc;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_9c [4];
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
  
  pMVar12 = param_2;
  pfVar13 = local_5c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar13 = *(float *)pMVar12;
    pMVar12 = pMVar12 + 4;
    pfVar13 = pfVar13 + 1;
  }
  pfVar13 = local_5c;
  pfVar14 = local_9c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_5c[4] = local_9c[1];
  local_48 = local_88;
  local_44 = local_78;
  local_5c[0] = local_9c[0];
  local_5c[1] = local_8c;
  local_5c[2] = local_7c;
  local_3c = local_9c[2];
  local_38 = local_84;
  local_30 = 0;
  local_40 = 0;
  local_34 = local_74;
  local_5c[3] = 0.0;
  local_20 = 0x3f800000;
  local_2c = -(local_9c[2] * local_64 + local_6c * local_9c[0] + local_9c[1] * local_68);
  local_28 = -(local_6c * local_8c + local_88 * local_68 + local_84 * local_64);
  local_24 = -(local_6c * local_7c + local_68 * local_78 + local_64 * local_74);
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)(param_4 + 4);
  fVar3 = *(float *)(param_4 + 8);
  fVar5 = local_9c[2] * fVar3 + local_9c[1] * fVar2 + local_9c[0] * fVar1;
  fVar4 = local_8c * fVar1 + local_88 * fVar2 + local_84 * fVar3;
  fVar1 = fVar1 * local_7c + fVar2 * local_78 + fVar3 * local_74;
  local_6c = *(float *)param_3 - *(float *)(param_2 + 0x30);
  local_68 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x34);
  local_64 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x38);
  local_9c[0] = local_9c[2] * local_64 + local_9c[0] * local_6c + local_9c[1] * local_68;
  local_9c[1] = local_8c * local_6c + local_88 * local_68 + local_84 * local_64;
  local_9c[2] = local_7c * local_6c + local_68 * local_78 + local_64 * local_74;
  local_8c = fVar5;
  local_88 = fVar4;
  local_84 = fVar1;
  local_7c = local_6c;
  local_78 = local_68;
  local_74 = local_64;
  if (g_scaled != '\0') {
    componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_6c,(BaseVector3 *)local_9c,(BaseVector3 *)g_scale);
    local_9c[0] = local_6c;
    local_9c[1] = local_68;
    local_9c[2] = local_64;
    componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
              ((ref2 *)&local_6c,(BaseVector3 *)&local_8c,(BaseVector3 *)g_scale);
    local_8c = local_6c;
    local_88 = local_68;
    local_84 = local_64;
  }
  local_6c = local_8c + local_9c[0];
  local_68 = local_88 + local_9c[1];
  local_64 = local_84 + local_9c[2];
  local_ac = 0x497423f0;
  local_a8 = 0x497423f0;
  local_a4 = 0x497423f0;
  local_bc = 0xc97423f0;
  local_b8 = 0xc97423f0;
  local_b4 = 0xc97423f0;
  local_ec = 999999.0;
  local_e8 = 999999.0;
  local_e4 = 999999.0;
  local_e0 = -999999.0;
  local_dc = -999999.0;
  local_d8 = -999999.0;
  local_cc = 1;
  LocalBoundingBox::expand((LocalBoundingBox *)&local_ec,(Vec3 *)local_9c);
  LocalBoundingBox::expand((LocalBoundingBox *)&local_ec,(Vec3 *)&local_6c);
  if (((((local_e0 < *(float *)(this + 0x10)) || (local_dc < *(float *)(this + 0x14))) ||
       (local_d8 < *(float *)(this + 0x18))) ||
      ((*(float *)(this + 0x1c) < local_ec || (*(float *)(this + 0x20) < local_e8)))) ||
     (*(float *)(this + 0x24) < local_e4)) {
    local_155 = '\0';
  }
  else {
    if (getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
        ::faces == '\0') {
      getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
      ::faces = (undefined4 *)0x0;
      DAT_0875136c = (undefined4 *)0x0;
      DAT_08751370 = 0;
      getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
      ::faces = '\x01';
      atexit(::__tcf_0);
    }
    iVar10 = (int)DAT_0875136c -
             (int)getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
                  ::faces >> 2;
    local_124[1] = 0.0;
    if (iVar10 == 0) {
      std::
      vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
      ::_M_fill_insert((vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
                        *)&getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
                           ::faces,DAT_0875136c,0,local_124 + 1);
    }
    else {
      memmove(getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
              ::faces,DAT_0875136c,0);
      DAT_0875136c = DAT_0875136c + -iVar10;
    }
    Bsp::getCollidingFaces
              ((Bsp *)(this + 0x4c),
               (vector *)
               &getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
                ::faces,(Vec3 *)local_9c,(Vec3 *)&local_6c);
    puVar11 = DAT_0875136c;
    local_fc = 0.0;
    local_f8 = 0.0;
    local_f4 = 0.0;
    local_10c = 0.0;
    local_108 = 0.0;
    local_104 = 0.0;
    local_154 = 0;
    *param_9 = 1e+09;
    local_155 = '\0';
    puVar9 = getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
             ::faces;
    if (getDistanceToGeometry(bool,dice::ref2::Mat4_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&,dice::ref2::Vec3&,float&,float&,float&,int*)
        ::faces != puVar11) {
      do {
        pVVar7 = (Vec3 *)*puVar9;
        if (((param_10 == (int *)0x0) || (*param_10 != 0)) || (*(int *)(pVVar7 + 0x1c) != 0x5a)) {
          iVar10 = *(int *)(this + 0x34);
          local_11c = 0.0;
          local_118 = 0.0;
          local_114 = 0.0;
          cVar8 = checkFaceAndEdgeCollision
                            ((Vec3 *)(*(int *)(pVVar7 + 0x10) * 0x10 + iVar10),
                             (Vec3 *)(*(int *)(pVVar7 + 0x14) * 0x10 + iVar10),
                             (Vec3 *)(iVar10 + *(int *)(pVVar7 + 0x18) * 0x10),pVVar7,
                             (Vec3 *)local_9c,(Vec3 *)&local_6c,(Vec3 *)&local_11c,&local_128,
                             local_124,param_1);
          puVar11 = DAT_0875136c;
          if ((cVar8 != '\0') && (local_155 = '\x01', local_124[0] < *param_9)) {
            *param_9 = local_124[0];
            *param_8 = local_128;
            local_fc = local_11c;
            local_f8 = local_118;
            local_f4 = local_114;
            local_10c = *(float *)pVVar7;
            local_108 = *(float *)(pVVar7 + 4);
            local_104 = *(float *)(pVVar7 + 8);
            local_154 = *(int *)(pVVar7 + 0x1c);
            puVar11 = DAT_0875136c;
          }
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar11);
    }
    if (local_155 != '\0') {
      if (g_scaled != '\0') {
        componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_11c,(BaseVector3 *)&local_fc,(BaseVector3 *)g_scale);
        local_fc = local_11c;
        local_f8 = local_118;
        local_f4 = local_114;
        componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_11c,(BaseVector3 *)&local_10c,(BaseVector3 *)g_scale);
        local_10c = local_11c;
        local_108 = local_118;
        local_104 = local_114;
      }
      fVar1 = *(float *)(param_2 + 4);
      fVar2 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(param_2 + 0x14);
      fVar4 = *(float *)(param_2 + 0x18);
      fVar5 = *(float *)(param_2 + 0x24);
      fVar6 = *(float *)(param_2 + 0x28);
      *(float *)param_5 =
           *(float *)param_2 * local_10c + *(float *)(param_2 + 0x10) * local_108 +
           *(float *)(param_2 + 0x20) * local_104;
      *(float *)(param_5 + 4) = fVar1 * local_10c + fVar3 * local_108 + fVar5 * local_104;
      *(float *)(param_5 + 8) = local_10c * fVar2 + local_108 * fVar4 + local_104 * fVar6;
      fVar5 = *(float *)(param_2 + 0x20) * local_f4 +
              *(float *)param_2 * local_fc + *(float *)(param_2 + 0x10) * local_f8;
      fVar1 = *(float *)(param_2 + 0x18);
      fVar2 = *(float *)(param_2 + 0x28);
      fVar4 = *(float *)(param_2 + 4) * local_fc + *(float *)(param_2 + 0x14) * local_f8 +
              *(float *)(param_2 + 0x24) * local_f4;
      fVar3 = *(float *)(param_2 + 8);
      *(float *)param_6 = fVar5;
      *(float *)(param_6 + 4) = fVar4;
      fVar1 = fVar3 * local_fc + local_f8 * fVar1 + local_f4 * fVar2;
      *(float *)(param_6 + 8) = fVar1;
      *(float *)param_6 = fVar5 + *(float *)(param_2 + 0x30);
      *(float *)(param_6 + 4) = fVar4 + *(float *)(param_2 + 0x34);
      *(float *)(param_6 + 8) = fVar1 + *(float *)(param_2 + 0x38);
      if (param_10 != (int *)0x0) {
        *param_10 = local_154;
      }
    }
  }
  return local_155;
}

