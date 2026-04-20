// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085E6B80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AITemplateCover::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplateCover::initFromObject(AITemplateCover *this,AIObject *param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  LocalBoundingBox *pLVar5;
  BoundingBox *this_00;
  allocator *paVar6;
  allocator *paVar7;
  PlanePolygon *pPVar8;
  int *piVar9;
  Mat4 *pMVar10;
  world *this_01;
  string *psVar11;
  float fVar12;
  float fVar13;
  size_t __nbytes;
  undefined4 *__nbytes_00;
  allocator *paVar14;
  PortalInfo *this_02;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *pfVar19;
  undefined4 extraout_ECX_01;
  float *extraout_ECX_02;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  AITemplateCover *pAVar24;
  int iVar25;
  uint uVar26;
  longdouble lVar27;
  BoundingBox *pBVar28;
  IObject *pIVar29;
  undefined1 *puVar30;
  float fVar31;
  PlanePolygon *pPVar32;
  int local_1b4;
  undefined4 *local_1b0;
  float local_1a8;
  LocalBoundingBox *local_19c;
  ushort local_18e;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  allocator local_15c [16];
  LocalBoundingBox local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (this[0x10] == (AITemplateCover)0x0) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    pPVar8 = *(PlanePolygon **)(this + 4);
    if (pPVar8 != (PlanePolygon *)0x0) {
      ref2::PlanePolygon::~PlanePolygon(pPVar8);
      operator_delete(pPVar8);
    }
    piVar4 = IAIEnvironment::instance;
    iVar20 = *IAIEnvironment::instance;
    uVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar4 = (int *)(**(code **)(iVar20 + 0xf0))(piVar4,uVar3);
    pLVar5 = (LocalBoundingBox *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    local_2c = *(float *)pLVar5;
    local_28 = *(float *)(pLVar5 + 4);
    local_24 = *(float *)(pLVar5 + 8);
    local_3c = *(float *)(pLVar5 + 0xc);
    local_38 = *(float *)(pLVar5 + 0x10);
    local_18c = local_3c - local_2c;
    local_34 = *(float *)(pLVar5 + 0x14);
    local_188 = local_38 - local_28;
    local_184 = local_34 - local_24;
    fVar13 = local_184 * local_18c * local_188;
    local_4c = local_18c;
    local_48 = local_188;
    local_44 = local_184;
    this_00 = operator_new(0x60);
    iVar20 = 7;
    paVar6 = (allocator *)this_00;
    do {
      iVar20 = iVar20 + -1;
      *(undefined4 *)paVar6 = 0;
      *(undefined4 *)(paVar6 + 4) = 0;
      *(undefined4 *)(paVar6 + 8) = 0;
      paVar6 = paVar6 + 0xc;
    } while (iVar20 != -1);
    paVar14 = paVar6;
    paVar7 = (allocator *)ref2::BoundingBox::initWithLocalBoundingBox(this_00,pLVar5);
    if (this_00 == (BoundingBox *)0x0) {
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar6 = local_15c;
      puVar30 = &DAT_08663f96;
      std::string::string((string *)&local_16c,"",paVar6);
      ref2::Debug::Debug(local_13c,4,(string *)&local_16c,0,&local_18c,puVar30,paVar6,paVar7);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      pLVar5 = local_14c;
      std::string::_Rep::_M_dispose((allocator *)((int)local_16c + -0xc));
      std::string::~string((string *)&local_18c);
      paVar14 = paVar7;
    }
    pPVar8 = operator_new(4);
    piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1,pLVar5,paVar6,paVar14);
    pMVar10 = (Mat4 *)(**(code **)(*piVar9 + 0x40))(piVar9);
    ref2::PlanePolygon::PlanePolygon(pPVar8,this_00,pMVar10);
    if (pPVar8 == (PlanePolygon *)0x0) {
      uVar3 = extraout_ECX;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar6 = local_15c;
      puVar30 = &DAT_08663f96;
      std::string::string((string *)&local_16c,"",paVar6);
      ref2::Debug::Debug(local_13c,4,(string *)&local_16c,0,&local_18c,puVar30,paVar6,uVar3);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_16c + -0xc));
      std::string::~string((string *)&local_18c);
    }
    *(PlanePolygon **)(this + 4) = pPVar8;
    pPVar32 = pPVar8;
    ref2::BoundingBox::getMax();
    pBVar28 = this_00;
    ref2::BoundingBox::getMin();
    *(float *)(this + 0xc) = local_188 - local_178;
    operator_delete(this_00);
    fVar12 = *(float *)(this + 8);
    if ((byte)(fVar12 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar12) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar12 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1,pBVar28,pPVar8,pPVar32);
      pPVar8 = (PlanePolygon *)0xc4a4;
      piVar9 = (int *)(**(code **)(*piVar9 + 0x28))(piVar9,0xc4a4);
      if (piVar9 == (int *)0x0) {
        *(float *)(this + 8) = fVar13 * _DAT_08674b9c;
      }
      else {
        lVar27 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
        *(float *)(this + 8) = (float)((longdouble)fVar13 / lVar27);
      }
    }
    pAVar24 = (AITemplateCover *)param_1;
    (**(code **)(*(int *)param_1 + 0x10))(param_1);
    pIVar29 = (IObject *)0x0;
    this_01 = (world *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
    piVar9 = (int *)ref2::world::getPortalMesh(this_01,pIVar29,(IObject **)pPVar8);
    if ((piVar9 != (int *)0x0) && (iVar20 = (**(code **)(*piVar9 + 0xc))(piVar9), iVar20 != 0)) {
      this_02 = operator_new(0x10);
      pLVar5 = (LocalBoundingBox *)(**(code **)(*piVar9 + 0xc))(piVar9);
      uVar3 = PortalInfo::PortalInfo(this_02,(uint)pLVar5);
      if (this_02 == (PortalInfo *)0x0) {
        std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
        paVar6 = local_15c;
        puVar30 = &DAT_08663f96;
        std::string::string((string *)&local_16c,"",paVar6);
        ref2::Debug::Debug(local_13c,4,(string *)&local_16c,0,&local_18c,puVar30,paVar6,uVar3);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        pLVar5 = local_14c;
        std::string::_Rep::_M_dispose((allocator *)((int)local_16c + -0xc));
        std::string::~string((string *)&local_18c);
      }
      *(PortalInfo **)(this + 0x18) = this_02;
      local_1b4 = 0;
      pAVar24 = this;
      for (local_19c = (LocalBoundingBox *)0x0;
          pLVar5 = (LocalBoundingBox *)(**(code **)(*piVar9 + 0xc))(piVar9,pLVar5),
          local_19c < pLVar5; local_19c = local_19c + 1) {
        puVar22 = (undefined4 *)(local_1b4 + *(int *)(*(int *)(this + 0x18) + 8));
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        for (uVar26 = 0; uVar15 = (**(code **)(*piVar9 + 0x10))(piVar9,local_19c,pAVar24,pAVar24),
            uVar26 < uVar15; uVar26 = uVar26 + 1) {
          pAVar24 = (AITemplateCover *)(local_1b4 + *(int *)(*(int *)(this + 0x18) + 8));
          pfVar16 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,local_19c,uVar26,extraout_ECX_00);
          *(float *)pAVar24 = *pfVar16 + *(float *)pAVar24;
          *(float *)(pAVar24 + 4) = pfVar16[1] + *(float *)(pAVar24 + 4);
          *(float *)(pAVar24 + 8) = pfVar16[2] + *(float *)(pAVar24 + 8);
        }
        pfVar16 = (float *)(local_1b4 + *(int *)(*(int *)(this + 0x18) + 8));
        fVar13 = 1.0 / (float)uVar26;
        *pfVar16 = *pfVar16 * fVar13;
        pfVar16[1] = pfVar16[1] * fVar13;
        pfVar16[2] = fVar13 * pfVar16[2];
        pfVar16 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,local_19c,0);
        pfVar17 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,local_19c,1);
        pfVar18 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,local_19c,2);
        pfVar19 = (float *)(local_1b4 + *(int *)(*(int *)(this + 0x18) + 0xc));
        local_17c = *pfVar17 - *pfVar16;
        local_178 = pfVar17[1] - pfVar16[1];
        local_174 = pfVar17[2] - pfVar16[2];
        local_16c = *pfVar18 - *pfVar16;
        local_168 = pfVar18[1] - pfVar16[1];
        local_164 = pfVar18[2] - pfVar16[2];
        ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_18c,(BaseVector3 *)&local_16c,(BaseVector3 *)&local_17c);
        *pfVar19 = local_18c;
        pfVar19[1] = local_188;
        pfVar19[2] = local_184;
        iVar20 = *(int *)(this + 0x18);
        pfVar16 = (float *)(local_1b4 + *(int *)(iVar20 + 0xc));
        fVar13 = *pfVar16;
        fVar12 = pfVar16[1];
        fVar31 = pfVar16[2];
        fVar2 = fVar31 * fVar31 + fVar12 * fVar12 + fVar13 * fVar13;
        if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar2)) {
            fVar2 = 1.0 / SQRT(fVar2);
            pfVar16[2] = fVar31 * fVar2;
            *pfVar16 = fVar13 * fVar2;
            pfVar16[1] = fVar2 * fVar12;
            iVar20 = *(int *)(this + 0x18);
          }
          else {
            *pfVar16 = 0.0;
            pfVar16[1] = 0.0;
            pfVar16[2] = 0.0;
            iVar20 = *(int *)(this + 0x18);
          }
        }
        pfVar16 = (float *)(local_1b4 + *(int *)(iVar20 + 0xc));
        local_18c = pfVar16[2];
        local_184 = -*pfVar16;
        local_188 = 0.0;
        piVar1 = *(int **)(this + 0x18);
        pfVar16 = (float *)(local_1b4 + piVar1[2]);
        local_1a8 = -(pfVar16[1] * 0.0 + local_18c * *pfVar16 + local_184 * pfVar16[2]);
        pfVar17 = (float *)(piVar1[1] + (int)local_19c * 4);
        pAVar24 = (AITemplateCover *)((int)local_19c * 4 + *piVar1);
        *pfVar17 = 0.0;
        *(float *)pAVar24 = 0.0;
        pfVar16 = pfVar17;
        for (uVar26 = 0; pLVar5 = local_19c,
            uVar15 = (**(code **)(*piVar9 + 0x10))(piVar9,local_19c,pfVar16,pfVar16),
            uVar26 < uVar15; uVar26 = uVar26 + 1) {
          pfVar16 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,local_19c,uVar26,extraout_ECX_01);
          fVar13 = pfVar16[2] * local_184 + pfVar16[1] * local_188 + *pfVar16 * local_18c +
                   local_1a8;
          if (fVar13 <= 0.0) {
            if (fVar13 < *pfVar17) {
              *pfVar17 = fVar13;
            }
          }
          else if (*(float *)pAVar24 < fVar13) {
            *(float *)pAVar24 = fVar13;
          }
          pfVar16 = extraout_ECX_02;
        }
        local_1b4 = local_1b4 + 0xc;
      }
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4);
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 8))
                                  (piVar4,ref2::geom::IID_IStandardMeshTemplate,pAVar24,pAVar24),
       piVar4 != (int *)0x0)) {
      psVar11 = (string *)(**(code **)(*piVar4 + 0x20))(piVar4);
      fVar12 = (float)std::string::rfind((char)psVar11,0x5f);
      std::string::string((string *)&local_18c,psVar11,0,(uint)fVar12);
      paVar14 = (allocator *)&local_17c;
      std::operator+((char *)&local_16c,(string *)"AIMeshes/");
      std::string::string((string *)&local_17c,(string *)&local_16c);
      fVar13 = (float)strlen("_a1.aim");
      std::string::append((char *)paVar14,0x86b7a4c);
      paVar6 = local_15c;
      std::string::assign((string *)&local_18c);
      LOCK();
      piVar4 = (int *)((int)local_17c + -4);
      iVar20 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar20 < 1) {
        paVar14 = paVar6;
        fVar13 = local_17c;
        fVar12 = local_17c;
        std::string::_Rep::_M_destroy((allocator *)((int)local_17c + -0xc));
      }
      LOCK();
      pfVar16 = (float *)((int)local_16c + -4);
      fVar31 = *pfVar16;
      *pfVar16 = (float)((int)*pfVar16 + -1);
      UNLOCK();
      if ((int)fVar31 < 1) {
        fVar12 = fVar31;
        std::string::_Rep::_M_destroy((allocator *)((int)local_16c + -0xc));
        paVar14 = paVar6;
        fVar13 = fVar31;
      }
      ref2::io::File::File((File *)&local_17c);
      __nbytes = ref2::io::File::open
                           ((File *)&local_17c,(char *)&local_18c,2,0,0,paVar14,fVar13,fVar12);
      if ((char)__nbytes != '\0') {
        paVar14 = (allocator *)&local_18e;
        ref2::io::File::read((File *)&local_17c,(int)paVar14,(void *)0x2,__nbytes);
        uVar26 = (uint)local_18e;
        *(uint *)(this + 0x1c) = uVar26;
        __nbytes_00 = operator_new__(uVar26 * 0x24);
        puVar22 = __nbytes_00;
        while (uVar26 = uVar26 - 1, uVar26 != 0xffffffff) {
          iVar20 = 2;
          puVar21 = puVar22;
          do {
            iVar20 = iVar20 + -1;
            *puVar21 = 0;
            puVar21[1] = 0;
            puVar21[2] = 0;
            puVar21 = puVar21 + 3;
          } while (iVar20 != -1);
          puVar22 = puVar22 + 9;
        }
        *(undefined4 **)(this + 0x20) = __nbytes_00;
        local_1b0 = (undefined4 *)0x0;
        if (0 < *(int *)(this + 0x1c)) {
          iVar20 = 0;
          do {
            iVar25 = 2;
            iVar23 = iVar20;
            do {
              paVar14 = (allocator *)(iVar23 + *(int *)(this + 0x20));
              __nbytes_00 = (undefined4 *)
                            ref2::io::File::read
                                      ((File *)&local_17c,(int)paVar14,(void *)0xc,
                                       (size_t)__nbytes_00);
              iVar25 = iVar25 + -1;
              iVar23 = iVar23 + 0xc;
            } while (-1 < iVar25);
            __nbytes_00 = (undefined4 *)((int)local_1b0 + 1);
            iVar20 = iVar20 + 0x24;
            local_1b0 = __nbytes_00;
          } while ((int)__nbytes_00 < *(int *)(this + 0x1c));
        }
      }
      ref2::io::File::close((File *)&local_17c,(int)paVar14);
      ref2::io::File::~File((File *)&local_17c);
      LOCK();
      piVar4 = (int *)((int)local_18c + -4);
      iVar20 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar20 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_18c + -0xc));
      }
    }
    this[0x10] = (AITemplateCover)0x1;
  }
  return;
}

