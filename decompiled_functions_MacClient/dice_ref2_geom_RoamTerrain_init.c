/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::init
 * Entry: 002ca448
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::init() */

void dice::ref2::geom::RoamTerrain::init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  RoamTerrain *this;
  string *psVar6;
  int iVar7;
  int *piVar8;
  char cVar12;
  undefined8 uVar4;
  void *pvVar9;
  undefined4 *puVar10;
  undefined8 uVar5;
  undefined4 uVar11;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  string asStack_e0 [12];
  string asStack_d4 [12];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  double local_78;
  undefined8 local_70;
  
  this = (RoamTerrain *)FUN_007a44cc();
  dVar13 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x68))();
  local_78 = (double)(CONCAT44(0x43300000,Base::mHeightmapSize) ^ 0x80000000);
  Base::mWorldSize = (float)dVar13;
  dVar14 = dVar13 / (double)(float)(local_78 - 4503601774854144.0);
  Base::mXZScale = (float)dVar14;
  for (Base::mXZShift = 0; 1 << (Base::mXZShift & 0x3f) < (int)dVar14;
      Base::mXZShift = Base::mXZShift + 1) {
  }
  Base::mYOverXZScale = Base::mYScale / Base::mXZScale;
  local_70 = (double)CONCAT44(0x43300000,Base::mPatchSize ^ 0x80000000);
  Base::mOneOverXZScale = 1.0 / Base::mXZScale;
  Base::mWorldPatchDiagSize =
       (float)(dVar13 / (double)(float)(local_70 - 4503601774854144.0)) * 1.4142134;
  dVar14 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x70))();
  Base::mYScale = (float)(dVar14 * 0.00390625);
  Base::mYOverXZScale = Base::mYScale / Base::mXZScale;
  if (setYScale(float)::scaleInited == '\0') {
    setYScale(float)::scaleInited = '\x01';
  }
  else {
    *(float *)(*(int *)(this + 0x1c) + 0x24) = Base::mYScale;
  }
  psVar6 = (string *)(**(code **)(**(int **)(this + 0x1c) + 0x20))();
  std::string::string(asStack_e0,psVar6);
  iVar7 = (**(code **)(**(int **)(this + 0x1c) + 0x60))();
  iVar7 = iVar7 * 0x14;
  dVar14 = (double)(**(code **)(*rend::renderView + 0x3c))();
  dVar13 = (double)(**(code **)(*rend::renderView + 0x18))();
  dVar16 = (double)(float)(dVar13 / dVar14);
  dVar13 = (double)(**(code **)(*rend::renderView + 0x2c))();
  dVar15 = (double)(**(code **)(*rend::renderView + 0x34))();
  if (this[0x32c] != (RoamTerrain)0x0) {
    shutdown(this);
  }
  if (heightMap == (int *)0x0) {
    std::string::string(asStack_d4,"HeightMap");
    (**(code **)(*classManager + 0x30))(classManager,asStack_d4,0x8b039bfd);
    std::string::~string(asStack_d4);
  }
  piVar8 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if ((piVar8 == (int *)0x0) ||
     (cVar12 = (**(code **)(*piVar8 + 0xc))(piVar8,asStack_e0), cVar12 == '\0')) {
    std::string::~string(asStack_e0);
    uVar4 = 0;
  }
  else {
    Base::mHeightmapSize = (**(code **)(*heightMap + 0x14))();
    local_70 = (double)CONCAT44(0x43300000,Base::mHeightmapSize ^ 0x80000000);
    Base::mXZShift = 0;
    Base::mXZScale = Base::mWorldSize / (float)(local_70 - 4503601774854144.0);
    local_78 = (double)(longlong)(int)Base::mXZScale;
    while( true ) {
      if ((int)Base::mXZScale <= 1 << (Base::mXZShift & 0x3f)) break;
      Base::mXZShift = Base::mXZShift + 1;
    }
    Base::mYOverXZScale = Base::mYScale / Base::mXZScale;
    Base::mOneOverXZScale = 1.0 / Base::mXZScale;
    *(int *)(this + 0x364) = iVar7;
    *(int *)(this + 0x360) = iVar7;
    cVar12 = Base::initBinTriPool(iVar7);
    if (cVar12 == '\0') {
      std::string::~string(asStack_e0);
      uVar4 = 0;
    }
    else {
      Base::resetBinTriPool();
      *(uint *)(this + 0x330) = (Base::mPatchSize - 1) * (Base::mPatchSize - 1);
      iVar7 = (**(code **)(*heightMap + 0x14))();
      iVar7 = iVar7 / (int)(Base::mPatchSize - 1);
      *(int *)(this + 0x338) = iVar7;
      iVar7 = ___cxa_vec_new((longlong)iVar7 * (longlong)iVar7,0x50,4,BinTriPatch::BinTriPatch,
                             BinTriPatch::~BinTriPatch);
      *(int *)(this + 0x334) = iVar7;
      if (iVar7 == 0) {
        shutdown(this);
        std::string::~string(asStack_e0);
        uVar4 = 0;
      }
      else {
        iVar7 = *(int *)(this + 0x338) * *(int *)(this + 0x338) * 4;
        *(int *)(this + 0x344) = iVar7;
        *(int *)(this + 0x340) = iVar7;
        iVar7 = ___cxa_vec_new(iVar7,0x50,4,BinTriPatch::BinTriPatch,BinTriPatch::~BinTriPatch);
        *(int *)(this + 0x33c) = iVar7;
        if (iVar7 == 0) {
          shutdown(this);
          std::string::~string(asStack_e0);
          uVar4 = 0;
        }
        else {
          resetPatchPool(this);
          iVar7 = *(int *)(this + 0x338) * 3;
          *(int *)(this + 0x34c) = iVar7;
          pvVar9 = operator_new__(iVar7 * iVar7 * 4);
          *(void **)(this + 0x348) = pvVar9;
          if (pvVar9 == (void *)0x0) {
            shutdown(this);
            std::string::~string(asStack_e0);
            uVar4 = 0;
          }
          else {
            *(undefined4 *)(this + 0x35c) = 0;
            *(undefined4 *)(this + 0x354) = 0;
            Water::init((Water *)(this + 0x44),*(int *)(this + 0x344),*(float *)(this + 0xe0));
            puVar10 = (undefined4 *)(**(code **)(**(int **)(this + 0x1c) + 0x90))();
            local_c8 = *puVar10;
            local_c4 = puVar10[1];
            local_c0 = puVar10[2];
            *(undefined4 *)(this + 200) = local_c8;
            *(undefined4 *)(this + 0xcc) = local_c4;
            *(undefined4 *)(this + 0xd0) = local_c0;
            *(undefined4 *)(this + 0x308) = 0;
            *(undefined4 *)(this + 0x30c) = 0;
            iVar7 = initPatches(this);
            if (iVar7 == -1) {
              shutdown(this);
              std::string::~string(asStack_e0);
              uVar4 = 0;
            }
            else {
              uVar4 = (**(code **)(*rend::textureManager + 0x48))();
              (**(code **)(*rend::textureManager + 0x44))(rend::textureManager,0);
              uVar5 = (**(code **)(**(int **)(this + 0x1c) + 0x40))();
              piVar8 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,uVar5)
              ;
              if (piVar8 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar8 + 8))(piVar8,0x7a125);
                *(undefined4 *)(this + 0x3cc) = uVar11;
              }
              (**(code **)(*rend::textureManager + 0x44))(rend::textureManager,uVar4);
              Frustum::setupFrustum
                        ((Frustum *)(this + 0xe8),(float)dVar16,(float)dVar14,
                         (float)(dVar13 / (double)Base::mXZScale),
                         (float)(dVar15 / (double)Base::mXZScale));
              setViewDist(this,(float)dVar13,(float)dVar15);
              setFov(this,(float)dVar16,(float)dVar14);
              *(float *)(this + 0x31c) = 0.06;
              calcBoundingBox(this);
              iVar7 = (**(code **)(**(int **)(this + 0x1c) + 0x60))();
              setTargetTriCount(this,iVar7);
              this[0x32c] = (RoamTerrain)0x1;
              setTerrainBase((ITerrain *)this);
              if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
                local_88 = 0.0;
                fStack_84 = 0.0;
                DAT_00975218 = 0;
                local_80 = 0.0;
                fStack_7c = 1.0;
                DAT_00975220 = 0x3f800000;
                local_98 = 0.0;
                fStack_94 = 0.0;
                DAT_00975208 = 0;
                local_90 = 1.0;
                fStack_8c = 0.0;
                DAT_00975210 = 0x3f80000000000000;
                local_a8 = 0.0;
                fStack_a4 = 1.0;
                DAT_009751f8 = 0x3f800000;
                local_a0 = 0.0;
                fStack_9c = 0.0;
                DAT_00975200 = 0;
                local_b8 = 1.0;
                fStack_b4 = 0.0;
                BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
                local_b0 = 0.0;
                fStack_ac = 0.0;
                DAT_009751f0 = 0;
                __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
              }
              iVar7 = *(int *)(this + 0x1c);
              uVar11 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
              *(undefined4 *)(iVar7 + 0x10) = BaseMatrix4<float>::getIdentity()::identity._0_4_;
              uVar1 = DAT_009751f0._0_4_;
              *(undefined4 *)(iVar7 + 0x14) = uVar11;
              *(undefined4 *)(iVar7 + 0x18) = uVar1;
              uVar11 = DAT_009751f8._0_4_;
              *(float *)(iVar7 + 0x1c) = 0.0;
              uVar1 = DAT_009751f8._4_4_;
              *(undefined4 *)(iVar7 + 0x20) = uVar11;
              uVar11 = DAT_00975200._0_4_;
              *(undefined4 *)(iVar7 + 0x24) = uVar1;
              uVar1 = DAT_00975208._0_4_;
              *(undefined4 *)(iVar7 + 0x28) = uVar11;
              uVar11 = DAT_00975208._4_4_;
              *(float *)(iVar7 + 0x2c) = 0.0;
              uVar2 = DAT_00975210._0_4_;
              *(undefined4 *)(iVar7 + 0x30) = uVar1;
              uVar1 = DAT_00975218._0_4_;
              *(undefined4 *)(iVar7 + 0x34) = uVar11;
              uVar11 = DAT_00975218._4_4_;
              *(undefined4 *)(iVar7 + 0x38) = uVar2;
              uVar2 = DAT_00975220._0_4_;
              *(float *)(iVar7 + 0x3c) = 0.0;
              *(undefined4 *)(iVar7 + 0x40) = uVar1;
              *(undefined4 *)(iVar7 + 0x44) = uVar11;
              *(undefined4 *)(iVar7 + 0x48) = uVar2;
              *(float *)(iVar7 + 0x4c) = 1.0;
              fVar3 = Base::mXZScale;
              iVar7 = *(int *)(this + 0x1c);
              *(float *)(iVar7 + 0x38) = Base::mXZScale;
              *(float *)(iVar7 + 0x10) = fVar3;
              *(float *)(*(int *)(this + 0x1c) + 0x24) = Base::mYScale;
              std::string::~string(asStack_e0);
              uVar4 = 1;
            }
          }
        }
      }
    }
  }
  FUN_007a4518(uVar4);
  return;
}


