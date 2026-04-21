/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::checkVsTerrain
 * Entry: 0003cae4
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::checkVsTerrain(float) */

void dice::ref2::world::ResponsePhysics::checkVsTerrain(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  IObject *this;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  int *piVar15;
  ulonglong uVar12;
  int *piVar16;
  float *pfVar17;
  int *piVar18;
  int iVar19;
  longlong lVar13;
  int *piVar20;
  IObject *pIVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar14;
  undefined1 uVar24;
  int iVar25;
  uint uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  string asStack_1a4 [12];
  string asStack_198 [12];
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  
  piVar15 = (int *)FUN_007a44bc((double)param_1);
  local_a8 = 0x43300000;
  local_a0 = 0x43300000;
  uVar12 = (**(code **)(*piVar15 + 0x38))();
  if (((uVar12 & 1) != 0) ||
     (piVar16 = (int *)(**(code **)(*piVar15 + 0x5c))(piVar15,0), piVar16 == (int *)0x0))
  goto LAB_0003d524;
  this = (IObject *)piVar15[4];
  local_204 = 0.0;
  local_200 = 0.0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  pfVar17 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  piVar7 = *(int **)(this + 0x60);
  local_1e4 = pfVar17[2];
  local_1e8 = pfVar17[1];
  local_1ec = *pfVar17;
  piVar18 = piVar7;
  if (piVar7 == (int *)0x0) {
    std::string::string(asStack_1a4,"");
    std::string::string(asStack_198,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_1a4,0,asStack_198);
    std::operator<<(aoStack_120,"Not physicsNode in collisionTest vs. terrain.");
    Debug::~Debug(aDStack_140);
    std::string::~string(asStack_198);
    std::string::~string(asStack_1a4);
  }
  while (iVar19 = (**(code **)(*piVar18 + 0x18))(piVar18), iVar19 != 0) {
    piVar18 = (int *)(**(code **)(*piVar18 + 0x18))(piVar18);
  }
  dVar29 = 9999.0;
  lVar13 = (**(code **)(*piVar16 + 0x18))(piVar16);
  if (lVar13 == 0) goto LAB_0003d524;
  if ((int)lVar13 < 4) {
    lVar13 = 1;
  }
  iVar19 = (int)lVar13;
  bVar8 = true;
  if (10 < iVar19) {
    piVar20 = (int *)(**(code **)(*(int *)this + 0x20))(this,0x492fe0fe,0x492fe0fe);
    if (piVar20 == (int *)0x0) {
      if (this == (IObject *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        uVar12 = IObject::getFlags(this);
        if ((uVar12 & 0x1000000) == 0) {
          piVar20 = (int *)0x0;
        }
        else {
          piVar20 = (int *)(**(code **)(*(int *)this + 0x74))(this);
          piVar20 = (int *)(**(code **)(*piVar20 + 8))(piVar20,0xc4e0);
          if (piVar20 != (int *)0x0) {
            LodObject::m_forceHighestLod = 1;
            pIVar21 = (IObject *)(**(code **)(*piVar20 + 0x28))();
            piVar20 = (int *)IObject::getGeometry(pIVar21);
            LodObject::m_forceHighestLod = 0;
            if (piVar20 != (int *)0x0) goto LAB_0003cde8;
          }
          piVar20 = (int *)findChildOfLodSelectorCID
                                     ((ICompositeObject *)this,(uint)5.33264e-41,(uint)5.33404e-41,
                                      (uint)7.05834e-41);
          if (piVar20 != (int *)0x0) {
            LodObject::m_forceHighestLod = 1;
            pIVar21 = (IObject *)(**(code **)(*piVar20 + 0x28))(piVar20);
            piVar20 = (int *)IObject::getGeometry(pIVar21);
            LodObject::m_forceHighestLod = 0;
            if (piVar20 != (int *)0x0) goto LAB_0003cde8;
          }
          piVar20 = (int *)0x0;
        }
      }
    }
LAB_0003cde8:
    if (piVar20 != (int *)0x0) {
      pfVar17 = (float *)(**(code **)(*piVar20 + 0x1c))();
      dVar27 = (double)_fabs((double)*pfVar17);
      dVar32 = (double)(float)dVar27;
      dVar27 = (double)_fabs((double)pfVar17[3]);
      dVar27 = (double)(float)dVar27;
      if (dVar27 < dVar32) {
        dVar27 = dVar32;
      }
      dVar32 = (double)_fabs((double)pfVar17[1]);
      dVar30 = (double)(float)dVar32;
      dVar32 = (double)_fabs((double)pfVar17[4]);
      dVar32 = (double)(float)dVar32;
      if (dVar32 < dVar30) {
        dVar32 = dVar30;
      }
      if (dVar27 < dVar32) {
        dVar27 = dVar32;
      }
      dVar32 = (double)(float)(dVar27 * 1.4299999475479126);
      if (30.0 < (double)(float)(dVar27 * 1.4299999475479126)) {
        dVar32 = 30.0;
      }
      dVar27 = (double)pfVar17[5];
      if (this == (IObject *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      if ((piVar20 == (int *)0x0) || (piVar20[0x14] == 0)) {
        iVar22 = (**(code **)(*(int *)this + 0x38))(this);
      }
      else {
        iVar22 = (**(code **)(*piVar20 + 0x6c))();
      }
      local_1dc = local_1e8 + (float)((double)*(float *)(iVar22 + 0x24) * dVar27);
      local_1e0 = local_1ec + (float)((double)*(float *)(iVar22 + 0x20) * dVar27);
      dVar30 = (double)pfVar17[2];
      local_1d8 = local_1e4 + (float)((double)*(float *)(iVar22 + 0x28) * dVar27);
      local_18c = local_1e0;
      local_188 = local_1dc;
      local_184 = local_1d8;
      if (this == (IObject *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      if ((piVar20 == (int *)0x0) || (piVar20[0x14] == 0)) {
        iVar22 = (**(code **)(*(int *)this + 0x38))(this);
      }
      else {
        iVar22 = (**(code **)(*piVar20 + 0x6c))();
      }
      local_1d0 = local_1e8 + (float)((double)*(float *)(iVar22 + 0x24) * dVar30);
      local_1d4 = local_1ec + (float)((double)*(float *)(iVar22 + 0x20) * dVar30);
      local_1cc = local_1e4 + (float)((double)*(float *)(iVar22 + 0x28) * dVar30);
      local_180 = local_1d4;
      local_17c = local_1d0;
      local_178 = local_1cc;
      dVar27 = (double)(**(code **)(*geom::terrainBase + 0x54))((double)local_1e0,(double)local_1d8)
      ;
      if ((0.0 < (float)((double)(float)((double)local_1dc - dVar32) - dVar27)) &&
         (dVar27 = (double)(**(code **)(*geom::terrainBase + 0x54))
                                     ((double)local_1d4,(double)local_1cc),
         0.0 < (float)((double)(float)((double)local_1d0 - dVar32) - dVar27))) {
        bVar8 = false;
      }
    }
  }
  iVar22 = (**(code **)(**(int **)(piVar15[4] + 0x4c) + 0xc))();
  if (iVar22 == 0x9493) {
    iVar19 = 5;
  }
  uVar24 = 0;
  pfVar17 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  dVar32 = (double)local_1e4;
  dVar27 = 0.0;
  dVar30 = (double)local_1e8;
  local_1c8 = 0.0;
  dVar33 = (double)local_1ec;
  local_1c4 = 0.0;
  dVar34 = 0.10000000149011612;
  local_1c0 = 0.0;
  uVar26 = 0;
  dVar35 = 4503601774854144.0;
  iVar22 = 0;
  for (iVar25 = 0; iVar25 < iVar19; iVar25 = iVar25 + 1) {
    iVar23 = (**(code **)(*piVar16 + 0x1c))(piVar16);
    fVar3 = *(float *)(iVar23 + iVar22 + 4);
    fVar5 = *(float *)(iVar23 + iVar22);
    fVar4 = *(float *)(iVar23 + iVar22 + 8);
    fVar1 = (float)((double)(pfVar17[10] * fVar4 + pfVar17[2] * fVar5 + pfVar17[6] * fVar3) + dVar32
                   );
    fVar2 = (float)((double)(pfVar17[9] * fVar4 + pfVar17[1] * fVar5 + pfVar17[5] * fVar3) + dVar30)
    ;
    fVar3 = (float)((double)(pfVar17[8] * fVar4 + *pfVar17 * fVar5 + pfVar17[4] * fVar3) + dVar33);
    if (bVar8) {
      local_1bc = (float)dVar27;
      bVar9 = false;
      local_1b8 = (float)dVar27;
      bVar10 = false;
      local_1b4 = (float)dVar27;
      local_1b0 = (float)dVar27;
      local_1ac = (float)dVar27;
      local_1a8 = (float)dVar27;
      dVar28 = (double)(**(code **)(*geom::terrainBase + 0x54))();
      dVar31 = (double)(float)((double)fVar2 - dVar28);
      if (dVar31 <= dVar27) {
        local_1f4 = (float)dVar28;
        local_1b8 = (float)((double)(float)dVar28 - dVar30);
        local_1b4 = (float)((double)fVar1 - dVar32);
        local_1bc = (float)((double)fVar3 - dVar33);
        bVar9 = true;
        uVar24 = 1;
        local_1f8 = fVar3;
        local_1f0 = fVar1;
        local_168 = fVar3;
        local_164 = local_1f4;
        local_160 = fVar1;
        (**(code **)(*piVar18 + 0x74))(&local_174,piVar18,&local_168);
        local_1ac = local_170;
        local_1b0 = local_174;
        local_1a8 = local_16c;
        if (dVar34 < (double)(local_16c * local_16c + local_174 * local_174 + local_170 * local_170)
           ) {
          bVar10 = true;
          iVar23 = (**(code **)(*piVar16 + 0x1c))(piVar16);
          uVar6 = *(undefined2 *)(iVar23 + iVar22 + 0xc);
          uVar14 = (**(code **)(*geom::terrainBase + 0x4c))((double)local_1f8,(double)local_1f0);
          (**(code **)(*(int *)this + 0x50))(this,0,&local_1b0,&local_204,&local_1bc,uVar6,uVar14);
        }
      }
      if (bVar9) {
        if (!bVar10) {
          (**(code **)(*piVar16 + 0x1c))(piVar16);
          (**(code **)(*geom::terrainBase + 0x4c))((double)local_1f8,(double)local_1f0);
        }
        (**(code **)(*piVar15 + 0x18))(dVar31,piVar15,&local_1bc,&local_1b0,&local_204);
        uStack_a4 = uVar26 ^ 0x80000000;
        uVar11 = uVar26 + 1;
        uStack_9c = uVar11 ^ 0x80000000;
        local_1c4 = (local_1c4 * (float)((double)(CONCAT44(local_a8,uVar26) ^ 0x80000000) - dVar35)
                    + local_1f4) /
                    (float)((double)(CONCAT44(local_a0,uVar11) ^ 0x80000000) - dVar35);
        local_1c0 = (local_1c0 * (float)((double)(CONCAT44(local_a8,uVar26) ^ 0x80000000) - dVar35)
                    + local_1f0) /
                    (float)((double)(CONCAT44(local_a0,uVar11) ^ 0x80000000) - dVar35);
        local_1c8 = (local_1c8 * (float)((double)(CONCAT44(local_a8,uVar26) ^ 0x80000000) - dVar35)
                    + local_1f8) /
                    (float)((double)(CONCAT44(local_a0,uVar11) ^ 0x80000000) - dVar35);
        uVar26 = uVar26 + 1;
      }
    }
    dVar28 = (double)fVar2;
    if (dVar28 < dVar29) {
      dVar29 = dVar28;
    }
    iVar22 = iVar22 + 0x10;
  }
  dVar27 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)local_1ec,(double)local_1e4);
  if (0.0 <= (double)(float)(dVar29 - dVar27)) {
    (**(code **)(*piVar7 + 0xc0))(piVar7);
  }
  else {
    (**(code **)(*piVar7 + 0xc0))(-(double)(float)(dVar29 - dVar27),piVar7);
    local_14c = (float)(dVar27 - (double)local_1e8);
    local_150 = 0.0;
    local_148 = 0.0;
    local_15c = 0.0;
    local_158 = 1.0;
    local_154 = 0.0;
    iVar19 = (**(code **)(*piVar16 + 0x1c))(piVar16);
    uVar6 = *(undefined2 *)(iVar19 + 0xc);
    uVar14 = (**(code **)(*piVar18 + 0x38))(piVar18);
    (**(code **)(*(int *)this + 0x50))(this,0,uVar14,&local_15c,&local_150,uVar6,1);
  }
  *(undefined1 *)(piVar15 + 0x34) = uVar24;
  piVar15[0x31] = (int)local_1c8;
  piVar15[0x32] = (int)local_1c4;
  piVar15[0x33] = (int)local_1c0;
LAB_0003d524:
  FUN_007a4508();
  return;
}


