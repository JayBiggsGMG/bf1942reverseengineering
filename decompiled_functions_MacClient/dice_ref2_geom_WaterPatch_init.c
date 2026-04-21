/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::init
 * Entry: 002f0ff4
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::init(dice::ref2::geom::PatchTerrainTemplate*, float, float,
   dice::ref2::rend::Light const&, unsigned int, unsigned int, float, float, float) */

void dice::ref2::geom::WaterPatch::init
               (PatchTerrainTemplate *param_1,float param_2,float param_3,Light *param_4,
               uint param_5,uint param_6,float param_7,float param_8,float param_9)

{
  longlong lVar1;
  PatchWaterCell *pPVar3;
  Vec3 *pVVar4;
  undefined4 uVar5;
  undefined8 uVar2;
  int iVar6;
  char cVar7;
  longlong lVar8;
  short sVar9;
  short sVar10;
  undefined4 in_r8;
  short sVar11;
  undefined4 in_r9;
  int iVar12;
  Vec3 *pVVar13;
  uint uVar14;
  uint uVar15;
  Vec3 *pVVar16;
  double extraout_f1;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [16];
  undefined4 local_78;
  uint uStack_74;
  
  dVar20 = (double)param_9;
  dVar19 = (double)param_7;
  dVar18 = (double)param_3;
  lVar8 = (longlong)(int)param_4;
  lVar1 = FUN_007a44c4((double)param_2,dVar18,dVar19,(double)param_8,param_1,lVar8,param_5,param_6);
  pPVar3 = (PatchWaterCell *)lVar1;
  *(int **)pPVar3 = (int *)lVar8;
  *(float *)(pPVar3 + 0x18) = (float)extraout_f1;
  *(float *)(pPVar3 + 0x20) = (float)dVar18;
  *(undefined4 *)(pPVar3 + 0x10) = in_r8;
  *(undefined4 *)(pPVar3 + 0x14) = in_r9;
  dVar18 = extraout_f1;
  dVar17 = (double)(**(code **)(*(int *)lVar8 + 0x68))(lVar8);
  pVVar4 = (Vec3 *)FUN_007a4420((double)(float)(dVar17 * 0.00390625));
  *(int *)(pPVar3 + 0x30) = (int)pVVar4 * (int)pVVar4;
  dVar17 = (double)_sqrt(0x40e0000000000000);
  *(float *)(pPVar3 + 0x34) = (float)dVar17 * 2.0;
  uVar5 = ___cxa_vec_new(*(undefined4 *)(pPVar3 + 0x30),0x5c,4,PatchWaterCell::PatchWaterCell,
                         PatchWaterCell::~PatchWaterCell);
  *(undefined4 *)(pPVar3 + 0x2c) = uVar5;
  dVar17 = 4503601774854144.0;
  uVar14 = 0;
  dVar22 = 128.0;
  for (pVVar16 = (Vec3 *)0x0; pVVar16 < pVVar4; pVVar16 = pVVar16 + 1) {
    uStack_74 = uVar14 ^ 0x80000000;
    local_78 = 0x43300000;
    uVar15 = 0;
    dVar21 = (double)(float)(dVar22 + (double)(float)((double)CONCAT44(0x43300000,uStack_74) -
                                                     dVar17));
    for (pVVar13 = (Vec3 *)0x0; pVVar13 < pVVar4; pVVar13 = pVVar13 + 1) {
      uStack_74 = uVar15 ^ 0x80000000;
      local_78 = 0x43300000;
      iVar12 = *(int *)(pPVar3 + 0x2c) + (int)(pVVar13 + (int)pVVar16 * (int)pVVar4) * 0x5c;
      *(undefined4 *)(iVar12 + 0x50) = 0;
      local_cc = (float)dVar18;
      local_d0 = (float)(dVar22 + (double)(float)((double)CONCAT44(0x43300000,uStack_74) - dVar17));
      local_c8 = (float)dVar21;
      PatchWaterCell::setPosition(iVar12,(int)pVVar13,pVVar16,1.0,1.0);
      calcData(pPVar3,(float)dVar20,(float)dVar19);
      if (*(char *)(iVar12 + 0x4c) == '\0') {
        fillColorVertexBlock(pPVar3,(float)dVar20,(float)dVar19);
      }
      uVar15 = uVar15 + 0x100;
    }
    uVar14 = uVar14 + 0x100;
  }
  std::string::string(asStack_ac,"WaterGeometry1");
  std::string::string(asStack_a0,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_ac,0,0,asStack_a0);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_ac);
  if (pPVar3[0x78] == (PatchWaterCell)0x0) {
    uVar5 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,WaterVertex::m_format,0x121);
    if (*(int **)(pPVar3 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar3 + 0x44) + 4))();
      *(undefined4 *)(pPVar3 + 0x44) = 0;
    }
    *(undefined4 *)(pPVar3 + 0x44) = uVar5;
  }
  else {
    uVar5 = (**(code **)(*rend::renderer + 0x1c))
                      (rend::renderer,4,WaterVertexATIFix::m_format,0x121);
    if (*(int **)(pPVar3 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar3 + 0x44) + 4))();
      *(undefined4 *)(pPVar3 + 0x44) = 0;
    }
    *(undefined4 *)(pPVar3 + 0x44) = uVar5;
  }
  uVar5 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,0x600);
  if (*(int **)(pPVar3 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(pPVar3 + 0x3c) + 4))();
    *(undefined4 *)(pPVar3 + 0x3c) = 0;
  }
  *(undefined4 *)(pPVar3 + 0x3c) = uVar5;
  (**(code **)(*rend::renderer + 0x18))();
  std::string::string(asStack_94,"LodWaterGeom");
  std::string::string(asStack_a0,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_94,0,0,asStack_a0);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_94);
  if (pPVar3[0x78] == (PatchWaterCell)0x0) {
    uVar5 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,WaterVertex::m_format,0x51);
    if (*(int **)(pPVar3 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar3 + 0x48) + 4))();
      *(undefined4 *)(pPVar3 + 0x48) = 0;
    }
    *(undefined4 *)(pPVar3 + 0x48) = uVar5;
  }
  else {
    uVar5 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,WaterVertexATIFix::m_format,0x51)
    ;
    if (*(int **)(pPVar3 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar3 + 0x48) + 4))();
      *(undefined4 *)(pPVar3 + 0x48) = 0;
    }
    *(undefined4 *)(pPVar3 + 0x48) = uVar5;
  }
  uVar5 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,0x180);
  if (*(int **)(pPVar3 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(pPVar3 + 0x40) + 4))();
    *(undefined4 *)(pPVar3 + 0x40) = 0;
  }
  *(undefined4 *)(pPVar3 + 0x40) = uVar5;
  (**(code **)(*rend::renderer + 0x18))();
  if (*(int *)(pPVar3 + 0x44) == 0) {
    uVar2 = 1;
  }
  else {
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    if (pPVar3[0x78] == (PatchWaterCell)0x0) {
      local_dc = local_dc & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&local_c4,&WaterVertex::m_format,local_dc);
    }
    else {
      local_e0 = local_e0 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&local_c4,&WaterVertexATIFix::m_format,local_e0);
    }
    local_d8 = local_d8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_c4,&WaterColorVertex::m_format,local_d8);
    if (*(int **)(pPVar3 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar3 + 0x4c) + 4))();
      *(undefined4 *)(pPVar3 + 0x4c) = 0;
    }
    *(undefined4 *)(pPVar3 + 0x4c) = 0;
    if ((lVar1 == -0x3c) || (lVar1 == -0x44)) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_c4);
      uVar2 = 0;
    }
    else {
      local_d4 = 0;
      *(undefined4 *)(pPVar3 + 0x28) = 0;
      *(undefined4 *)(pPVar3 + 0x24) = 0;
      (**(code **)(**(int **)(pPVar3 + 0x3c) + 0xc))(*(int **)(pPVar3 + 0x3c),&local_d4,0,0);
      iVar12 = 0;
      uVar14 = 0;
      sVar10 = 0;
      do {
        lVar1 = 8;
        iVar6 = iVar12 << 1;
        sVar11 = 0;
        do {
          sVar9 = sVar10 + sVar11;
          *(short *)(local_d4 + iVar6) = sVar9 + 0x12;
          *(short *)(local_d4 + iVar6 + 2) = sVar9 + 1;
          iVar12 = iVar12 + 0xc;
          *(short *)(local_d4 + iVar6 + 4) = sVar9 + 0x11;
          *(short *)(local_d4 + iVar6 + 6) = sVar9 + 0x11;
          *(short *)(local_d4 + iVar6 + 8) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 10) = sVar9;
          sVar9 = sVar10 + sVar11 + 1;
          *(short *)(local_d4 + iVar6 + 0xc) = sVar9 + 0x12;
          sVar11 = sVar11 + 2;
          *(short *)(local_d4 + iVar6 + 0xe) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 0x10) = sVar9 + 0x11;
          *(short *)(local_d4 + iVar6 + 0x12) = sVar9 + 0x11;
          *(short *)(local_d4 + iVar6 + 0x14) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 0x16) = sVar9;
          iVar6 = iVar6 + 0x18;
          lVar1 = lVar1 + -1;
        } while (lVar1 != 0);
        uVar14 = uVar14 + 1;
        sVar10 = sVar10 + 0x11;
      } while (uVar14 < 0x10);
      *(int *)(pPVar3 + 0x24) = iVar12;
      (**(code **)(**(int **)(pPVar3 + 0x3c) + 0x10))();
      (**(code **)(**(int **)(pPVar3 + 0x40) + 0xc))(*(int **)(pPVar3 + 0x40),&local_d4,0,0);
      iVar12 = 0;
      sVar10 = 0;
      uVar14 = 0;
      do {
        lVar1 = 4;
        iVar6 = iVar12 << 1;
        sVar11 = 0;
        do {
          sVar9 = sVar11 + sVar10;
          *(short *)(local_d4 + iVar6) = sVar9 + 10;
          *(short *)(local_d4 + iVar6 + 2) = sVar9 + 1;
          iVar12 = iVar12 + 0xc;
          *(short *)(local_d4 + iVar6 + 4) = sVar9 + 9;
          *(short *)(local_d4 + iVar6 + 6) = sVar9 + 9;
          *(short *)(local_d4 + iVar6 + 8) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 10) = sVar9;
          sVar9 = sVar11 + 1 + sVar10;
          *(short *)(local_d4 + iVar6 + 0xc) = sVar9 + 10;
          sVar11 = sVar11 + 2;
          *(short *)(local_d4 + iVar6 + 0xe) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 0x10) = sVar9 + 9;
          *(short *)(local_d4 + iVar6 + 0x12) = sVar9 + 9;
          *(short *)(local_d4 + iVar6 + 0x14) = sVar9 + 1;
          *(short *)(local_d4 + iVar6 + 0x16) = sVar9;
          iVar6 = iVar6 + 0x18;
          lVar1 = lVar1 + -1;
        } while (lVar1 != 0);
        uVar14 = uVar14 + 1;
        sVar10 = sVar10 + 9;
      } while (uVar14 < 8);
      *(int *)(pPVar3 + 0x28) = iVar12;
      (**(code **)(**(int **)(pPVar3 + 0x40) + 0x10))();
      cVar7 = (**(code **)(**(int **)pPVar3 + 0x20))();
      extractFilePath(asStack_b8,cVar7);
      std::operator+(asStack_88,(char *)asStack_b8);
      uVar5 = (**(code **)(*rend::shaderManager + 0xc))(rend::shaderManager,asStack_88);
      if (*(int **)(pPVar3 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(pPVar3 + 0x38) + 4))();
        *(undefined4 *)(pPVar3 + 0x38) = 0;
      }
      *(undefined4 *)(pPVar3 + 0x38) = uVar5;
      std::string::~string(asStack_88);
      std::string::~string(asStack_b8);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_c4);
      uVar2 = 1;
    }
  }
  FUN_007a4510(uVar2);
  return;
}


