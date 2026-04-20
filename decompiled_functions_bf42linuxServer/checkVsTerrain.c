// Original: checkVsTerrain
// Cleaned: checkVsTerrain
// Address: 0x0825E790


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PointResponsePhysics::checkVsTerrain(float) */

void __thiscall
dice::ref2::world::PointResponsePhysics::checkVsTerrain(PointResponsePhysics *this,float param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  PointResponsePhysics *pPVar13;
  longdouble lVar14;
  BaseVector3 *pBVar15;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  undefined1 local_f0 [4];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  PointResponsePhysics local_ac [64];
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar5 = (**(code **)(*(int *)this + 0x38))(this);
  if ((bVar5 & 1) == 0) {
    piVar2 = *(int **)(this + 0x10);
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))(piVar2);
    local_2c = *pfVar7;
    local_28 = pfVar7[1];
    local_24 = pfVar7[2];
    piVar2 = (int *)piVar2[0x18];
    (**(code **)(*piVar2 + 0xc0))(piVar2,0);
    lVar14 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,0,0);
    fVar1 = (float)lVar14;
    piVar8 = (int *)(**(code **)(*responsePhysicsManager + 0x20))(responsePhysicsManager);
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))(piVar2);
    local_3c = param_1 * *pfVar7;
    local_38 = param_1 * pfVar7[1];
    local_34 = param_1 * pfVar7[2];
    local_4c = local_2c - local_3c;
    local_48 = local_28 - local_38;
    local_44 = local_24 - local_34;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    fVar9 = local_44;
    if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
      local_bc = 0x3f800000;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_cc,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_dc,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_ec,0.0,0.0,0.0,1.0);
      BaseMatrix4<float>::getIdentity()::identity = local_bc;
      DAT_08770144 = local_b8;
      DAT_08770148 = local_b4;
      _DAT_0877014c = local_b0;
      DAT_08770150 = local_cc;
      DAT_08770154 = local_c8;
      DAT_08770158 = local_c4;
      _DAT_0877015c = local_c0;
      DAT_08770160 = local_dc;
      DAT_08770164 = local_d8;
      DAT_08770168 = local_d4;
      _DAT_0877016c = local_d0;
      DAT_08770170 = local_ec;
      DAT_08770174 = local_e8;
      DAT_08770178 = local_e4;
      _DAT_0877017c = local_e0;
      BaseMatrix4<float>::getIdentity()::identity = '\x01';
      fVar9 = local_e0;
    }
    uVar10 = 0;
    puVar12 = &BaseMatrix4<float>::getIdentity()::identity;
    pPVar13 = local_ac;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *(undefined4 *)pPVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      pPVar13 = pPVar13 + 4;
    }
    pBVar15 = (BaseVector3 *)&local_3c;
    pPVar13 = local_ac;
    cVar6 = (**(code **)(*piVar8 + 0xc))
                      (piVar8,0,pPVar13,&local_4c,pBVar15,&local_5c,&local_6c,local_f8,&local_f4,
                       local_f0,0,fVar9);
    if (cVar6 != '\0') {
      local_ec = local_6c - local_2c;
      local_e8 = local_68 - local_28;
      local_e4 = local_64 - local_24;
      fVar9 = local_e4 * local_e4 + local_ec * local_ec + local_e8 * local_e8;
      local_dc = local_ec;
      local_d8 = local_e8;
      local_d4 = local_e4;
      if (*(float *)(this + 0x1c) < fVar9) {
        *(float *)(this + 0x1c) = fVar9;
        *(undefined4 *)(this + 0x20) = 0;
        *(float *)(this + 0x24) = local_6c;
        *(float *)(this + 0x28) = local_68;
        *(float *)(this + 0x2c) = local_64;
        *(float *)(this + 0x30) = local_2c;
        *(float *)(this + 0x34) = local_28;
        *(float *)(this + 0x38) = local_24;
        if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = uVar10;
          DAT_08770e94 = uVar10;
          DAT_08770e98 = uVar10;
        }
        uVar4 = DAT_08770e98;
        uVar10 = DAT_08770e94;
        *(undefined4 *)(this + 0x3c) =
             BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        *(undefined4 *)(this + 0x44) = uVar4;
        *(undefined4 *)(this + 0x40) = uVar10;
        *(float *)(this + 0x48) = *pfVar7;
        *(float *)(this + 0x4c) = pfVar7[1];
        *(float *)(this + 0x50) = pfVar7[2];
        *(undefined4 *)(this + 0x54) = 0x3f800000;
        *(undefined4 *)(this + 0x58) = local_f4;
        *(undefined4 *)(this + 0x5c) = local_5c;
        *(undefined4 *)(this + 0x60) = local_58;
        *(undefined4 *)(this + 100) = local_54;
        *(undefined4 *)(this + 0x68) = 0;
        uVar10 = (**(code **)(*geom::terrainBase + 0x4c))
                           (geom::terrainBase,local_6c,local_64,local_54);
        *(undefined4 *)(this + 0x6c) = uVar10;
        pPVar13 = this;
      }
      if (fVar1 < local_68) {
        return;
      }
    }
    if ((local_28 <= fVar1) && (fVar1 <= local_48)) {
      fVar1 = local_28 - fVar1;
      fVar9 = 1.0 - fVar1 / (local_28 - local_48);
      operator*((ref2 *)&local_dc,fVar9,pBVar15);
      local_6c = local_dc + local_4c;
      local_68 = local_d8 + local_48;
      local_64 = local_d4 + local_44;
      local_ec = local_6c - local_2c;
      local_e8 = local_68 - local_28;
      local_e4 = local_64 - local_24;
      fVar3 = local_ec * local_ec + local_e8 * local_e8 + local_e4 * local_e4;
      if (*(float *)(this + 0x1c) < fVar3) {
        local_dc = local_ec;
        local_d8 = local_e8;
        local_d4 = local_e4;
        (**(code **)(*piVar2 + 0xc0))(piVar2,-fVar1,pBVar15,pPVar13);
        *(float *)(this + 0x1c) = fVar3;
        *(undefined4 *)(this + 0x20) = 0;
        *(float *)(this + 0x24) = local_6c;
        *(float *)(this + 0x28) = local_68;
        *(float *)(this + 0x2c) = local_64;
        *(float *)(this + 0x30) = local_2c;
        *(float *)(this + 0x34) = local_28;
        *(float *)(this + 0x38) = local_24;
        if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
          DAT_08770e94 = 0;
          DAT_08770e98 = 0;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
        }
        uVar4 = DAT_08770e98;
        uVar10 = DAT_08770e94;
        *(undefined4 *)(this + 0x3c) =
             BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        *(undefined4 *)(this + 0x44) = uVar4;
        *(undefined4 *)(this + 0x40) = uVar10;
        *(float *)(this + 0x48) = *pfVar7;
        *(float *)(this + 0x4c) = pfVar7[1];
        *(float *)(this + 0x50) = pfVar7[2];
        *(undefined4 *)(this + 0x54) = 0x3f800000;
        *(float *)(this + 0x58) =
             SQRT(local_34 * local_34 + local_38 * local_38 + local_3c * local_3c) * (1.0 - fVar9);
        *(undefined4 *)(this + 0x5c) = 0;
        *(undefined4 *)(this + 0x60) = 0x3f800000;
        *(undefined4 *)(this + 100) = 0;
        *(undefined4 *)(this + 0x68) = 0;
        *(undefined4 *)(this + 0x6c) = 1;
      }
    }
  }
  return;
}

