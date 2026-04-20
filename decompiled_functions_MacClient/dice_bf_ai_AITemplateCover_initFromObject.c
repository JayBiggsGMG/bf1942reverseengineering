/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::initFromObject
 * Entry: 00665d84
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::initFromObject(dice::bf::ai::AIObject*) */

void __thiscall
dice::bf::ai::AITemplateCover::initFromObject(AITemplateCover *this,AIObject *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ulong uVar9;
  BoundingBox *pBVar10;
  uint *puVar11;
  int iVar17;
  undefined8 uVar12;
  int *piVar18;
  LocalBoundingBox *pLVar19;
  BoundingBox *this_00;
  PlanePolygon *pPVar20;
  int *piVar21;
  Mat4 *pMVar22;
  IObject *pIVar23;
  int *piVar24;
  int iVar25;
  undefined4 *puVar26;
  ulonglong uVar13;
  void *pvVar27;
  longlong lVar14;
  ulonglong uVar15;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  ulonglong uVar16;
  string *this_01;
  char cVar33;
  undefined4 uVar31;
  int iVar32;
  int iVar34;
  int iVar35;
  int iVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  undefined2 local_5d0;
  File aFStack_5cc [4];
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  string asStack_5a4 [16];
  float local_594;
  float local_588;
  float local_580;
  float local_57c;
  float local_578;
  string asStack_574 [12];
  string asStack_568 [12];
  string asStack_55c [12];
  string asStack_550 [12];
  string asStack_544 [12];
  string asStack_538 [12];
  string asStack_52c [12];
  string asStack_520 [12];
  string asStack_514 [12];
  string asStack_508 [12];
  string asStack_4fc [12];
  string asStack_4f0 [12];
  string asStack_4e4 [12];
  string asStack_4d8 [12];
  string asStack_4cc [12];
  string asStack_4c0 [12];
  float local_4b4;
  float local_4b0;
  float local_4ac;
  Debug aDStack_4a8 [32];
  ostream aoStack_488 [120];
  Debug aDStack_410 [32];
  ostream aoStack_3f0 [120];
  Debug aDStack_378 [32];
  ostream aoStack_358 [120];
  Debug aDStack_2e0 [32];
  ostream aoStack_2c0 [120];
  Debug aDStack_248 [32];
  ostream aoStack_228 [120];
  Debug aDStack_1b0 [32];
  ostream aoStack_190 [120];
  Debug aDStack_118 [32];
  ostream aoStack_f8 [120];
  undefined4 local_80;
  undefined4 uStack_7c;
  
  lVar14 = (longlong)(int)param_1;
  iVar17 = FUN_007a44c0(this);
  if (*(char *)(iVar17 + 0x10) == '\0') {
    pPVar20 = *(PlanePolygon **)(iVar17 + 4);
    local_5b0 = 0.0;
    local_5ac = 0.0;
    local_5a8 = 0.0;
    if (pPVar20 != (PlanePolygon *)0x0) {
      ref2::PlanePolygon::~PlanePolygon(pPVar20);
      operator_delete(pPVar20);
    }
    piVar18 = IAIEnvironment::instance;
    piVar24 = (int *)lVar14;
    uVar12 = (**(code **)(*piVar24 + 0x10))(lVar14);
    piVar18 = (int *)(**(code **)(*piVar18 + 0xf0))(piVar18,uVar12);
    pLVar19 = (LocalBoundingBox *)(**(code **)(*piVar18 + 0x1c))();
    local_5c8 = *(float *)pLVar19;
    local_5bc = *(float *)(pLVar19 + 0xc);
    local_5c4 = *(float *)(pLVar19 + 4);
    local_5b8 = *(float *)(pLVar19 + 0x10);
    local_5c0 = *(float *)(pLVar19 + 8);
    local_5b4 = *(float *)(pLVar19 + 0x14);
    local_5b0 = local_5bc - local_5c8;
    local_5ac = local_5b8 - local_5c4;
    local_5a8 = local_5b4 - local_5c0;
    dVar40 = (double)(local_5a8 * local_5b0 * local_5ac);
    this_00 = operator_new(0x60);
    pBVar10 = this_00;
    if (this_00 != (BoundingBox *)0x0) {
      do {
        *(float *)pBVar10 = 0.0;
        *(float *)(pBVar10 + 4) = 0.0;
        *(float *)(pBVar10 + 8) = 0.0;
        pBVar10 = pBVar10 + 0xc;
      } while (pBVar10 != this_00 + 0x60);
      ref2::BoundingBox::initWithLocalBoundingBox(this_00,pLVar19);
    }
    if (this_00 == (BoundingBox *)0x0) {
      std::string::string(asStack_55c,"");
      std::string::string(asStack_550,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4a8,4,asStack_55c,0,asStack_550);
      std::operator<<(aoStack_488,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_4a8);
      std::string::~string(asStack_550);
      std::string::~string(asStack_55c);
    }
    pPVar20 = operator_new(0xc);
    if (pPVar20 == (PlanePolygon *)0x0) {
      std::string::string(asStack_544,"");
      std::string::string(asStack_538,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_410,4,asStack_544,0,asStack_538);
      std::operator<<(aoStack_3f0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_410);
      std::string::~string(asStack_538);
      std::string::~string(asStack_544);
    }
    else {
      piVar21 = (int *)(**(code **)(*piVar24 + 0x10))(lVar14);
      pMVar22 = (Mat4 *)(**(code **)(*piVar21 + 0x38))();
      ref2::PlanePolygon::PlanePolygon(pPVar20,this_00,pMVar22);
    }
    *(PlanePolygon **)(iVar17 + 4) = pPVar20;
    ref2::BoundingBox::getMin();
    ref2::BoundingBox::getMax();
    *(float *)(iVar17 + 0xc) = local_594 - local_588;
    operator_delete(this_00);
    if (*(float *)(iVar17 + 8) == -1.0) {
      piVar21 = (int *)(**(code **)(*piVar24 + 0x10))(lVar14);
      piVar21 = (int *)(**(code **)(*piVar21 + 0x20))(piVar21,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar21 == (int *)0x0) {
        *(float *)(iVar17 + 8) = (float)(dVar40 * 100000.0);
      }
      else {
        dVar37 = (double)(**(code **)(*piVar21 + 0x1c))();
        *(float *)(iVar17 + 8) = (float)(dVar40 / dVar37);
      }
    }
    (**(code **)(*piVar24 + 0x10))(lVar14);
    pIVar23 = (IObject *)(**(code **)(*piVar24 + 0x10))(lVar14);
    piVar24 = (int *)ref2::world::getPortalMesh(pIVar23,(IObject **)0x0);
    if ((piVar24 != (int *)0x0) && (iVar25 = (**(code **)(*piVar24 + 0xc))(), iVar25 != 0)) {
      puVar26 = operator_new(0x10);
      if (puVar26 != (undefined4 *)0x0) {
        uVar13 = (**(code **)(*piVar24 + 0xc))(piVar24);
        uVar9 = (ulong)((uVar13 & 0xffffffff) << 2);
        pvVar27 = operator_new__(uVar9);
        if (pvVar27 == (void *)0x0) {
          std::string::string(asStack_52c,"");
          std::string::string(asStack_520,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_378,4,asStack_52c,0,asStack_520);
          std::operator<<(aoStack_358,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_378);
          std::string::~string(asStack_520);
          std::string::~string(asStack_52c);
        }
        *puVar26 = pvVar27;
        pvVar27 = operator_new__(uVar9);
        if (pvVar27 == (void *)0x0) {
          std::string::string(asStack_514,"");
          std::string::string(asStack_508,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2e0,4,asStack_514,0,asStack_508);
          std::operator<<(aoStack_2c0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_2e0);
          std::string::~string(asStack_508);
          std::string::~string(asStack_514);
        }
        puVar26[1] = pvVar27;
        lVar14 = ___cxa_vec_new(uVar13,0xc,0,ref2::Vec3::Vec3,0);
        if (lVar14 == 0) {
          std::string::string(asStack_4fc,"");
          std::string::string(asStack_4f0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_248,4,asStack_4fc,0,asStack_4f0);
          std::operator<<(aoStack_228,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_248);
          std::string::~string(asStack_4f0);
          std::string::~string(asStack_4fc);
        }
        puVar26[2] = (int)lVar14;
        lVar14 = ___cxa_vec_new(uVar13,0xc,0,ref2::Vec3::Vec3,0);
        if (lVar14 == 0) {
          std::string::string(asStack_4e4,"");
          std::string::string(asStack_4d8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1b0,4,asStack_4e4,0,asStack_4d8);
          std::operator<<(aoStack_190,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1b0);
          std::string::~string(asStack_4d8);
          std::string::~string(asStack_4e4);
        }
        puVar26[3] = (int)lVar14;
      }
      if (puVar26 == (undefined4 *)0x0) {
        std::string::string(asStack_4cc,"");
        std::string::string(asStack_4c0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_118,4,asStack_4cc,0,asStack_4c0);
        std::operator<<(aoStack_f8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_118);
        std::string::~string(asStack_4c0);
        std::string::~string(asStack_4cc);
      }
      *(undefined4 **)(iVar17 + 0x18) = puVar26;
      dVar40 = 0.0;
      dVar44 = 1.1920928955078125e-07;
      dVar37 = 4503599627370496.0;
      iVar36 = 0;
      dVar43 = 1.0;
      iVar25 = 0;
      for (uVar13 = 0; uVar16 = (**(code **)(*piVar24 + 0xc))(piVar24),
          (uVar13 & 0xffffffff) < (uVar16 & 0xffffffff); uVar13 = uVar13 + 1) {
        iVar34 = *(int *)(*(int *)(iVar17 + 0x18) + 8);
        *(float *)(iVar36 + iVar34) = (float)dVar40;
        iVar34 = iVar34 + iVar36;
        *(float *)(iVar34 + 4) = (float)dVar40;
        *(float *)(iVar34 + 8) = (float)dVar40;
        for (uVar16 = 0; uVar15 = (**(code **)(*piVar24 + 0x10))(piVar24,uVar13),
            (uVar16 & 0xffffffff) < (uVar15 & 0xffffffff); uVar16 = uVar16 + 1) {
          pfVar28 = (float *)(**(code **)(*piVar24 + 0x18))(piVar24,uVar13,uVar16);
          iVar34 = *(int *)(*(int *)(iVar17 + 0x18) + 8);
          iVar35 = iVar34 + iVar36;
          *(float *)(iVar36 + iVar34) = *(float *)(iVar36 + iVar34) + *pfVar28;
          *(float *)(iVar35 + 4) = *(float *)(iVar35 + 4) + pfVar28[1];
          *(float *)(iVar35 + 8) = *(float *)(iVar35 + 8) + pfVar28[2];
        }
        uStack_7c = (undefined4)uVar16;
        local_80 = 0x43300000;
        iVar34 = *(int *)(*(int *)(iVar17 + 0x18) + 8);
        iVar35 = iVar34 + iVar36;
        fVar2 = (float)(dVar43 / (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - dVar37));
        *(float *)(iVar36 + iVar34) = *(float *)(iVar36 + iVar34) * fVar2;
        *(float *)(iVar35 + 4) = *(float *)(iVar35 + 4) * fVar2;
        *(float *)(iVar35 + 8) = *(float *)(iVar35 + 8) * fVar2;
        pfVar28 = (float *)(**(code **)(*piVar24 + 0x18))(piVar24,uVar13,0);
        pfVar29 = (float *)(**(code **)(*piVar24 + 0x18))(piVar24,uVar13,1);
        pfVar30 = (float *)(**(code **)(*piVar24 + 0x18))(piVar24,uVar13,2);
        fVar2 = pfVar30[2] - pfVar28[2];
        fVar3 = pfVar29[2] - pfVar28[2];
        fVar4 = pfVar29[1] - pfVar28[1];
        fVar6 = pfVar30[1] - pfVar28[1];
        fVar7 = *pfVar30 - *pfVar28;
        fVar8 = *pfVar29 - *pfVar28;
        pfVar28 = (float *)(*(int *)(*(int *)(iVar17 + 0x18) + 0xc) + iVar36);
        local_580 = fVar6 * fVar3 - fVar2 * fVar4;
        local_57c = fVar2 * fVar8 - fVar7 * fVar3;
        local_578 = fVar7 * fVar4 - fVar6 * fVar8;
        *pfVar28 = local_580;
        pfVar28[1] = local_57c;
        pfVar28[2] = local_578;
        iVar34 = *(int *)(*(int *)(iVar17 + 0x18) + 0xc);
        pfVar28 = (float *)(iVar34 + iVar36);
        fVar2 = *(float *)(iVar36 + iVar34);
        dVar41 = (double)(pfVar28[2] * pfVar28[2] + fVar2 * fVar2 + pfVar28[1] * pfVar28[1]);
        local_4b4 = local_580;
        local_4b0 = local_57c;
        local_4ac = local_578;
        dVar38 = (double)_fabs((double)(float)(dVar41 - dVar43));
        if (dVar44 <= (double)(float)dVar38) {
          dVar38 = (double)_fabs(dVar41);
          if (dVar44 <= (double)(float)dVar38) {
            dVar38 = (double)_sqrt(dVar41);
            fVar2 = (float)(dVar43 / (double)(float)dVar38);
            *pfVar28 = *pfVar28 * fVar2;
            pfVar28[1] = pfVar28[1] * fVar2;
            pfVar28[2] = pfVar28[2] * fVar2;
          }
          else {
            *pfVar28 = (float)dVar40;
            pfVar28[1] = (float)dVar40;
            pfVar28[2] = (float)dVar40;
          }
        }
        piVar21 = *(int **)(iVar17 + 0x18);
        iVar34 = piVar21[2] + iVar36;
        fVar2 = *(float *)(iVar34 + 4);
        dVar41 = (double)((float *)(piVar21[3] + iVar36))[2];
        dVar42 = -(double)*(float *)(piVar21[3] + iVar36);
        fVar4 = *(float *)(iVar36 + piVar21[2]);
        fVar3 = *(float *)(iVar34 + 8);
        iVar34 = piVar21[1];
        iVar35 = *piVar21;
        *(float *)(iVar34 + iVar25) = (float)dVar40;
        *(float *)(iVar35 + iVar25) = (float)dVar40;
        dVar38 = -(double)(float)(dVar42 * (double)fVar3 +
                                 (double)(float)(dVar41 * (double)fVar4 +
                                                (double)(float)(dVar40 * (double)fVar2)));
        for (uVar16 = 0; uVar15 = (**(code **)(*piVar24 + 0x10))(piVar24,uVar13),
            (uVar16 & 0xffffffff) < (uVar15 & 0xffffffff); uVar16 = uVar16 + 1) {
          pfVar28 = (float *)(**(code **)(*piVar24 + 0x18))(piVar24,uVar13,uVar16);
          fVar2 = (float)(dVar38 + (double)(float)(dVar42 * (double)pfVar28[2] +
                                                  (double)(float)(dVar41 * (double)*pfVar28 +
                                                                 (double)(float)(dVar40 * (double)
                                                  pfVar28[1]))));
          dVar39 = (double)fVar2;
          if (dVar39 <= dVar40) {
            if (dVar39 < (double)*(float *)(iVar34 + iVar25)) {
              *(float *)(iVar34 + iVar25) = fVar2;
            }
          }
          else if ((double)*(float *)(iVar35 + iVar25) < dVar39) {
            *(float *)(iVar35 + iVar25) = fVar2;
          }
        }
        iVar36 = iVar36 + 0xc;
        iVar25 = iVar25 + 4;
      }
    }
    piVar18 = (int *)(**(code **)(*piVar18 + 0x18))(piVar18);
    if ((piVar18 != (int *)0x0) &&
       (piVar18 = (int *)(**(code **)(*piVar18 + 8))(piVar18,0x43b6c2fe), piVar18 != (int *)0x0)) {
      this_01 = (string *)(**(code **)(*piVar18 + 0x20))();
      std::string::rfind(this_01,'_',0xffffffff);
      std::string::substr((ulong)asStack_5a4,(ulong)this_01);
      std::operator+((char *)asStack_574,(string *)"AIMeshes/");
      std::operator+(asStack_568,(char *)asStack_574);
      std::string::assign(asStack_5a4,asStack_568);
      std::string::~string(asStack_568);
      std::string::~string(asStack_574);
      ref2::io::File::File(aFStack_5cc);
      cVar33 = ref2::io::File::open(aFStack_5cc,asStack_5a4,2,0,0);
      if (cVar33 != '\0') {
        ref2::io::File::read(aFStack_5cc,(uint)&local_5d0);
        local_5d0 = CONCAT11((undefined1)local_5d0,local_5d0._0_1_);
        *(uint *)(iVar17 + 0x1c) = (uint)local_5d0;
        uVar31 = ___cxa_vec_new(local_5d0,0x24,0,PFPlane::PFPlane,0);
        *(undefined4 *)(iVar17 + 0x20) = uVar31;
        iVar25 = 0;
        for (iVar36 = 0; iVar36 < *(int *)(iVar17 + 0x1c); iVar36 = iVar36 + 1) {
          iVar35 = 0;
          iVar34 = 0;
          do {
            ref2::io::File::read(aFStack_5cc,*(int *)(iVar17 + 0x20) + iVar34 + iVar25);
            iVar32 = 3;
            puVar11 = (uint *)(*(int *)(iVar17 + 0x20) + iVar34 + iVar25 + 0xc);
            while( true ) {
              bVar1 = iVar32 == 0;
              iVar32 = iVar32 + -1;
              puVar11 = puVar11 + -1;
              if (bVar1) break;
              uVar5 = *puVar11;
              *puVar11 = uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 | uVar5 >> 0x18
              ;
            }
            iVar35 = iVar35 + 1;
            iVar34 = iVar34 + 0xc;
          } while (iVar35 < 3);
          iVar25 = iVar25 + 0x24;
        }
      }
      ref2::io::File::close(aFStack_5cc);
      ref2::io::File::~File(aFStack_5cc);
      std::string::~string(asStack_5a4);
    }
    *(undefined1 *)(iVar17 + 0x10) = 1;
  }
  FUN_007a450c();
  return;
}


