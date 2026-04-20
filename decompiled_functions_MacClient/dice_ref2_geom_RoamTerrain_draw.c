/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::draw
 * Entry: 002c78e4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::RoamTerrain::draw(IRenderView *param_1,IRenderContext *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  RoamTerrain *this;
  undefined4 *puVar8;
  Mat4 *pMVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  char cVar15;
  uint uVar13;
  undefined4 uVar14;
  longlong lVar16;
  ushort uVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  ushort in_stack_ffffff0a;
  ushort in_stack_ffffff0e;
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  
  lVar16 = (longlong)(int)param_2;
  this = (RoamTerrain *)FUN_007a44c4(param_1);
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  rend::States::push();
  iVar7 = rend::States::m_topStack;
  iVar12 = *(int *)(this + 0x1c);
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar4 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar4 * 4 + 0x80) = 0x13;
    *(int *)(iVar7 + 0x280) = iVar4 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar7 = rend::States::m_topStack;
  uVar18 = *(undefined8 *)(iVar12 + 0x18);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(iVar12 + 0x10);
  *(undefined8 *)(iVar7 + 0x28c) = uVar18;
  uVar18 = *(undefined8 *)(iVar12 + 0x28);
  *(undefined8 *)(iVar7 + 0x294) = *(undefined8 *)(iVar12 + 0x20);
  *(undefined8 *)(iVar7 + 0x29c) = uVar18;
  uVar18 = *(undefined8 *)(iVar12 + 0x38);
  *(undefined8 *)(iVar7 + 0x2a4) = *(undefined8 *)(iVar12 + 0x30);
  *(undefined8 *)(iVar7 + 0x2ac) = uVar18;
  uVar18 = *(undefined8 *)(iVar12 + 0x48);
  *(undefined8 *)(iVar7 + 0x2b4) = *(undefined8 *)(iVar12 + 0x40);
  *(undefined8 *)(iVar7 + 700) = uVar18;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100);
  puVar8 = (undefined4 *)(**(code **)(**(int **)(this + 0x1c) + 0x90))();
  local_8c = *puVar8;
  local_88 = puVar8[1];
  local_84 = puVar8[2];
  *(undefined4 *)(this + 200) = local_8c;
  *(undefined4 *)(this + 0xcc) = local_88;
  *(undefined4 *)(this + 0xd0) = local_84;
  piVar11 = (int *)lVar16;
  dVar19 = (double)(**(code **)(*piVar11 + 0x34))(lVar16);
  if (((double)*(float *)(this + 0x368) != dVar19) ||
     (dVar19 = (double)(**(code **)(*piVar11 + 0x2c))(lVar16),
     (double)*(float *)(this + 0x36c) != dVar19)) {
    dVar19 = (double)(**(code **)(*piVar11 + 0x34))(lVar16);
    dVar20 = (double)(**(code **)(*piVar11 + 0x2c))(lVar16);
    setViewDist(this,(float)dVar20,(float)dVar19);
  }
  dVar19 = (double)(**(code **)(*piVar11 + 0x3c))(lVar16);
  dVar20 = (double)(**(code **)(*piVar11 + 0x18))(lVar16);
  if (*(float *)(this + 0x370) != (float)(dVar20 / dVar19)) {
    dVar19 = (double)(**(code **)(*piVar11 + 0x3c))(lVar16);
    dVar20 = (double)(**(code **)(*piVar11 + 0x3c))(lVar16);
    dVar21 = (double)(**(code **)(*piVar11 + 0x18))(lVar16);
    setFov(this,(float)(dVar21 / dVar20),(float)dVar19);
  }
  pMVar9 = (Mat4 *)(**(code **)(*piVar11 + 0x5c))(lVar16);
  setViewMatrix(this,pMVar9);
  triangulate(this);
  if (*(int *)(this + 0x3e0) == 0) {
    std::string::string(asStack_b0,"Dynamic:256");
    std::string::string(asStack_a4,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_b0,0,0,asStack_a4);
    std::string::~string(asStack_a4);
    std::string::~string(asStack_b0);
    uVar10 = (**(code **)(*rend::renderer + 0x1c))
                       (rend::renderer,2,"ns/A/FindByContent",*(undefined4 *)(this + 0x3dc));
    *(undefined4 *)(this + 0x3e0) = uVar10;
    (**(code **)(*rend::renderer + 0x18))();
  }
  if (*(int *)(this + 0x3e4) == 0) {
    std::string::string(asStack_98,"");
    std::string::string(asStack_a4,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_98,0,0,asStack_a4);
    std::string::~string(asStack_a4);
    std::string::~string(asStack_98);
    uVar10 = (**(code **)(*rend::renderer + 0x20))
                       (rend::renderer,2,0,
                        ((ulonglong)*(uint *)(this + 0x3dc) & 0x3fffffff) * 4 -
                        (ulonglong)*(uint *)(this + 0x3dc));
    *(undefined4 *)(this + 0x3e4) = uVar10;
    (**(code **)(*rend::renderer + 0x18))();
  }
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x3d0) = 0;
  piVar11 = (int *)(**(code **)(*(int *)this + 0x9c))(this);
  dVar19 = (double)(**(code **)(*piVar11 + 0x48))();
  *(float *)(this + 0x3bc) = (float)dVar19;
  *(float *)(this + 0x3b8) = (float)dVar19;
  rend::States::push();
  DAT_009ba9d0 = 0;
  DAT_009b1a2c = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
  iVar12 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
    iVar7 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x18;
    *(int *)(iVar12 + 0x280) = iVar7 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 900) = 0;
  DAT_009baa19 = 0;
  DAT_009b1e2c = 3;
  DAT_009b1e30 = 3;
  DAT_009b1e34 = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xd,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xe,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x19,3);
  iVar12 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x61) == '\0') {
    iVar7 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x61;
    *(int *)(iVar12 + 0x280) = iVar7 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x61) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
  if (*(int *)(this + 0x3cc) != 0) {
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 8;
    DAT_009b1de0 = 2;
    DAT_009b1df0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,8);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,1);
    iVar12 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar7 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x4a;
      *(int *)(iVar12 + 0x280) = iVar7 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 8;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
    DAT_009baa0e = 0;
    DAT_009b1e68 = 2;
    DAT_009b1e6c = 2;
    DAT_009b1e70 = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x11,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x10,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x12,2);
    iVar12 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x56) == '\0') {
      iVar7 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x56;
      *(int *)(iVar12 + 0x280) = iVar7 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x56) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7c0) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x7c4) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x7c8) = 2;
    DAT_009baa12 = 0;
    DAT_009b1eb0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,1);
    iVar12 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
      iVar7 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x5a;
      *(int *)(iVar12 + 0x280) = iVar7 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x5a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x808) = 1;
    DAT_009baa1a = 0;
    DAT_009b1e38 = 1;
    DAT_009b1e3c = 1;
    DAT_009b1e40 = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xd,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xe,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x19,3);
    iVar12 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x62) == '\0') {
      iVar7 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar7 * 4 + 0x80) = 0x62;
      *(int *)(iVar12 + 0x280) = iVar7 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x62) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x790) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x794) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
    rend::States::setTexture(1,*(ITexture **)(this + 0x3cc));
  }
  dVar21 = 0.0;
  dVar24 = 4503601774854144.0;
  dVar25 = 4503599627370496.0;
  dVar19 = 1.0;
  dVar20 = 2.0;
  for (piVar11 = *(int **)(this + 0x350);
      piVar11 != (int *)(*(int *)(this + 0x350) + *(int *)(this + 0x354) * 4); piVar11 = piVar11 + 1
      ) {
    puVar8 = (undefined4 *)*piVar11;
    *(undefined4 **)(this + 0x310) = puVar8;
    piVar5 = (int *)puVar8[6];
    if (piVar5 != (int *)0x0) {
      uStack_7c = (**(code **)(*piVar5 + 0x30))(piVar5);
      uStack_74 = Base::mPatchSize ^ 0x80000000;
      dVar23 = (double)((float)((double)(float)((double)(CONCAT44(local_78,Base::mPatchSize) ^
                                                        0x80000000) - dVar24) - dVar19) *
                       (float)((double)CONCAT44(local_80,uStack_7c) - dVar25));
      uStack_7c = (**(code **)(*piVar5 + 0x30))(piVar5);
      fVar2 = (float)((double)(float)((double)(float)((double)CONCAT44(local_80,uStack_7c) - dVar25)
                                     - dVar20) / dVar23);
      *(float *)(this + 0x3b0) = fVar2;
      *(float *)(this + 0x3b4) = fVar2;
      uStack_74 = (**(code **)(*piVar5 + 0x30))(piVar5);
      bVar1 = DAT_0091cdb0 == 0xffffffff;
      *(float *)(this + 0x3ac) =
           (float)(dVar19 / (double)(float)((double)CONCAT44(local_78,uStack_74) - dVar25));
      dVar23 = (double)((float)puVar8[10] / *(float *)(this + 900));
      if (bVar1) {
        iVar12 = (**(code **)(*piVar5 + 0x20))(piVar5);
        DAT_0091cdb0 = iVar12 - 2;
      }
      uStack_7c = DAT_0091cdb0 ^ 0x80000000;
      dVar22 = (double)(float)((double)(CONCAT44(local_80,DAT_0091cdb0) ^ 0x80000000) - dVar24);
      if ((double)(float)(dVar23 * dVar22) < dVar22) {
        dVar22 = (double)(float)(dVar23 * dVar22);
      }
      dVar23 = dVar21;
      if (dVar21 < dVar22) {
        dVar23 = dVar22;
      }
      local_70 = (longlong)(int)dVar23;
      (**(code **)(*piVar5 + 0x1c))(piVar5,(int)dVar23);
    }
    cVar15 = (**(code **)(**(int **)(this + 0x3e4) + 0xc))(*(int **)(this + 0x3e4),this + 0x3d8,0,0)
    ;
    if (cVar15 == '\0') goto LAB_002c8b78;
    cVar15 = (**(code **)(**(int **)(this + 0x3e0) + 0xc))
                       (*(int **)(this + 0x3e0),this + 0x3d4,0,*(int *)(this + 0x3dc) << 5);
    if (cVar15 != '\0') {
      *(undefined4 *)(this + 0x328) = 0;
      *(undefined4 *)(this + 0x3d0) = 0;
      uVar13 = *(uint *)(*(int *)(this + 0x310) + 0x24);
      uStack_74 = uVar13 ^ 0x80000000;
      uVar14 = *puVar8;
      dVar23 = (double)(float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - dVar24);
      uVar13 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,*(undefined4 *)(*(int *)(this + 0x310) + 0x20));
      uStack_74 = uVar13 & 0xffff;
      pfVar6 = *(float **)(this + 0x3d4);
      *pfVar6 = (float)((double)(CONCAT44(local_80,*(undefined4 *)(*(int *)(this + 0x310) + 0x20)) ^
                                0x80000000) - dVar24);
      pfVar6[1] = (float)((double)(CONCAT44(local_78,uVar13) & 0xffffffff0000ffff) - dVar25);
      pfVar6[2] = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      uVar10 = *(undefined4 *)(this + 0x3ac);
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(undefined4 *)(iVar12 + 0x10) = uVar10;
      *(undefined4 *)(iVar12 + 0x14) = uVar10;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) = (float)dVar21;
      *(float *)(iVar12 + 0x1c) = (float)dVar21;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      uVar13 = (Base::mPatchSize - 1) + *(int *)(*(int *)(this + 0x310) + 0x24);
      uStack_7c = uVar13 ^ 0x80000000;
      dVar23 = (double)(float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24);
      uVar10 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,*(undefined4 *)(*(int *)(this + 0x310) + 0x20));
      iVar12 = *(int *)(this + 0x3d4);
      *(float *)(iVar12 + 0x20) =
           (float)((double)(CONCAT44(local_78,*(undefined4 *)(*(int *)(this + 0x310) + 0x20)) ^
                           0x80000000) - dVar24);
      *(float *)(iVar12 + 0x24) =
           (float)((double)(CONCAT44(local_80,uVar10) & 0xffffffff0000ffff) - dVar25);
      *(float *)(iVar12 + 0x28) = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      iVar12 = Base::mPatchSize - 1;
      fVar2 = *(float *)(this + 0x3ac);
      fVar3 = *(float *)(this + 0x3b4);
      iVar7 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar7 + 0x10) = fVar2;
      *(float *)(iVar7 + 0x14) =
           (float)((double)(CONCAT44(local_78,iVar12) ^ 0x80000000) - dVar24) * fVar3 + fVar2;
      uVar13 = Base::mPatchSize - 1;
      fVar2 = *(float *)(this + 0x3bc);
      uStack_7c = uVar13 ^ 0x80000000;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) = (float)dVar21;
      *(float *)(iVar12 + 0x1c) =
           (float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24) * fVar2;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      uVar13 = *(uint *)(*(int *)(this + 0x310) + 0x24);
      uStack_74 = uVar13 ^ 0x80000000;
      dVar23 = (double)(float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - dVar24);
      uVar10 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,
                          (ulonglong)Base::mPatchSize +
                          (ulonglong)*(uint *)(*(int *)(this + 0x310) + 0x20) + -1);
      iVar12 = *(int *)(this + 0x3d4);
      *(float *)(iVar12 + 0x40) =
           (float)((double)(CONCAT44(local_80,Base::mPatchSize +
                                              *(int *)(*(int *)(this + 0x310) + 0x20) + -1) ^
                           0x80000000) - dVar24);
      *(float *)(iVar12 + 0x44) =
           (float)((double)(CONCAT44(local_78,uVar10) & 0xffffffff0000ffff) - dVar25);
      *(float *)(iVar12 + 0x48) = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      fVar2 = *(float *)(this + 0x3ac);
      uStack_7c = Base::mPatchSize - 1 ^ 0x80000000;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x10) =
           (float)((double)(CONCAT44(local_80,Base::mPatchSize - 1) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b0) + fVar2;
      *(float *)(iVar12 + 0x14) = fVar2;
      uStack_74 = Base::mPatchSize - 1 ^ 0x80000000;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) =
           (float)((double)(CONCAT44(local_78,Base::mPatchSize - 1) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b8);
      *(float *)(iVar12 + 0x1c) = (float)dVar21;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      drawTriangleRec2((BinTree *)this,(ushort)uVar14,0,1,2,0,0,0,in_stack_ffffff0a,
                       in_stack_ffffff0e);
      (**(code **)(**(int **)(this + 0x3e0) + 0x10))(*(int **)(this + 0x3e0),1);
      (**(code **)(**(int **)(this + 0x3e4) + 0x10))();
      if (0 < *(int *)(this + 0x328)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x3e0),0);
        (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(this + 0x3e4),0);
        rend::States::push();
        rend::States::setTexture(0,(ITexture *)puVar8[6]);
        (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,*(undefined4 *)(this + 0x328));
        rend::States::pop();
      }
    }
    cVar15 = (**(code **)(**(int **)(this + 0x3e4) + 0xc))(*(int **)(this + 0x3e4),this + 0x3d8,0,0)
    ;
    if (cVar15 == '\0') goto LAB_002c8b78;
    cVar15 = (**(code **)(**(int **)(this + 0x3e0) + 0xc))
                       (*(int **)(this + 0x3e0),this + 0x3d4,0,*(int *)(this + 0x3dc) << 5);
    if (cVar15 != '\0') {
      *(undefined4 *)(this + 0x328) = 0;
      *(undefined4 *)(this + 0x3d0) = 0;
      uVar13 = (int)((ulonglong)Base::mPatchSize - 1) + *(int *)(*(int *)(this + 0x310) + 0x24);
      uStack_7c = uVar13 ^ 0x80000000;
      uVar10 = puVar8[1];
      dVar23 = (double)(float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24);
      uVar14 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,
                          (ulonglong)*(uint *)(*(int *)(this + 0x310) + 0x20) +
                          ((ulonglong)Base::mPatchSize - 1));
      pfVar6 = *(float **)(this + 0x3d4);
      *pfVar6 = (float)((double)(CONCAT44(local_78,Base::mPatchSize +
                                                   *(int *)(*(int *)(this + 0x310) + 0x20) + -1) ^
                                0x80000000) - dVar24);
      pfVar6[1] = (float)((double)(CONCAT44(local_80,uVar14) & 0xffffffff0000ffff) - dVar25);
      pfVar6[2] = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      iVar12 = Base::mPatchSize - 1;
      fVar2 = *(float *)(this + 0x3ac);
      iVar7 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      fVar3 = *(float *)(this + 0x3b4);
      *(float *)(iVar7 + 0x10) =
           (float)((double)(CONCAT44(local_80,iVar12) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b0) + fVar2;
      *(float *)(iVar7 + 0x14) =
           (float)((double)(CONCAT44(local_78,iVar12) ^ 0x80000000) - dVar24) * fVar3 + fVar2;
      uVar13 = Base::mPatchSize - 1;
      uStack_7c = uVar13 ^ 0x80000000;
      fVar2 = *(float *)(this + 0x3bc);
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) =
           (float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b8);
      *(float *)(iVar12 + 0x1c) =
           (float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - dVar24) * fVar2;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      uVar13 = *(uint *)(*(int *)(this + 0x310) + 0x24);
      uStack_74 = uVar13 ^ 0x80000000;
      dVar23 = (double)(float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - dVar24);
      uVar14 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,
                          (ulonglong)Base::mPatchSize +
                          (ulonglong)*(uint *)(*(int *)(this + 0x310) + 0x20) + -1);
      iVar12 = *(int *)(this + 0x3d4);
      *(float *)(iVar12 + 0x20) =
           (float)((double)(CONCAT44(local_80,Base::mPatchSize +
                                              *(int *)(*(int *)(this + 0x310) + 0x20) + -1) ^
                           0x80000000) - dVar24);
      *(float *)(iVar12 + 0x24) =
           (float)((double)(CONCAT44(local_78,uVar14) & 0xffffffff0000ffff) - dVar25);
      *(float *)(iVar12 + 0x28) = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      fVar2 = *(float *)(this + 0x3ac);
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x10) =
           (float)((double)(CONCAT44(local_80,Base::mPatchSize - 1) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b0) + fVar2;
      *(float *)(iVar12 + 0x14) = fVar2;
      uStack_74 = Base::mPatchSize - 1 ^ 0x80000000;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) =
           (float)((double)(CONCAT44(local_78,Base::mPatchSize - 1) ^ 0x80000000) - dVar24) *
           *(float *)(this + 0x3b8);
      *(float *)(iVar12 + 0x1c) = (float)dVar21;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      uVar13 = (Base::mPatchSize - 1) + *(int *)(*(int *)(this + 0x310) + 0x24);
      uStack_7c = uVar13 ^ 0x80000000;
      dVar23 = (double)(float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24);
      uVar14 = (**(code **)(*heightMap + 0x1c))
                         (heightMap,*(undefined4 *)(*(int *)(this + 0x310) + 0x20));
      iVar12 = *(int *)(this + 0x3d4);
      *(float *)(iVar12 + 0x40) =
           (float)((double)(CONCAT44(local_78,*(undefined4 *)(*(int *)(this + 0x310) + 0x20)) ^
                           0x80000000) - dVar24);
      *(float *)(iVar12 + 0x44) =
           (float)((double)(CONCAT44(local_80,uVar14) & 0xffffffff0000ffff) - dVar25);
      *(float *)(iVar12 + 0x48) = (float)dVar23;
      *(undefined4 *)(*(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20 + 0xc) = 0xffffffff;
      uVar13 = Base::mPatchSize - 1;
      fVar2 = *(float *)(this + 0x3ac);
      uStack_74 = uVar13 ^ 0x80000000;
      fVar3 = *(float *)(this + 0x3b4);
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x10) = fVar2;
      *(float *)(iVar12 + 0x14) =
           (float)((double)(CONCAT44(local_78,uVar13) ^ 0x80000000) - dVar24) * fVar3 + fVar2;
      uVar13 = Base::mPatchSize - 1;
      fVar2 = *(float *)(this + 0x3bc);
      uStack_7c = uVar13 ^ 0x80000000;
      iVar12 = *(int *)(this + 0x3d4) + *(int *)(this + 0x3d0) * 0x20;
      *(float *)(iVar12 + 0x18) = (float)dVar21;
      *(float *)(iVar12 + 0x1c) =
           (float)((double)(CONCAT44(local_80,uVar13) ^ 0x80000000) - dVar24) * fVar2;
      *(int *)(this + 0x3d0) = *(int *)(this + 0x3d0) + 1;
      uVar17 = (short)Base::mPatchSize - 1;
      drawTriangleRec2((BinTree *)this,(ushort)uVar10,0,1,2,uVar17,uVar17,uVar17,in_stack_ffffff0a,
                       in_stack_ffffff0e);
      (**(code **)(**(int **)(this + 0x3e0) + 0x10))(*(int **)(this + 0x3e0),1);
      (**(code **)(**(int **)(this + 0x3e4) + 0x10))();
      if (0 < *(int *)(this + 0x328)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x3e0),0);
        (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(this + 0x3e4),0);
        rend::States::push();
        rend::States::setTexture(0,(ITexture *)puVar8[6]);
        (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,*(undefined4 *)(this + 0x328));
        rend::States::pop();
      }
    }
  }
  rend::States::pop();
  rend::States::pop();
  if (0.0 < *(float *)(this + 0xe0)) {
    Water::draw((IRenderContext *)(this + 0x44));
  }
LAB_002c8b78:
  FUN_007a4510();
  return;
}


