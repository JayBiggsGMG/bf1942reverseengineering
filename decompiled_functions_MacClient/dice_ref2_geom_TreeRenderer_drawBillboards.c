/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::drawBillboards
 * Entry: 003356b4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::drawBillboards(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::geom::TreeRenderer::drawBillboards(TreeRenderer *this,IRenderView *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  TreeMesh *this_00;
  undefined4 *puVar6;
  float fVar7;
  undefined1 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  float *local_2d0;
  float local_2cc;
  undefined4 local_2c8;
  float local_2c0;
  float local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  float local_2ac;
  undefined4 local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  string asStack_288 [12];
  string asStack_27c [12];
  string asStack_270 [12];
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  Debug aDStack_230 [32];
  ostream aoStack_210 [120];
  Debug aDStack_198 [32];
  ostream aoStack_178 [120];
  undefined8 local_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e8;
  
  lVar9 = (longlong)(int)param_1;
  iVar11 = FUN_007a4498(this);
  rend::States::beginIM();
  DAT_009b1a2d = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1d,0);
  DAT_009b1a2c = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
  DAT_009b1fc8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
  DAT_009b19ec = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
  DAT_009b19f8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
  DAT_009b19fc = 5;
  DAT_009b1a00 = 6;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
  DAT_009b1a10 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
  DAT_009b1e30 = 3;
  DAT_009b1e2c = 1;
  DAT_009b1e34 = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xd,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xe,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x19,3);
  DAT_009b1e3c = 3;
  DAT_009b1e38 = 1;
  DAT_009b1e40 = 3;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xd,1);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xe,3);
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x19,3);
  uVar15 = 0;
  if (*(IPixelShader **)(iVar11 + 0x30) == (IPixelShader *)0x0) {
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    DAT_009b1dfc = 2;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
    DAT_009b1dd0 = 0xe;
    DAT_009b1de0 = 1;
    DAT_009b1df0 = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,0xe);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,2);
    DAT_009b1e00 = 0xe;
    DAT_009b1e10 = 1;
    DAT_009b1e20 = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,0xe);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,2);
    DAT_009b1dd4 = 5;
    DAT_009b1de4 = 1;
    DAT_009b1df4 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,1,5);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,2,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,3,0);
    DAT_009b1e04 = 4;
    DAT_009b1e14 = 1;
    DAT_009b1e24 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,4,4);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,5,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,6,0);
    DAT_009b1dd8 = 1;
    DAT_009b1de8 = 2;
    DAT_009b1df8 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,1,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,3,0);
    DAT_009b1e08 = 1;
    DAT_009b1e18 = 2;
    DAT_009b1e28 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,4,1);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,3,6,0);
  }
  else {
    uVar15 = 1;
    rend::States::setPixelShaderIM(*(IPixelShader **)(iVar11 + 0x30));
  }
  iVar12 = (**(code **)(*(int *)lVar9 + 0x60))(lVar9);
  iVar13 = (**(code **)(*(int *)lVar9 + 0x5c))(lVar9);
  local_2b8 = *(undefined4 *)(iVar13 + 0x30);
  local_2b4 = *(undefined4 *)(iVar13 + 0x34);
  local_2b0 = *(undefined4 *)(iVar13 + 0x38);
  local_2ac = *(float *)(iVar12 + 0x20);
  local_2a4 = *(float *)(iVar12 + 0x28);
  local_2a8 = *(undefined4 *)(iVar12 + 0x24);
  dVar21 = (double)_atan2((double)local_2a4,(double)local_2ac);
  dVar19 = 1000.0;
  dVar21 = (double)((float)dVar21 + 1.5707964);
  local_2c0 = 0.0;
  local_2bc = 0.0;
  if ((dVar21 <= 1000.0) && (dVar19 = dVar21, dVar21 < -1000.0)) {
    dVar19 = -1000.0;
  }
  dVar21 = 1000.0;
  if ((dVar19 <= 1000.0) && (dVar21 = dVar19, dVar19 < -1000.0)) {
    dVar21 = -1000.0;
  }
  dVar21 = (double)_sin(dVar21);
  local_2c0 = (float)dVar21;
  dVar21 = 1000.0;
  if ((dVar19 <= 1000.0) && (dVar21 = dVar19, dVar19 < -1000.0)) {
    dVar21 = -1000.0;
  }
  dVar19 = (double)_cos(dVar21);
  local_2bc = (float)dVar19;
  dVar34 = 255.0;
  dVar19 = -(double)local_2c0;
  dVar21 = (double)local_2bc;
  dVar29 = 2.0;
  dVar30 = 4503599627370496.0;
  uVar15 = uVar15 & 0xff;
  dVar31 = 0.5;
  dVar32 = 1.5;
  dVar33 = 1.0;
  dVar35 = 0.0;
  uVar16 = 0;
  do {
    uVar10 = (ulonglong)*(uint *)(iVar11 + 0x38);
    if (uVar10 <= (uVar16 & 0xffffffff)) {
      rend::States::endIM();
      if (DAT_009ba9d1 == '\0') {
        DAT_009ba9d1 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x19;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9d0 == '\0') {
        DAT_009ba9d0 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x18;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9ce == '\0') {
        DAT_009ba9ce = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x16;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9c0 == '\0') {
        DAT_009ba9c0 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 8;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9bf == '\0') {
        DAT_009ba9bf = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 7;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9bc == '\0') {
        DAT_009ba9bc = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 4;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9c4 == '\0') {
        DAT_009ba9c4 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xc;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009baa19 == '\0') {
        DAT_009baa19 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x61;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009baa1a == '\0') {
        DAT_009baa1a = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x62;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9fd == '\0') {
        DAT_009ba9fd = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x45;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (DAT_009ba9fe == '\0') {
        DAT_009ba9fe = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x46;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (*(int *)(iVar11 + 0x30) == 0) {
        if (DAT_009baa01 == '\0') {
          DAT_009baa01 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x49;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa02 == '\0') {
          DAT_009baa02 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4a;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa03 == '\0') {
          DAT_009baa03 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4b;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa04 == '\0') {
          DAT_009baa04 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4c;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa05 == '\0') {
          DAT_009baa05 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4d;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa06 == '\0') {
          DAT_009baa06 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4e;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa07 == '\0') {
          DAT_009baa07 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4f;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009baa08 == '\0') {
          DAT_009baa08 = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x50;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
        if (DAT_009ba9fc == '\0') {
          DAT_009ba9fc = '\x01';
          (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x44;
          rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
        }
      }
      else if (DAT_009ba9b9 == '\0') {
        DAT_009ba9b9 = '\x01';
        (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 1;
        rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
      }
      if (*(int *)(iVar11 + 0x38) != 0) {
        *(undefined4 *)(iVar11 + 0x38) = 0;
      }
      FUN_007a44e4();
      return;
    }
    uVar17 = uVar16 + 1;
    lVar9 = uVar10 - uVar17;
    lVar14 = (uVar17 & 0x1fffffff) << 3;
    iVar12 = (int)((uVar16 & 0x1fffffff) << 3);
    if ((uVar17 & 0xffffffff) < uVar10) {
      do {
        if (*(int *)(*(int *)(*(int *)(*(int *)(iVar11 + 0x34) + iVar12) + 0x18) + 0x174) !=
            *(int *)(*(int *)(*(int *)(*(int *)(iVar11 + 0x34) + (int)lVar14) + 0x18) + 0x174))
        break;
        lVar14 = lVar14 + 8;
        uVar17 = uVar17 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    rend::States::setTextureIM
              (0,*(ITexture **)(*(int *)(*(int *)(*(int *)(iVar11 + 0x34) + iVar12) + 0x18) + 0x174)
              );
    rend::States::setTextureIM
              (1,*(ITexture **)(*(int *)(*(int *)(*(int *)(iVar11 + 0x34) + iVar12) + 0x18) + 0x174)
              );
    uVar10 = uVar17 - uVar16;
    if ((uVar15 != 0) &&
       ((**(code **)(**(int **)(iVar11 + 0x2c) + 0xc))
                  (*(int **)(iVar11 + 0x2c),&local_2d0,0,uVar10 * 0xd8), local_2d0 == (float *)0x0))
    {
      std::string::string(asStack_288,"");
      std::string::string(asStack_27c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_230,4,asStack_288,0,asStack_27c);
      std::operator<<(aoStack_210,"Failed to lock billboard vertex buffer -- DirectX problem");
      Debug::~Debug(aDStack_230);
      std::string::~string(asStack_27c);
      std::string::~string(asStack_288);
    }
    local_100 = (double)CONCAT44(0x43300000,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(*(int *)(iVar11 + 0x34) + iVar12) + 0x18) +
                                  0xe8));
    dVar36 = (double)(float)(dVar33 / (double)(float)(local_100 - dVar30));
    for (uVar18 = 0; (uVar18 & 0xffffffff) < (uVar10 & 0xffffffff); uVar18 = uVar18 + 1) {
      puVar6 = (undefined4 *)(*(int *)(iVar11 + 0x34) + (int)((uVar16 + uVar18 & 0xffffffff) << 3));
      this_00 = (TreeMesh *)*puVar6;
      iVar12 = *(int *)(this_00 + 0x9c);
      local_29c = *(float *)(iVar12 + 0x14);
      local_100 = (double)(longlong)(int)(dVar34 * (double)*(float *)(this_00 + 0x168));
      local_2a0 = *(float *)(iVar12 + 0x10);
      local_298 = *(float *)(iVar12 + 0x18);
      local_f0 = (longlong)(int)(dVar34 * (double)*(float *)(this_00 + 0x170));
      local_f8 = (longlong)(int)(dVar34 * (double)*(float *)(this_00 + 0x16c));
      dVar25 = (double)(float)(dVar19 * (double)*(float *)(this_00 + 300));
      dVar24 = (double)(float)(dVar21 * (double)*(float *)(this_00 + 300));
      fVar3 = *(float *)(this_00 + 0x130);
      dVar27 = (double)((float)(dVar29 * (double)local_29c) * fVar3);
      dVar26 = (double)((float)(dVar29 * (double)local_2a0) * fVar3);
      dVar28 = (double)((float)(dVar29 * (double)local_298) * fVar3);
      local_2cc = (float)CONCAT31(CONCAT21(CONCAT11((char)(int)(dVar34 * (double)*(float *)(this_00 
                                                  + 0x168)),
                                                  (char)(int)(dVar34 * (double)*(float *)(this_00 +
                                                                                         0x16c))),
                                           (char)(int)(dVar34 * (double)*(float *)(this_00 + 0x170))
                                          ),*(undefined1 *)(puVar6 + 1));
      dVar22 = (double)TreeMesh::getAngle(this_00,(Vec3 *)&local_2b8);
      local_e8 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(this_00 + 0x18) + 0xd0));
      dVar22 = (double)(float)(dVar22 * (double)(float)(local_e8 - dVar30));
      dVar23 = (double)_floor(dVar22);
      dVar20 = (double)(float)dVar23;
      dVar22 = dVar22 - dVar20;
      dVar23 = dVar32;
      if ((double)(float)dVar22 <= dVar31) {
        dVar20 = (double)(float)(dVar20 - dVar33);
        dVar23 = dVar31;
      }
      dVar22 = (double)(float)(dVar23 - (double)(float)dVar22);
      uVar8 = local_2cc._3_1_;
      local_2c8 = 0.0;
      if (uVar15 == 0) {
        (**(code **)(**(int **)(iVar11 + 0x2c) + 0xc))(*(int **)(iVar11 + 0x2c),&local_2d0,0,0x48);
        if (local_2d0 == (float *)0x0) {
          std::string::string(asStack_270,"");
          std::string::string(asStack_27c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_198,4,asStack_270,0,asStack_27c);
          std::operator<<(aoStack_178,"Failed to lock billboard vertex buffer -- DirectX problem");
          Debug::~Debug(aDStack_198);
          std::string::~string(asStack_27c);
          std::string::~string(asStack_270);
        }
        local_e8 = (double)(longlong)(int)(dVar34 * dVar22);
        local_2c8 = (float)CONCAT31(local_2c8._0_3_,(char)(int)(dVar34 * dVar22));
        DAT_009b1da8 = local_2c8;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c);
      }
      else {
        local_e8 = (double)(longlong)(int)(dVar34 * dVar22);
        local_2c8 = (float)((int)(dVar34 * dVar22) & 0xff);
      }
      fVar7 = local_2cc;
      fVar2 = (float)(dVar36 * dVar20);
      local_264 = (float)((double)*(float *)(this_00 + 0x120) - dVar24);
      local_260 = (float)((double)*(float *)(this_00 + 0x124) - dVar35);
      local_25c = (float)((double)*(float *)(this_00 + 0x128) - dVar25);
      fVar3 = (float)((double)fVar2 + dVar36);
      fVar1 = (float)((double)fVar3 + dVar36);
      *local_2d0 = local_264;
      local_2d0[1] = local_260;
      local_2d0[2] = local_25c;
      local_2d0[3] = local_2cc;
      local_2d0[4] = local_2c8;
      local_2d0[5] = fVar3;
      local_2d0[6] = (float)dVar33;
      local_2d0[7] = fVar1;
      local_2d0[8] = (float)dVar33;
      local_258 = (float)((double)*(float *)(this_00 + 0x120) - dVar24);
      local_254 = (float)((double)*(float *)(this_00 + 0x124) - dVar35);
      local_250 = (float)((double)*(float *)(this_00 + 0x128) - dVar25);
      local_2d0[9] = (float)((double)local_258 + dVar26);
      local_2d0[10] = (float)((double)local_254 + dVar27);
      local_2d0[0xb] = (float)((double)local_250 + dVar28);
      local_2d0[0xc] = local_2cc;
      local_2d0[0xd] = local_2c8;
      local_2d0[0xe] = fVar3;
      local_2d0[0xf] = (float)dVar35;
      local_2d0[0x10] = fVar1;
      local_2d0[0x11] = (float)dVar35;
      fVar4 = *(float *)(this_00 + 0x128);
      fVar5 = *(float *)(this_00 + 0x124);
      local_2d0[0x12] = (float)((double)*(float *)(this_00 + 0x120) + dVar24);
      local_2d0[0x13] = (float)((double)fVar5 + dVar35);
      local_2d0[0x14] = (float)((double)fVar4 + dVar25);
      local_2d0[0x15] = local_2cc;
      local_2d0[0x16] = local_2c8;
      local_2d0[0x17] = fVar2;
      local_2d0[0x18] = (float)dVar33;
      local_2d0[0x19] = fVar3;
      local_2d0[0x1a] = (float)dVar33;
      local_24c = (float)((double)*(float *)(this_00 + 0x120) - dVar24);
      local_248 = (float)((double)*(float *)(this_00 + 0x124) - dVar35);
      local_244 = (float)((double)*(float *)(this_00 + 0x128) - dVar25);
      local_2d0[0x1b] = (float)((double)local_24c + dVar26);
      local_2d0[0x1c] = (float)((double)local_248 + dVar27);
      local_2d0[0x1d] = (float)((double)local_244 + dVar28);
      local_2d0[0x1e] = local_2cc;
      local_2d0[0x1f] = local_2c8;
      local_2d0[0x20] = fVar3;
      local_2d0[0x21] = (float)dVar35;
      local_2d0[0x22] = fVar1;
      local_2d0[0x23] = (float)dVar35;
      local_240 = (float)((double)*(float *)(this_00 + 0x120) + dVar24);
      local_23c = (float)((double)*(float *)(this_00 + 0x124) + dVar35);
      local_238 = (float)((double)*(float *)(this_00 + 0x128) + dVar25);
      local_2d0[0x24] = (float)((double)local_240 + dVar26);
      local_2d0[0x25] = (float)((double)local_23c + dVar27);
      local_2d0[0x26] = (float)((double)local_238 + dVar28);
      local_2d0[0x27] = local_2cc;
      local_2cc = (float)CONCAT31(local_2cc._0_3_,uVar8);
      local_2d0[0x28] = local_2c8;
      local_2d0[0x29] = fVar2;
      local_2d0[0x2a] = (float)dVar35;
      local_2d0[0x2b] = fVar3;
      local_2d0[0x2c] = (float)dVar35;
      local_294 = (float)((double)*(float *)(this_00 + 0x120) + dVar24);
      local_290 = (float)((double)*(float *)(this_00 + 0x124) + dVar35);
      local_28c = (float)((double)*(float *)(this_00 + 0x128) + dVar25);
      local_2d0[0x2d] = local_294;
      local_2d0[0x2e] = local_290;
      local_2d0[0x2f] = local_28c;
      local_2d0[0x30] = fVar7;
      local_2d0[0x31] = local_2c8;
      local_2d0[0x32] = fVar2;
      local_2d0[0x33] = (float)dVar33;
      local_2d0[0x34] = fVar3;
      local_2d0[0x35] = (float)dVar33;
      local_2d0 = local_2d0 + 0x36;
      if (uVar15 == 0) {
        (**(code **)(**(int **)(iVar11 + 0x2c) + 0x10))(*(int **)(iVar11 + 0x2c),1);
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar11 + 0x2c),0);
        (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,2);
      }
    }
    uVar16 = uVar17;
    if (uVar15 != 0) {
      (**(code **)(**(int **)(iVar11 + 0x2c) + 0x10))(*(int **)(iVar11 + 0x2c),1);
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar11 + 0x2c),0);
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,(uVar10 & 0x7fffffff) << 1);
    }
  } while( true );
}


