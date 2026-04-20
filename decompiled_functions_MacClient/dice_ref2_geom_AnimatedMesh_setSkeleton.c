/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::setSkeleton
 * Entry: 002f79c0
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::setSkeleton(dice::anim::Skeleton*) */

void __thiscall dice::ref2::geom::AnimatedMesh::setSkeleton(AnimatedMesh *this,Skeleton *param_1)

{
  Skeleton *pSVar1;
  AnimatedMeshTemplate *pAVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar7;
  ostream *poVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  vector *pvVar14;
  int iVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  float local_278;
  float local_274;
  float local_270;
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [24];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_230 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_224 [12];
  BaseVector3 aBStack_218 [16];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  undefined1 auStack_150 [120];
  Debug aDStack_d8 [32];
  undefined1 auStack_b8 [184];
  
  if ((param_1 != (Skeleton *)0x0) && (pSVar1 = *(Skeleton **)(this + 0x18c), pSVar1 != param_1)) {
    if (pSVar1 == (Skeleton *)0x0) {
      *(Skeleton **)(this + 0x18c) = param_1;
    }
    else if (*(int *)(pSVar1 + 4) == *(int *)(param_1 + 4)) {
      *(Skeleton **)(this + 0x18c) = param_1;
    }
    iVar8 = *(int *)(this + 0x24);
    if ((((*(int *)(iVar8 + 0x88) != 0) && (*(char *)(iVar8 + 0x215) == '\0')) &&
        (*(int *)(this + 0x18c) != 0)) &&
       ((*(int *)(iVar8 + 0x20c) != 0 && (*(int *)(**(int **)(iVar8 + 0x84) + 0x14) != 0)))) {
      if ((AnimatedMeshTemplate::m_forceSwSkinning == '\0') &&
         (iVar8 = (**(code **)(*rend::renderer + 0x138))(), iVar8 != 0)) {
        local_2e4 = 0;
        local_2e0 = 0;
        local_2dc = 0;
        local_2f0 = (uint)local_2f0._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&local_2e4,&VertexShader2BoneVertex::mFormat,local_2f0);
        std::string::string(asStack_2c0,"Shaders/SkinningShadowGen");
        uVar9 = (**(code **)(*rend::renderer + 0x24))(rend::renderer,asStack_2c0,&local_2e4);
        iVar8 = *(int *)(this + 0x24);
        if (*(int **)(iVar8 + 0x210) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x210) + 4))();
          *(undefined4 *)(iVar8 + 0x210) = 0;
        }
        *(undefined4 *)(iVar8 + 0x210) = uVar9;
        std::string::~string(asStack_2c0);
        if ((ulonglong)(LZCOUNT(uVar9) << 0x20) >> 0x25 != 0) {
          std::string::string(asStack_2b4,"");
          std::string::string(asStack_2a8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_2b4,0,asStack_2a8);
          std::operator<<(aoStack_1e8,"Shaders/SkinningShadowGen vertex shader not created");
          Debug::~Debug(aDStack_208);
          std::string::~string(asStack_2a8);
          std::string::~string(asStack_2b4);
        }
        std::string::string(asStack_29c,"AnimatedMeshHwShader/");
        std::operator+(asStack_290,asStack_29c,(ulonglong)*(uint *)(this + 0x24) + 0x34);
        std::string::string(asStack_284,"");
        (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_290,0,0,asStack_284);
        std::string::~string(asStack_284);
        std::string::~string(asStack_290);
        std::string::~string(asStack_29c);
        for (piVar16 = *(int **)(*(int *)(this + 0x24) + 0x84);
            piVar16 !=
            (int *)(*(int *)(*(int *)(this + 0x24) + 0x84) +
                   *(int *)(*(int *)(this + 0x24) + 0x88) * 0xc); piVar16 = piVar16 + 3) {
          iVar8 = 0;
          for (uVar11 = 0; uVar11 < (uint)piVar16[1]; uVar11 = uVar11 + 1) {
            iVar12 = *piVar16 + iVar8;
            if (*(int **)(iVar12 + 0x14) != (int *)0x0) {
              uVar7 = (**(code **)(**(int **)(iVar12 + 0x14) + 0x28))();
              uVar9 = (**(code **)(*rend::renderer + 0x1c))
                                (rend::renderer,0x11,VertexShader2BoneVertex::mFormat,uVar7);
              if (*(int **)(iVar12 + 0x74) != (int *)0x0) {
                (**(code **)(**(int **)(iVar12 + 0x74) + 4))();
                *(undefined4 *)(iVar12 + 0x74) = 0;
              }
              *(undefined4 *)(iVar12 + 0x74) = uVar9;
            }
            iVar8 = iVar8 + 0x78;
          }
        }
        (**(code **)(*rend::renderer + 0x18))();
        local_2d8 = 999999.0;
        uVar11 = 0;
        local_2d4 = 999999.0;
        local_2d0 = 999999.0;
        *(float *)(this + 0x28) = 999999.0;
        *(float *)(this + 0x2c) = 999999.0;
        local_2cc = -999999.0;
        *(float *)(this + 0x30) = 999999.0;
        local_2c8 = -999999.0;
        *(float *)(this + 0x34) = -999999.0;
        local_2c4 = -999999.0;
        *(float *)(this + 0x38) = -999999.0;
        *(float *)(this + 0x3c) = -999999.0;
        this[0x48] = (AnimatedMesh)0x1;
        local_2ec = 0;
        for (pvVar14 = *(vector **)(*(int *)(this + 0x24) + 0x84);
            pAVar2 = *(AnimatedMeshTemplate **)(this + 0x24),
            pvVar14 != (vector *)(*(int *)(pAVar2 + 0x84) + *(int *)(pAVar2 + 0x88) * 0xc);
            pvVar14 = pvVar14 + 0xc) {
          AnimatedMeshTemplate::buildHwSkinMatching
                    (pAVar2,pvVar14,uVar11,*(Skeleton **)(this + 0x18c),&local_2ec,
                     (LocalBoundingBox *)(this + 0x28));
          uVar11 = uVar11 + 1;
        }
        if (local_2ec == 0) {
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          fVar6 = DAT_009751d8;
          fVar5 = DAT_009751d4;
          fVar4 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          local_278 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          local_274 = DAT_009751d4;
          local_270 = DAT_009751d8;
          if (*(float *)(this + 0x34) <
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero) {
            *(float *)(this + 0x34) =
                 BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          }
          if (fVar4 < *(float *)(this + 0x28)) {
            *(float *)(this + 0x28) = fVar4;
          }
          if (*(float *)(this + 0x38) < fVar5) {
            *(float *)(this + 0x38) = fVar5;
          }
          if (fVar5 < *(float *)(this + 0x2c)) {
            *(float *)(this + 0x2c) = fVar5;
          }
          if (*(float *)(this + 0x3c) < fVar6) {
            *(float *)(this + 0x3c) = fVar6;
          }
          if (fVar6 < *(float *)(this + 0x30)) {
            *(float *)(this + 0x30) = fVar6;
          }
          this[0x48] = (AnimatedMesh)0x1;
          std::string::string(asStack_26c,"");
          std::string::string(asStack_2a8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_26c,0,asStack_2a8);
          poVar10 = std::operator<<(auStack_150,(ulonglong)*(uint *)(this + 0x24) + 0x34);
          std::operator<<(poVar10," no vertices skinned.");
          Debug::~Debug(aDStack_170);
          std::string::~string(asStack_2a8);
          std::string::~string(asStack_26c);
        }
        dVar18 = 0.0;
        iVar8 = 0;
        *(float *)(this + 0x34) = *(float *)(this + 0x34) + 0.2;
        *(float *)(this + 0x38) = *(float *)(this + 0x38) + 0.2;
        *(float *)(this + 0x3c) = *(float *)(this + 0x3c) + 0.2;
        *(float *)(this + 0x28) = *(float *)(this + 0x28) - 0.2;
        *(float *)(this + 0x2c) = *(float *)(this + 0x2c) - 0.2;
        *(float *)(this + 0x30) = *(float *)(this + 0x30) - 0.2;
        do {
          LocalBoundingBox::getCorner((int)aBStack_230);
          dVar17 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                     (aBStack_230);
          if (dVar18 < dVar17) {
            dVar18 = dVar17;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 8);
        dVar18 = (double)sqrt((float)dVar18);
        *(float *)(this + 0x40) = (float)dVar18;
        dVar18 = 0.0;
        LocalBoundingBox::getCenter();
        iVar8 = 0;
        do {
          LocalBoundingBox::getCorner((int)aBStack_218);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_224,aBStack_218);
          dVar17 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                     (aBStack_224);
          if (dVar18 < dVar17) {
            dVar18 = dVar17;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 8);
        dVar18 = (double)sqrt((float)dVar18);
        *(float *)(this + 0x44) = (float)dVar18;
        this[0x48] = (AnimatedMesh)0x0;
        *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
        *(undefined1 *)(*(int *)(this + 0x24) + 0x214) = 1;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2e4);
      }
      else {
        uVar11 = 0;
        local_2e8 = 0;
        for (pvVar14 = *(vector **)(*(int *)(this + 0x24) + 0x84);
            pAVar2 = *(AnimatedMeshTemplate **)(this + 0x24),
            pvVar14 != (vector *)(*(int *)(pAVar2 + 0x84) + *(int *)(pAVar2 + 0x88) * 0xc);
            pvVar14 = pvVar14 + 0xc) {
          AnimatedMeshTemplate::buildSwSkinMatching(pAVar2,pvVar14,uVar11,&local_2e8);
          uVar11 = uVar11 + 1;
        }
        if (local_2e8 == 0) {
          std::string::string(asStack_260,"");
          std::string::string(asStack_2a8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_260,0,asStack_2a8);
          poVar10 = std::operator<<(auStack_b8,(ulonglong)*(uint *)(this + 0x24) + 0x34);
          std::operator<<(poVar10," no vertices skinned.");
          Debug::~Debug(aDStack_d8);
          std::string::~string(asStack_2a8);
          std::string::~string(asStack_260);
        }
        uVar7 = (**(code **)(**(int **)(**(int **)(*(int *)(this + 0x24) + 0x84) + 0x14) + 0x18))();
        iVar8 = 0;
        for (uVar11 = 0; uVar11 < *(uint *)(*(int *)(this + 0x24) + 0x88); uVar11 = uVar11 + 1) {
          iVar12 = 0;
          piVar16 = (int *)(*(int *)(*(int *)(this + 0x24) + 0x84) + iVar8);
          for (uVar13 = 0; uVar13 < (uint)piVar16[1]; uVar13 = uVar13 + 1) {
            iVar15 = *piVar16 + iVar12;
            piVar3 = *(int **)(iVar15 + 0x14);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
              *(undefined4 *)(iVar15 + 0x14) = 0;
            }
            iVar12 = iVar12 + 0x78;
          }
          iVar8 = iVar8 + 0xc;
        }
        std::string::string(asStack_254,"Dynamic:256");
        std::string::string(asStack_284,"");
        (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_254,0,0,asStack_284);
        std::string::~string(asStack_284);
        std::string::~string(asStack_254);
        uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,2,uVar7,0);
        iVar8 = *(int *)(this + 0x24);
        if (*(int **)(iVar8 + 0x158) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x158) + 4))();
          *(undefined4 *)(iVar8 + 0x158) = 0;
        }
        *(undefined4 *)(iVar8 + 0x158) = uVar9;
        (**(code **)(*rend::renderer + 0x18))();
        std::string::string(asStack_248,"Dynamic:257");
        std::string::string(asStack_284,"");
        (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_248,0,0,asStack_284);
        std::string::~string(asStack_284);
        std::string::~string(asStack_248);
        uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,2,uVar7,0);
        iVar8 = *(int *)(this + 0x24);
        if (*(int **)(iVar8 + 0x15c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x15c) + 4))();
          *(undefined4 *)(iVar8 + 0x15c) = 0;
        }
        *(undefined4 *)(iVar8 + 0x15c) = uVar9;
        (**(code **)(*rend::renderer + 0x18))();
        iVar8 = 0;
        for (uVar11 = 0; uVar11 < *(uint *)(*(int *)(this + 0x24) + 0x88); uVar11 = uVar11 + 1) {
          iVar12 = 0;
          piVar16 = (int *)(*(int *)(*(int *)(this + 0x24) + 0x84) + iVar8);
          for (uVar13 = 0; uVar13 < (uint)piVar16[1]; uVar13 = uVar13 + 1) {
            *(undefined4 *)(*piVar16 + iVar12 + 0x14) =
                 *(undefined4 *)(*(int *)(this + 0x24) + 0x158);
            (**(code **)**(undefined4 **)(*(int *)(this + 0x24) + 0x158))();
            iVar12 = iVar12 + 0x78;
          }
          iVar8 = iVar8 + 0xc;
        }
      }
      *(undefined1 *)(*(int *)(this + 0x24) + 0x215) = 1;
    }
  }
  return;
}


