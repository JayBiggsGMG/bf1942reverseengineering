// Original: buildBsp
// Cleaned: buildBsp
// Address: 0x083D19F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SimpleCollisionMesh::buildBsp() */

void __thiscall dice::ref2::geom::SimpleCollisionMesh::buildBsp(SimpleCollisionMesh *this)

{
  int *piVar1;
  int iVar2;
  Face *pFVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  vector *pvVar8;
  ushort *puVar9;
  Bsp *this_00;
  ushort *puVar10;
  undefined4 extraout_EDX;
  Vec3 *pVVar11;
  Vec3 *pVVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  undefined4 uVar15;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  allocator local_16c [16];
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  Face *local_2c;
  Face *local_28;
  Face *local_24;
  
  local_2c = (Face *)0x0;
  local_28 = (Face *)0x0;
  local_24 = (Face *)0x0;
  puVar10 = *(ushort **)(this + 0x40);
  puVar9 = *(ushort **)(this + 0x44);
  if (puVar10 != puVar9) {
    do {
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      local_4c = (uint)*puVar10;
      local_48 = (uint)puVar10[1];
      local_44 = (uint)puVar10[2];
      local_40 = (uint)puVar10[3];
      if (local_28 == local_24) {
        std::vector<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
        ::_M_insert_aux((vector<dice::ref2::geom::BspNode::Face,std::allocator<dice::ref2::geom::BspNode::Face>>
                         *)&local_2c,local_28,&local_5c);
        puVar9 = *(ushort **)(this + 0x44);
      }
      else {
        if (local_28 != (Face *)0x0) {
          *(undefined4 *)local_28 = 0;
          *(undefined4 *)(local_28 + 4) = 0;
          *(undefined4 *)(local_28 + 8) = 0;
          *(undefined4 *)(local_28 + 0xc) = local_50;
          *(uint *)(local_28 + 0x10) = local_4c;
          *(uint *)(local_28 + 0x14) = local_48;
          *(uint *)(local_28 + 0x18) = local_44;
          *(uint *)(local_28 + 0x1c) = local_40;
          puVar9 = *(ushort **)(this + 0x44);
        }
        local_28 = local_28 + 0x20;
      }
      puVar10 = puVar10 + 4;
    } while (puVar10 != puVar9);
  }
  pvVar8 = (vector *)(this + 0x34);
  this_00 = (Bsp *)(this + 0x4c);
  Bsp::addFaces(this_00,pvVar8,(vector *)&local_2c);
  pVVar11 = (Vec3 *)(this + 0x10);
  pVVar12 = (Vec3 *)(this + 0x1c);
  local_5c = *(float *)(this + 0x1c) - *(float *)(this + 0x10);
  local_58 = *(float *)(this + 0x20) - *(float *)(this + 0x14);
  local_54 = *(float *)(this + 0x24) - *(float *)(this + 0x18);
  local_3c = local_5c;
  local_38 = local_58;
  local_34 = local_54;
  if (_DAT_08674608 <= SQRT(local_54 * local_54 + local_58 * local_58 + local_5c * local_5c)) {
    local_17c = 0;
    local_174 = 0;
    local_178 = 0x3f800000;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_17c = 0;
    local_174 = 0;
    local_178 = 0x3f800000;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    if (_DAT_086644ac < local_38) {
      local_17c = 0;
      local_174 = 0;
      local_178 = 0x3f800000;
      Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
      local_17c = 0;
      local_178 = 0x3f800000;
      local_174 = 0;
      Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    }
    local_17c = 0;
    local_178 = 0;
    local_174 = 0x3f800000;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_178 = 0;
    local_17c = 0x3f800000;
    local_174 = 0;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_17c = 0;
    local_178 = 0;
    local_174 = 0x3f800000;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_178 = 0;
    local_17c = 0x3f800000;
    local_174 = 0;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_17c = 0;
    local_178 = 0;
    local_174 = 0x3f800000;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    local_178 = 0;
    local_17c = 0x3f800000;
    local_174 = 0;
    Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
    while( true ) {
      fVar7 = local_34;
      fVar4 = _DAT_086644ac;
      if (_DAT_086644ac < local_34) {
        local_17c = 0;
        local_178 = 0;
        local_174 = 0x3f800000;
        Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
        local_17c = 0;
        local_178 = 0;
        local_174 = 0x3f800000;
        Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
      }
      fVar6 = local_3c;
      fVar5 = _DAT_086644ac;
      if (_DAT_086644ac < local_3c) {
        local_17c = 0x3f800000;
        local_178 = 0;
        local_174 = 0;
        Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
        local_17c = 0x3f800000;
        local_178 = 0;
        local_174 = 0;
        Bsp::autoAddSplitPlane(this_00,pvVar8,pVVar11,pVVar12,(Vec3 *)&local_17c);
      }
      pFVar3 = local_2c;
      if (fVar6 <= fVar5 && fVar7 <= fVar4) break;
      local_17c = 0x42c80000;
      local_3c = local_3c - _DAT_086644ac;
      local_178 = 0x42c80000;
      local_174 = 0x42c80000;
      local_38 = local_38 - _DAT_086644ac;
      local_34 = local_34 - _DAT_086644ac;
    }
    for (; pFVar3 != local_28; pFVar3 = pFVar3 + 0x20) {
    }
  }
  else {
    uVar15 = extraout_EDX;
    std::string::string((string *)&local_4c,"",(allocator *)&local_5c);
    paVar14 = local_16c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar14);
    Debug::Debug(local_14c,4,(string *)local_15c,0,(string *)&local_4c,puVar13,paVar14,uVar15);
    std::operator<<(local_13c,"Bounding box is zero for collisionmesh");
    Debug::~Debug(local_14c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c - 4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    pFVar3 = local_2c;
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c - 0xc));
      pFVar3 = local_2c;
    }
    for (; pFVar3 != local_28; pFVar3 = pFVar3 + 0x20) {
    }
  }
  std::__simple_alloc<dice::ref2::geom::BspNode::Face,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,(int)local_24 - (int)local_2c >> 5);
  return;
}

