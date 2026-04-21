/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::buildBsp
 * Entry: 002f5b38
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::buildBsp() */

void __thiscall dice::ref2::geom::PortalMesh::buildBsp(PortalMesh *this)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  uint local_160;
  uint local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  int local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined2 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  
  lVar2 = (longlong)(int)this;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  if (*(int *)(this + 0x80) == 0) {
    std::
    __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                      *)&local_14c);
    std::
    __vec_deleter<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>::
    ~__vec_deleter((__vec_deleter<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
                    *)&local_158);
  }
  else {
    dVar11 = 0.0;
    iVar8 = 0;
    for (uVar6 = 0; iVar1 = local_148, uVar6 < *(uint *)(this + 0x80); uVar6 = uVar6 + 1) {
      iVar4 = 0;
      piVar7 = (int *)(*(int *)(this + 0x7c) + iVar8);
      for (uVar5 = 0; uVar5 < (uint)piVar7[1]; uVar5 = uVar5 + 1) {
        iVar3 = *piVar7 + iVar4;
        local_140 = *(undefined4 *)(iVar4 + *piVar7);
        local_13c = *(undefined4 *)(iVar3 + 4);
        local_138 = *(undefined4 *)(iVar3 + 8);
        local_134 = (undefined2)uVar6;
        local_160 = local_160 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
        ::push_back(&local_14c,&local_140,local_160);
        iVar4 = iVar4 + 0xc;
      }
      for (uVar5 = 1; uVar5 < piVar7[1] - 1U; uVar5 = uVar5 + 1) {
        local_5c = iVar1 + uVar5;
        local_70 = (float)dVar11;
        local_6c = (float)dVar11;
        local_68 = (float)dVar11;
        local_15c = local_15c & 0xffffff;
        local_58 = iVar1 + ((uVar5 + 1) - ((uVar5 + 1) / (uint)piVar7[1]) * piVar7[1]);
        local_60 = iVar1;
        local_54 = uVar6;
        std::
        __vec_deleter<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
        ::push_back(&local_158,&local_70,local_15c);
      }
      iVar8 = iVar8 + 0xc;
    }
    __ZN4dice4ref24geom3Bsp8addFacesERKSt6vectorINS1_15CollisionVertexESaIS4_EERKS3_INS1_7BspNode4FaceESaISK_EE
              (lVar2 + 0x14,&local_14c,&local_158);
    local_12c = *(float *)(this + 0x68) - *(float *)(this + 0x5c);
    local_130 = *(float *)(this + 100) - *(float *)(this + 0x58);
    local_128 = *(float *)(this + 0x6c) - *(float *)(this + 0x60);
    local_124 = local_130;
    local_120 = local_12c;
    local_11c = local_128;
    _sqrt((double)(local_128 * local_128 + local_130 * local_130 + local_12c * local_12c));
    local_118 = 0.0;
    local_114 = 1.0;
    local_110 = 0.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_118);
    local_10c = 0.0;
    local_108 = 1.0;
    local_104 = 0.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_10c);
    if (100.0 < local_12c) {
      local_100 = 0.0;
      local_fc = 1.0;
      local_f8 = 0.0;
      __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_100);
      local_f4 = 0.0;
      local_f0 = 1.0;
      local_ec = 0.0;
      __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_f4);
    }
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 1.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_e8);
    local_dc = 1.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_dc);
    local_d0 = 0.0;
    local_cc = 0.0;
    local_c8 = 1.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_d0);
    local_c4 = 1.0;
    local_c0 = 0.0;
    local_bc = 0.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_c4);
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 1.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_b8);
    local_ac = 1.0;
    local_a8 = 0.0;
    local_a4 = 0.0;
    __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
              (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_ac);
    dVar12 = 1.0;
    dVar13 = 0.0;
    dVar11 = 100.0;
    while( true ) {
      bVar9 = (double)local_128 <= dVar11;
      if (!bVar9) {
        local_a0 = (float)dVar13;
        local_9c = (float)dVar13;
        local_98 = (float)dVar12;
        __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                  (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_a0);
        local_94 = (float)dVar13;
        local_90 = (float)dVar13;
        local_8c = (float)dVar12;
        __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                  (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_94);
      }
      bVar10 = (double)local_130 <= dVar11;
      if (!bVar10) {
        local_88 = (float)dVar12;
        local_84 = (float)dVar13;
        local_80 = (float)dVar13;
        __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                  (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_88);
        local_7c = (float)dVar12;
        local_78 = (float)dVar13;
        local_74 = (float)dVar13;
        __ZN4dice4ref24geom3Bsp17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_
                  (lVar2 + 0x14,&local_14c,lVar2 + 0x58,lVar2 + 100,&local_7c);
      }
      if (bVar10 && bVar9) break;
      local_130 = (float)((double)local_130 - dVar11);
      local_12c = (float)((double)local_12c - dVar11);
      local_128 = (float)((double)local_128 - dVar11);
    }
    std::
    __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                      *)&local_14c);
    std::
    __vec_deleter<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>::
    ~__vec_deleter((__vec_deleter<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
                    *)&local_158);
  }
  return;
}


