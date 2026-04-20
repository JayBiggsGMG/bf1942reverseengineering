// Original: buildBsp
// Cleaned: buildBsp
// Address: 0x083CCDF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PortalMesh::buildBsp() */

void __thiscall dice::ref2::geom::PortalMesh::buildBsp(PortalMesh *this)

{
  CollisionVertex *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  Face *pFVar8;
  Vec3 *pVVar9;
  Bsp *this_00;
  int iVar10;
  int *piVar11;
  Vec3 *pVVar12;
  int local_1ac;
  int local_1a8;
  uint local_19c;
  uint local_198;
  int local_194;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined2 local_40;
  undefined2 uStack_3e;
  CollisionVertex *local_3c;
  CollisionVertex *local_38;
  CollisionVertex *local_34;
  Face *local_2c;
  Face *local_28;
  Face *local_24;
  
  local_2c = (Face *)0x0;
  local_28 = (Face *)0x0;
  local_24 = (Face *)0x0;
  local_3c = (CollisionVertex *)0x0;
  local_38 = (CollisionVertex *)0x0;
  local_34 = (CollisionVertex *)0x0;
  iVar6 = *(int *)(this + 0x7c);
  if (iVar6 == *(int *)(this + 0x80)) {
    std::__simple_alloc<dice::ref2::geom::CollisionVertex,std::__default_alloc_template<true,0>>::
    deallocate((CollisionVertex *)0x0,0);
    for (pFVar8 = local_2c; pFVar8 != local_28; pFVar8 = pFVar8 + 0x20) {
    }
  }
  else {
    local_194 = 0;
    local_1ac = 0;
    for (local_198 = 0; local_198 < (uint)((*(int *)(this + 0x80) - iVar6 >> 2) * -0x55555555);
        local_198 = local_198 + 1) {
      local_19c = 0;
      piVar11 = (int *)(local_1ac + *(int *)(this + 0x7c));
      local_1a8 = 0;
      while( true ) {
        iVar6 = piVar11[1];
        iVar10 = *piVar11;
        if ((uint)((iVar6 - iVar10 >> 2) * -0x55555555) <= local_19c) break;
        pfVar7 = (float *)(local_1a8 + *piVar11);
        local_4c = *pfVar7;
        local_48 = pfVar7[1];
        local_44 = pfVar7[2];
        _local_40 = CONCAT22(uStack_3e,(short)local_198);
        if (local_38 == local_34) {
          std::
          vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
          ::_M_insert_aux((vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
                           *)&local_3c,local_38,&local_4c,iVar10);
        }
        else {
          if (local_38 != (CollisionVertex *)0x0) {
            *(float *)local_38 = local_4c;
            *(float *)(local_38 + 4) = local_48;
            *(float *)(local_38 + 8) = local_44;
            *(short *)(local_38 + 0xc) = (short)local_198;
          }
          local_38 = local_38 + 0x10;
        }
        local_1a8 = local_1a8 + 0xc;
        local_19c = local_19c + 1;
      }
      local_19c = 1;
      while (local_19c < (iVar6 - iVar10 >> 2) * -0x55555555 - 1U) {
        local_6c = 0.0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_5c = local_194;
        local_58 = local_194 + local_19c;
        local_54 = (local_19c + 1) % (uint)((piVar11[1] - *piVar11 >> 2) * -0x55555555) + local_194;
        local_50 = local_198;
        if (local_28 == local_24) {
          std::
          vector<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>::
          _M_insert_aux((vector<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
                         *)&local_2c,local_28,&local_6c,local_28);
        }
        else {
          if (local_28 != (Face *)0x0) {
            *(undefined4 *)local_28 = 0;
            *(undefined4 *)(local_28 + 4) = 0;
            *(undefined4 *)(local_28 + 8) = 0;
            *(undefined4 *)(local_28 + 0xc) = local_60;
            *(int *)(local_28 + 0x10) = local_194;
            *(int *)(local_28 + 0x14) = local_58;
            *(int *)(local_28 + 0x18) = local_54;
            *(uint *)(local_28 + 0x1c) = local_198;
          }
          local_28 = local_28 + 0x20;
        }
        iVar10 = *piVar11;
        iVar6 = piVar11[1];
        local_19c = local_19c + 1;
      }
      local_194 = (int)local_38 - (int)local_3c >> 4;
      local_1ac = local_1ac + 0xc;
      iVar6 = *(int *)(this + 0x7c);
    }
    this_00 = (Bsp *)(this + 0x14);
    Bsp::addFaces(this_00,(vector *)&local_3c,(vector *)&local_2c);
    pVVar9 = (Vec3 *)(this + 0x58);
    pVVar12 = (Vec3 *)(this + 100);
    local_6c = *(float *)(this + 100) - *(float *)(this + 0x58);
    local_68 = *(float *)(this + 0x68) - *(float *)(this + 0x5c);
    local_64 = *(float *)(this + 0x6c) - *(float *)(this + 0x60);
    local_18c = 0;
    local_188 = 0x3f800000;
    local_184 = 0;
    local_4c = local_6c;
    local_48 = local_68;
    local_44 = local_64;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_18c = 0;
    local_188 = 0x3f800000;
    local_184 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    if (_DAT_086644ac < local_48) {
      local_18c = 0;
      local_188 = 0x3f800000;
      local_184 = 0;
      Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
      local_18c = 0;
      local_188 = 0x3f800000;
      local_184 = 0;
      Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    }
    local_184 = 0x3f800000;
    local_18c = 0;
    local_188 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_18c = 0x3f800000;
    local_188 = 0;
    local_184 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_184 = 0x3f800000;
    local_18c = 0;
    local_188 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_18c = 0x3f800000;
    local_188 = 0;
    local_184 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_184 = 0x3f800000;
    local_18c = 0;
    local_188 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    local_18c = 0x3f800000;
    local_188 = 0;
    local_184 = 0;
    Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
    while( true ) {
      fVar5 = local_44;
      fVar2 = _DAT_086644ac;
      if (_DAT_086644ac < local_44) {
        local_18c = 0;
        local_188 = 0;
        local_184 = 0x3f800000;
        Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
        local_18c = 0;
        local_188 = 0;
        local_184 = 0x3f800000;
        Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
      }
      fVar4 = local_4c;
      fVar3 = _DAT_086644ac;
      if (_DAT_086644ac < local_4c) {
        local_188 = 0;
        local_184 = 0;
        local_18c = 0x3f800000;
        Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
        local_18c = 0x3f800000;
        local_188 = 0;
        local_184 = 0;
        Bsp::autoAddSplitPlane(this_00,(vector *)&local_3c,pVVar9,pVVar12,(Vec3 *)&local_18c);
      }
      pCVar1 = local_3c;
      if (fVar4 <= fVar3 && fVar5 <= fVar2) break;
      local_18c = 0x42c80000;
      local_4c = local_4c - _DAT_086644ac;
      local_188 = 0x42c80000;
      local_184 = 0x42c80000;
      local_48 = local_48 - _DAT_086644ac;
      local_44 = local_44 - _DAT_086644ac;
    }
    for (; pCVar1 != local_38; pCVar1 = pCVar1 + 0x10) {
    }
    std::__simple_alloc<dice::ref2::geom::CollisionVertex,std::__default_alloc_template<true,0>>::
    deallocate(local_3c,(int)local_34 - (int)local_3c >> 4);
    for (pFVar8 = local_2c; pFVar8 != local_28; pFVar8 = pFVar8 + 0x20) {
    }
  }
  std::__simple_alloc<dice::ref2::geom::BspNode::Face,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,(int)local_24 - (int)local_2c >> 5);
  return;
}

