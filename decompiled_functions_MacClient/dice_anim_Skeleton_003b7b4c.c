/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::Skeleton
 * Entry: 003b7b4c
 * Naming: semantic
 */


/* dice::anim::Skeleton::Skeleton(std::string const&, __bool8*, dice::ref2::io::IStream*) */

void __thiscall
dice::anim::Skeleton::Skeleton(Skeleton *this,string *param_1,__bool8 *param_2,IStream *param_3)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  uint *puVar4;
  string *psVar5;
  Skeleton *this_00;
  char cVar15;
  ulonglong uVar6;
  ostream *poVar7;
  int iVar8;
  undefined4 uVar9;
  size_t sVar10;
  BoneManager *this_01;
  undefined2 uVar14;
  int iVar11;
  float *pfVar12;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar13;
  longlong lVar16;
  int iVar17;
  int iVar18;
  BaseMatrix4<float> *this_02;
  int *piVar19;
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
  undefined2 local_310;
  undefined2 local_30e;
  File aFStack_30c [4];
  uint local_308;
  uint local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  float fStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  float fStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  float fStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  float fStack_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 local_254 [4];
  uint local_250 [64];
  Debug aDStack_150 [32];
  ostream aoStack_130 [304];
  
  uVar6 = (ulonglong)(int)param_3;
  lVar16 = (longlong)(int)param_1;
  this_00 = (Skeleton *)FUN_007a44a4(this);
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined4 *)(this_00 + 0xc) = 0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x24) = 0;
  *(undefined4 *)(this_00 + 0x28) = 0;
  *(undefined4 *)(this_00 + 0x2c) = 0xffffffff;
  ref2::io::File::File(aFStack_30c);
  *param_2 = 0;
  if ((uVar6 & 0xffffffff) == 0) {
    cVar15 = ref2::io::File::open(aFStack_30c,lVar16,2,0,0);
    if (cVar15 == '\0') {
      ref2::io::File::~File(aFStack_30c);
      goto LAB_003b8430;
    }
    uVar6 = ref2::io::File::getStream(aFStack_30c);
  }
  std::string::assign((string *)(this_00 + 0x20),(string *)lVar16);
  piVar19 = (int *)uVar6;
  (**(code **)(*piVar19 + 0xc))(uVar6,&local_308,4);
  local_308 = local_308 << 0x18 | (local_308 >> 8 & 0xff) << 0x10 | (local_308 >> 0x10 & 0xff) << 8
              | local_308 >> 0x18;
  if ((local_308 == 1) || (local_308 == 2)) {
    (**(code **)(*piVar19 + 0xc))(uVar6,&local_304,4);
    local_304 = local_304 << 0x18 | (local_304 >> 8 & 0xff) << 0x10 |
                (local_304 >> 0x10 & 0xff) << 8 | local_304 >> 0x18;
    *(uint *)(this_00 + 4) = local_304;
    iVar18 = *(int *)(this_00 + 4);
    if ((uint)(iVar18 * 0xe8) < 0x911) {
      iVar8 = (**(code **)(*m_skeletonSmallBoneMemoryPool + 0xc))();
      *(undefined1 *)(iVar8 + 0xe4) = 0;
    }
    else {
      iVar8 = (**(code **)(*m_skeletonLargeBoneMemoryPool + 0xc))();
      *(undefined1 *)(iVar8 + 0xe4) = 1;
    }
    uVar9 = ___cxa_vec_newinit(iVar8,iVar18,0xe8,0,Bone::Bone,0);
    *(undefined4 *)this_00 = uVar9;
    iVar8 = 0;
    dVar32 = 1.0;
    dVar33 = 0.0;
    dVar34 = 2.0;
    for (iVar18 = 0; iVar18 < (int)local_304; iVar18 = iVar18 + 1) {
      (**(code **)(*piVar19 + 0xc))(uVar6,&local_310,2);
      local_310 = CONCAT11((undefined1)local_310,local_310._0_1_);
      (**(code **)(*piVar19 + 0xc))(uVar6,local_250);
      sVar10 = _strlen((char *)local_250);
      for (puVar4 = (uint *)((int)local_250 + (sVar10 - 1));
          (*(char *)puVar4 == ' ' && (puVar4 != local_250)); puVar4 = (uint *)((int)puVar4 + -1)) {
        *(char *)puVar4 = '\0';
      }
      for (puVar4 = local_250; cVar15 = *(char *)puVar4, cVar15 != '\0';
          puVar4 = (uint *)((int)puVar4 + 1)) {
        bVar1 = false;
        if ((cVar15 < 0) || (0xff < cVar15)) {
          bVar1 = true;
        }
        if (!bVar1) {
          iVar11 = ___msl_GetThreadLocalData();
          cVar15 = *(char *)(*(int *)(*(int *)(iVar11 + 0x1b4) + 0x10) + (int)cVar15);
        }
        *(char *)puVar4 = cVar15;
      }
      std::string::string(asStack_2cc,(char *)local_250);
      this_01 = (BoneManager *)BoneManager::getInstance();
      uVar14 = BoneManager::addBoneName(this_01,asStack_2cc);
      *(undefined2 *)(*(int *)this_00 + iVar8) = uVar14;
      std::string::~string(asStack_2cc);
      (**(code **)(*piVar19 + 0xc))(uVar6,&local_30e,2);
      local_30e = CONCAT11((undefined1)local_30e,local_30e._0_1_);
      if (local_30e == 0xffff) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)this_00 + (uint)local_30e * 0xe8;
      }
      *(int *)(*(int *)this_00 + iVar8 + 4) = iVar11;
      if (local_308 == 1) {
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_280,0x30);
        puVar4 = local_250;
        iVar11 = 0xc;
        while( true ) {
          bVar1 = iVar11 == 0;
          puVar4 = puVar4 + -1;
          iVar11 = iVar11 + -1;
          if (bVar1) break;
          uVar2 = *puVar4;
          *puVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        iVar11 = *(int *)this_00 + iVar8;
        local_2c0 = local_280;
        uStack_2bc = local_270;
        local_2b8 = local_260;
        fStack_2b4 = (float)dVar33;
        local_2b0 = local_27c;
        *(ulonglong *)(iVar11 + 8) = CONCAT44(local_280,local_270);
        uStack_2ac = local_26c;
        *(ulonglong *)(iVar11 + 0x10) = CONCAT44(local_260,fStack_2b4);
        local_2a8 = local_25c;
        fStack_2a4 = (float)dVar33;
        local_2a0 = local_278;
        *(ulonglong *)(iVar11 + 0x18) = CONCAT44(local_27c,local_26c);
        uStack_29c = local_268;
        *(ulonglong *)(iVar11 + 0x20) = CONCAT44(local_25c,fStack_2a4);
        local_298 = local_258;
        fStack_294 = (float)dVar33;
        local_290 = local_274;
        *(ulonglong *)(iVar11 + 0x28) = CONCAT44(local_278,local_268);
        uStack_28c = local_264;
        *(ulonglong *)(iVar11 + 0x30) = CONCAT44(local_258,fStack_294);
        local_288 = local_254;
        fStack_284 = (float)dVar32;
        *(ulonglong *)(iVar11 + 0x38) = CONCAT44(local_274,local_264);
        *(ulonglong *)(iVar11 + 0x40) = CONCAT44(local_254,fStack_284);
      }
      else {
        local_2f4 = (float)dVar32;
        local_300 = (float)dVar33;
        local_2fc = (float)dVar33;
        local_2f8 = (float)dVar33;
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_300,4);
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_2fc,4);
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_2f8,4);
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_2f4,4);
        pfVar12 = &local_2f0;
        iVar11 = 4;
        while( true ) {
          bVar1 = iVar11 == 0;
          pfVar12 = pfVar12 + -1;
          iVar11 = iVar11 + -1;
          if (bVar1) break;
          fVar3 = *pfVar12;
          *pfVar12 = (float)((int)fVar3 << 0x18 | ((uint)fVar3 & 0xff00) << 8 |
                             (uint)fVar3 >> 8 & 0xff00 | (uint)fVar3 >> 0x18);
        }
        local_2f0 = (float)dVar33;
        local_2ec = (float)dVar33;
        local_2e8 = (float)dVar33;
        (**(code **)(*piVar19 + 0xc))(uVar6,&local_2f0,0xc);
        psVar5 = asStack_2e4;
        iVar11 = 3;
        while( true ) {
          bVar1 = iVar11 == 0;
          psVar5 = psVar5 + -4;
          iVar11 = iVar11 + -1;
          if (bVar1) break;
          uVar2 = *(uint *)psVar5;
          *(uint *)psVar5 =
               uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        dVar21 = (double)local_2f4;
        this_02 = (BaseMatrix4<float> *)(*(int *)this_00 + iVar8 + 8);
        dVar20 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_300,(BaseVector3 *)&local_300);
        dVar23 = (double)(float)(dVar34 / (double)(float)(dVar21 * dVar21 + dVar20));
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,0);
        dVar22 = (double)(float)(dVar23 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,1);
        dVar21 = (double)(float)(dVar23 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,2);
        dVar20 = (double)local_2f4;
        dVar23 = (double)(float)(dVar23 * (double)*pfVar12);
        dVar24 = (double)(float)(dVar20 * dVar22);
        dVar25 = (double)(float)(dVar20 * dVar21);
        dVar26 = (double)(float)(dVar20 * dVar23);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,0);
        dVar27 = (double)(float)(dVar22 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,0);
        dVar28 = (double)(float)(dVar21 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,0);
        dVar29 = (double)(float)(dVar23 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,1);
        dVar30 = (double)(float)(dVar21 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,1);
        dVar31 = (double)(float)(dVar23 * (double)*pfVar12);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_300,2);
        dVar20 = (double)(float)(dVar23 * (double)*pfVar12);
        dVar21 = (double)(float)(dVar32 - (double)(float)(dVar30 + dVar20));
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,0);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,0);
        dVar22 = (double)(float)(dVar28 + dVar26);
        *pfVar12 = (float)dVar21;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,1);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,0);
        dVar21 = (double)(float)(dVar29 - dVar25);
        *pfVar12 = (float)dVar22;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,2);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,0);
        dVar22 = (double)(float)(dVar28 - dVar26);
        *pfVar12 = (float)dVar21;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,0);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        *pfVar12 = (float)dVar22;
        dVar21 = (double)(float)(dVar32 - (double)(float)(dVar27 + dVar20));
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,1);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        dVar20 = (double)(float)(dVar31 + dVar24);
        *pfVar12 = (float)dVar21;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,2);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        dVar21 = (double)(float)(dVar29 + dVar25);
        *pfVar12 = (float)dVar20;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,0);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,2);
        dVar20 = (double)(float)(dVar31 - dVar24);
        *pfVar12 = (float)dVar21;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,1);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,2);
        *pfVar12 = (float)dVar20;
        dVar20 = (double)(float)(dVar32 - (double)(float)(dVar27 + dVar30));
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,2);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,2);
        *pfVar12 = (float)dVar20;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,3);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,2);
        *pfVar12 = (float)dVar33;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,3);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        *pfVar12 = (float)dVar33;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,3);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,0);
        *pfVar12 = (float)dVar33;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,3);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,3);
        *pfVar12 = (float)dVar32;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,2);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,3);
        *pfVar12 = (float)dVar33;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,1);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,3);
        *pfVar12 = (float)dVar33;
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](this_02,0);
        pfVar12 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,3);
        *pfVar12 = (float)dVar33;
        iVar11 = *(int *)this_00 + iVar8;
        *(float *)(iVar11 + 0x38) = local_2f0;
        *(float *)(iVar11 + 0x3c) = local_2ec;
        *(float *)(iVar11 + 0x40) = local_2e8;
      }
      iVar8 = iVar8 + 0xe8;
    }
    iVar18 = 0;
    for (iVar8 = 0; iVar8 < (int)local_304; iVar8 = iVar8 + 1) {
      iVar17 = 0;
      for (iVar11 = *(int *)(*(int *)this_00 + iVar18 + 4); iVar11 != 0;
          iVar11 = *(int *)(iVar11 + 4)) {
        iVar17 = iVar17 + 1;
      }
      *(int *)(*(int *)this_00 + iVar18 + 0xcc) = iVar17;
      iVar18 = iVar18 + 0xe8;
    }
    transform(this_00,(Mat4 *)0x0,-1);
    *param_2 = 1;
    ref2::io::File::~File(aFStack_30c);
  }
  else {
    std::string::string(asStack_2d8,"");
    std::string::string(asStack_2e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_2d8,0,asStack_2e4);
    poVar7 = std::operator<<(aoStack_130,"Skeleton file ");
    poVar7 = std::operator<<(poVar7,lVar16);
    poVar7 = std::operator<<(poVar7," wrong file version ");
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_308);
    std::operator<<(poVar7,"\n");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_2e4);
    std::string::~string(asStack_2d8);
    ref2::io::File::~File(aFStack_30c);
  }
LAB_003b8430:
  FUN_007a44f0();
  return;
}


