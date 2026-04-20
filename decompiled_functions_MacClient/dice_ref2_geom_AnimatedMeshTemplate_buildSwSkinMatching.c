/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::buildSwSkinMatching
 * Entry: 002fd1a8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x002fdd64) */
/* dice::ref2::geom::AnimatedMeshTemplate::buildSwSkinMatching(std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int, unsigned int&) */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::buildSwSkinMatching
          (AnimatedMeshTemplate *this,vector *param_1,uint param_2,uint *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short *psVar8;
  float fVar9;
  AnimatedMeshTemplate *pAVar10;
  undefined8 uVar11;
  int *piVar14;
  ostream *poVar15;
  uint uVar16;
  ulonglong uVar12;
  char cVar19;
  ulonglong uVar13;
  undefined4 uVar17;
  short sVar18;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  float *pfVar24;
  longlong lVar23;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  short sVar30;
  Vec3 *pVVar31;
  ulonglong uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  AnimatedMeshTemplate *pAStack00000018;
  vector *pvStack0000001c;
  uint uStack00000020;
  VertexHashTable aVStack_c650 [49120];
  undefined1 *local_670;
  uint local_650;
  uint local_64c;
  uint local_648;
  undefined4 local_644;
  undefined4 local_640;
  uint local_63c;
  uint local_638;
  uint local_634;
  uint local_630;
  uint local_62c;
  undefined2 local_628 [2];
  Vec3 *local_624;
  int local_620;
  int local_61c;
  int local_618;
  int local_614;
  __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
  a_Stack_610 [4];
  undefined1 auStack_60c [4];
  __wrap_iterator a_Stack_608 [4];
  undefined1 auStack_604 [4];
  __wrap_iterator a_Stack_600 [4];
  undefined1 auStack_5fc [4];
  uint *local_5f8;
  uint local_5f4;
  uint *local_5f0;
  uint local_5ec;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_5e8 [8];
  int local_5e0 [3];
  uint local_5d4;
  uint local_5d0;
  uint local_5cc;
  int local_5c8 [3];
  string asStack_5bc [12];
  string asStack_5b0 [12];
  string asStack_5a4 [12];
  string asStack_598 [12];
  string asStack_58c [12];
  string asStack_580 [12];
  string asStack_574 [12];
  string asStack_568 [12];
  string asStack_55c [12];
  string asStack_550 [12];
  string asStack_544 [12];
  int local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_4f8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_4ec [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_4e0 [16];
  Debug aDStack_4d0 [32];
  ostream aoStack_4b0 [120];
  Debug aDStack_438 [32];
  ostream aoStack_418 [120];
  Debug aDStack_3a0 [32];
  ostream aoStack_380 [120];
  Debug aDStack_308 [32];
  ostream aoStack_2e8 [120];
  Debug aDStack_270 [32];
  ostream aoStack_250 [120];
  Debug aDStack_1d8 [32];
  ostream aoStack_1b8 [120];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  uint local_90;
  uint local_8c;
  int *local_88;
  int local_84;
  AnimatedMeshTemplate *local_80;
  AnimatedMeshTemplate *local_7c;
  Vec3 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  
  pAStack00000018 = this;
  pvStack0000001c = param_1;
  uStack00000020 = param_2;
  local_670 = (undefined1 *)register0x0000000c;
  if (9 < param_2) {
    std::string::string(asStack_5bc,"");
    std::string::string(asStack_5b0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4d0,4,asStack_5bc,0,asStack_5b0);
    std::operator<<(aoStack_4b0,"SUPPORT MAX 10 lods");
    Debug::~Debug(aDStack_4d0);
    std::string::~string(asStack_5b0);
    std::string::~string(asStack_5bc);
  }
  local_7c = pAStack00000018 + uStack00000020 * 4;
  *(undefined4 *)(local_7c + 0x160) = 0;
  uVar11 = anim::Skin::getVertexInformation(*(Skin **)(pAStack00000018 + 0x20c),(Skeleton *)0x0);
  iVar22 = uStack00000020 * 0xc;
  local_90 = *(uint *)((int)uVar11 + 4);
  local_80 = pAStack00000018 + iVar22 + 0x188;
  if (*(uint *)(pAStack00000018 + iVar22 + 400) < local_90) {
    local_650 = local_650 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (local_80,local_90,local_650);
  }
  local_5e0[0] = 0;
  local_5e0[1] = 0;
  local_5e0[2] = 0;
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
            ((__bitvec_deleter<std::allocator<__bool8>> *)local_5e0,local_90,0);
  ___cxa_vec_ctor(aVStack_c650,0x1000,0xc,
                  std::
                  vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                  ::vector,std::
                           vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                           ::~vector);
  dVar34 = 10.0;
  iVar26 = 0;
  for (pfVar24 = (float *)*(undefined4 *)uVar11; pAVar10 = pAStack00000018,
      pfVar24 != (float *)(*(int *)uVar11 + ((int *)uVar11)[1] * 0x18); pfVar24 = pfVar24 + 6) {
    local_a8 = (longlong)(int)(dVar34 * (double)pfVar24[2]);
    local_a0 = (longlong)(int)(dVar34 * (double)*pfVar24);
    local_98 = (longlong)(int)(dVar34 * (double)pfVar24[1]);
    local_534 = *pfVar24;
    local_530 = pfVar24[1];
    local_52c = pfVar24[2];
    local_64c = local_64c & 0xffffff;
    local_538 = iVar26;
    std::
    __vec_deleter<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
    ::push_back(aVStack_c650 +
                ((int)(dVar34 * (double)pfVar24[1]) +
                 (int)(dVar34 * (double)pfVar24[2]) + (int)(dVar34 * (double)*pfVar24) & 0xfffU) *
                0xc,&local_538,local_64c);
    iVar26 = iVar26 + 1;
  }
  local_84 = 0;
  dVar34 = 9.99999905104687e-09;
  dVar35 = 0.0;
  local_70 = 0;
  local_74 = 0;
  local_78 = (Vec3 *)0x0;
  local_6c = 0;
  for (local_8c = 0; local_8c < *(uint *)(pvStack0000001c + 4); local_8c = local_8c + 1) {
    iVar26 = *(int *)pvStack0000001c + local_84;
    local_88 = *(int **)(iVar26 + 0x14);
    if (local_88 == (int *)0x0) {
      ___cxa_vec_cleanup(aVStack_c650,0x1000,0xc,
                         std::
                         vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                         ::~vector);
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
                ((__bitvec_deleter<std::allocator<__bool8>> *)local_5e0);
      return;
    }
    uVar32 = (ulonglong)*(uint *)(iVar26 + 0x20);
    uVar12 = (**(code **)(*local_88 + 0x28))();
    uVar21 = (ulonglong)*(uint *)(iVar26 + 0x54);
    uVar17 = (undefined4)uVar12;
    if (uVar21 < (uVar12 & 0xffffffff)) {
      local_510 = (float)dVar35;
      local_50c = (float)dVar35;
      local_508 = (float)dVar35;
      local_63c = local_63c & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::append
                (iVar26 + 0x50,uVar12 - uVar21,&local_510,local_63c);
    }
    else if ((uVar12 & 0xffffffff) < uVar21) {
      *(undefined4 *)(iVar26 + 0x54) = uVar17;
    }
    uVar21 = (ulonglong)*(uint *)(iVar26 + 0x60);
    if (uVar21 < (uVar12 & 0xffffffff)) {
      local_504 = (float)dVar35;
      local_500 = (float)dVar35;
      local_4fc = (float)dVar35;
      local_638 = local_638 & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::append
                (iVar26 + 0x5c,uVar12 - uVar21,&local_504,local_638);
    }
    else if ((uVar12 & 0xffffffff) < uVar21) {
      *(undefined4 *)(iVar26 + 0x60) = uVar17;
    }
    if ((ulonglong)*(uint *)(iVar26 + 0x6c) < (uVar12 & 0xffffffff)) {
      BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_5e8);
      local_634 = local_634 & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::append
                (iVar26 + 0x68,uVar12 - *(uint *)(iVar26 + 0x6c),aBStack_5e8,local_634);
    }
    else if ((uVar12 & 0xffffffff) < (ulonglong)*(uint *)(iVar26 + 0x6c)) {
      *(undefined4 *)(iVar26 + 0x6c) = uVar17;
    }
    lVar23 = (uVar12 & 0x7ffffff) << 5;
    local_624 = local_78;
    cVar19 = (**(code **)(*local_88 + 0xc))(local_88,&local_624,0,lVar23);
    pVVar31 = local_624;
    if (cVar19 == '\0') {
      ___cxa_vec_cleanup(aVStack_c650,0x1000,0xc,
                         std::
                         vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                         ::~vector);
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
                ((__bitvec_deleter<std::allocator<__bool8>> *)local_5e0);
      return;
    }
    if (local_624 == (Vec3 *)0x0) {
      ___cxa_vec_cleanup(aVStack_c650,0x1000,0xc,
                         std::
                         vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                         ::~vector);
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
                ((__bitvec_deleter<std::allocator<__bool8>> *)local_5e0);
      return;
    }
    if ((ulonglong)*(uint *)(iVar26 + 0x4c) < (uVar12 & 0xffffffff)) {
      local_648 = local_648 & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
                (iVar26 + 0x44,uVar12,local_648);
    }
    iVar29 = 0;
    iVar28 = 0;
    *(int *)(local_7c + 0x160) = *(int *)(local_7c + 0x160) + (int)lVar23;
    iVar27 = 0;
    for (uVar21 = 0; (uVar21 & 0xffffffff) < (uVar12 & 0xffffffff); uVar21 = uVar21 + 1) {
      uVar17 = *(undefined4 *)(pVVar31 + 4);
      puVar2 = (undefined4 *)(*(int *)(iVar26 + 0x50) + iVar28);
      *puVar2 = *(undefined4 *)pVVar31;
      puVar2[1] = uVar17;
      puVar2[2] = *(undefined4 *)(pVVar31 + 8);
      uVar17 = *(undefined4 *)(pVVar31 + 0x10);
      puVar2 = (undefined4 *)(*(int *)(iVar26 + 0x5c) + iVar28);
      *puVar2 = *(undefined4 *)(pVVar31 + 0xc);
      puVar2[1] = uVar17;
      puVar2[2] = *(undefined4 *)(pVVar31 + 0x14);
      fVar9 = DAT_009c3b48._0_4_;
      pfVar24 = (float *)(*(int *)(iVar26 + 0x5c) + iVar28);
      local_524 = pfVar24[1];
      local_528 = *pfVar24;
      local_520 = pfVar24[2];
      fVar3 = DAT_009c3b30._4_4_ * local_524;
      fVar4 = DAT_009c3b38._0_4_ * local_524;
      fVar5 = DAT_009c3b20._4_4_ * local_528;
      fVar6 = DAT_009c3b28._0_4_ * local_528;
      fVar7 = DAT_009c3b40._4_4_ * local_520;
      *pfVar24 = DAT_009c3b40._0_4_ * local_520 +
                 DAT_009c3b20._0_4_ * local_528 + DAT_009c3b30._0_4_ * local_524;
      pfVar24[1] = fVar7 + fVar5 + fVar3;
      pfVar24[2] = fVar9 * local_520 + fVar6 + fVar4;
      fVar9 = DAT_009c3b08._0_4_;
      pfVar24 = (float *)(*(int *)(iVar26 + 0x5c) + iVar28);
      local_518 = pfVar24[1];
      local_51c = *pfVar24;
      local_514 = pfVar24[2];
      fVar3 = DAT_009c3af0._4_4_ * local_518;
      fVar4 = DAT_009c3af8._0_4_ * local_518;
      fVar5 = DAT_009c3ae0._4_4_ * local_51c;
      fVar6 = DAT_009c3ae8._0_4_ * local_51c;
      fVar7 = DAT_009c3b00._4_4_ * local_514;
      *pfVar24 = DAT_009c3b00._0_4_ * local_514 +
                 DAT_009c3ae0._0_4_ * local_51c + DAT_009c3af0._0_4_ * local_518;
      pfVar24[1] = fVar7 + fVar5 + fVar3;
      pfVar24[2] = fVar9 * local_514 + fVar6 + fVar4;
      *(undefined8 *)(*(int *)(iVar26 + 0x68) + iVar27) = *(undefined8 *)(pVVar31 + 0x18);
      VertexHashTable::hashValue(aVStack_c650,pVVar31);
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar19 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_610,auStack_60c);
        if (cVar19 == '\0') break;
        piVar14 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_610);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_4f8,(BaseVector3 *)pVVar31);
        dVar33 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                   (aBStack_4f8);
        if (dVar33 < dVar34) {
          iVar25 = *piVar14;
          goto LAB_002fd95c;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_610);
      }
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      std::
      __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
      ::operator=(a_Stack_610,a_Stack_608);
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar19 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_610,auStack_604);
        if (cVar19 == '\0') break;
        piVar14 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_610);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_4ec,(BaseVector3 *)pVVar31);
        dVar33 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                   (aBStack_4ec);
        if (dVar33 < dVar34) {
          iVar25 = *piVar14;
          goto LAB_002fd95c;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_610);
      }
      std::
      vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
      ::begin();
      std::
      __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
      ::operator=(a_Stack_610,a_Stack_600);
      while( true ) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::end();
        cVar19 = __ZStneISt6vectorIN4dice4ref24geom15VertexHashTable8ComboVtxESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                           (a_Stack_610,auStack_5fc);
        if (cVar19 == '\0') break;
        piVar14 = (int *)std::
                         __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
                         ::operator*(a_Stack_610);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_4e0,(BaseVector3 *)pVVar31);
        dVar33 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                   (aBStack_4e0);
        if (dVar33 < dVar34) {
          iVar25 = *piVar14;
          goto LAB_002fd95c;
        }
        std::
        __wrap_iterator<std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>,dice::ref2::geom::VertexHashTable::ComboVtx*>
        ::operator++(a_Stack_610);
      }
      iVar25 = -1;
LAB_002fd95c:
      local_628[0] = (undefined2)iVar25;
      local_644 = CONCAT13((char)local_74,local_644._1_3_);
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (iVar26 + 0x44,local_628,local_644);
      if (iVar25 != -1) {
        iVar29 = iVar29 + 1;
        *param_3 = *param_3 + 1;
      }
      pVVar31 = pVVar31 + 0x20;
      iVar28 = iVar28 + 0xc;
      iVar27 = iVar27 + 8;
    }
    (**(code **)(*local_88 + 0x10))(local_88,1);
    if (((uVar12 & 0xffffffff) != (ulonglong)*(uint *)(iVar26 + 0x48)) ||
       ((iVar29 == 0 && (uStack00000020 == 0)))) {
      std::string::string(asStack_5a4,"");
      std::string::string(asStack_5b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_438,4,asStack_5a4,0,asStack_5b0);
      poVar15 = std::operator<<(aoStack_418,"no vertices from skin matched against the geometry. ");
      std::operator<<(poVar15,pAStack00000018 + 0x200);
      Debug::~Debug(aDStack_438);
      std::string::~string(asStack_5b0);
      std::string::~string(asStack_5a4);
    }
    cVar19 = (**(code **)(*(int *)uVar32 + 0xc))(uVar32,&local_620,0,0);
    if (cVar19 == '\0') {
      std::string::string(asStack_598,"");
      std::string::string(asStack_5b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a0,4,asStack_598,0,asStack_5b0);
      std::operator<<(aoStack_380,"fail to lock ib");
      Debug::~Debug(aDStack_3a0);
      std::string::~string(asStack_5b0);
      std::string::~string(asStack_598);
    }
    iVar27 = 0;
    for (uVar20 = 0; uVar16 = (**(code **)(*(int *)uVar32 + 0x18))(uVar32), uVar20 < uVar16;
        uVar20 = uVar20 + 1) {
      sVar30 = *(short *)(*(int *)(iVar26 + 0x44) + (uint)*(ushort *)(local_620 + iVar27) * 2);
      local_61c = (int)sVar30;
      if (-1 < local_61c) {
        uVar16 = (uint)(int)sVar30 >> 3 & 0x1ffffffc;
        local_5f8 = (uint *)(local_5e0[0] + uVar16);
        uVar16 = *(uint *)(local_5e0[0] + uVar16);
        local_5f4 = 1 << ((int)sVar30 & 0x1fU);
        if ((uVar16 & local_5f4) == 0) {
          *local_5f8 = uVar16 | local_5f4;
          local_640 = CONCAT13((char)local_70,local_640._1_3_);
          local_5f0 = local_5f8;
          local_5ec = local_5f4;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (local_80,&local_61c,local_640);
        }
      }
      iVar27 = iVar27 + 2;
    }
    (**(code **)(*(int *)uVar32 + 0x10))(uVar32);
    *(uint *)(iVar26 + 0x38) = local_6c;
    local_5d4 = local_6c;
    local_5d0 = local_6c;
    local_5cc = local_6c;
    if (local_6c < local_90) {
      local_630 = local_630 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (&local_5d4,local_90,&DAT_0091ebb8,local_630);
    }
    else if (local_90 < local_6c) {
      local_5d0 = local_90;
    }
    iVar27 = 0;
    for (uVar20 = 0; uVar20 < *(uint *)(pAVar10 + iVar22 + 0x18c); uVar20 = uVar20 + 1) {
      piVar14 = (int *)(*(int *)(pAVar10 + iVar22 + 0x188) + iVar27);
      iVar27 = iVar27 + 4;
      *(uint *)(local_5d4 + *piVar14 * 4) = uVar20;
    }
    lVar23 = 0;
    for (uVar21 = 0; (uVar21 & 0xffffffff) < (uVar12 & 0xffffffff); uVar21 = uVar21 + 1) {
      sVar30 = *(short *)(*(int *)(iVar26 + 0x44) + (int)lVar23);
      if (-1 < sVar30) {
        iVar27 = *(int *)(local_5d4 + sVar30 * 4);
        if (iVar27 < 0) {
          std::string::string(asStack_58c,"");
          std::string::string(asStack_5b0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_308,4,asStack_58c,0,asStack_5b0);
          std::operator<<(aoStack_2e8,"Skin remap error");
          Debug::~Debug(aDStack_308);
          std::string::~string(asStack_5b0);
          std::string::~string(asStack_58c);
        }
        else {
          *(short *)(*(int *)(iVar26 + 0x44) + (int)lVar23) = (short)iVar27;
        }
      }
      lVar23 = lVar23 + 2;
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_5d4);
    local_84 = local_84 + 0x78;
  }
  uVar20 = 0;
  iVar22 = 0;
  uVar21 = ZEXT48("getPositionAxisDUR");
  sVar30 = 0;
  do {
    if (*(uint *)(pvStack0000001c + 4) <= uVar20) {
      ___cxa_vec_cleanup(aVStack_c650,0x1000,0xc,
                         std::
                         vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                         ::~vector);
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
                ((__bitvec_deleter<std::allocator<__bool8>> *)local_5e0);
      return;
    }
    iVar26 = *(int *)pvStack0000001c + iVar22;
    uVar12 = (**(code **)(**(int **)(iVar26 + 0x20) + 0x18))();
    local_5c8[0] = 0;
    local_5c8[1] = 0;
    local_5c8[2] = 0;
    local_62c = local_62c & 0xffffff;
    if ((uVar12 & 0xffffffff) != 0) {
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::append
                (local_5c8,uVar12,local_62c);
    }
    cVar19 = (**(code **)(**(int **)(iVar26 + 0x20) + 0xc))(*(int **)(iVar26 + 0x20),&local_618,0,0)
    ;
    if (cVar19 == '\0') {
      std::string::string(asStack_580,"");
      std::string::string(asStack_5b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_270,4,asStack_580,0,asStack_5b0);
      std::operator<<(aoStack_250,"fail to lock ib");
      Debug::~Debug(aDStack_270);
      std::string::~string(asStack_5b0);
      std::string::~string(asStack_580);
    }
    iVar27 = 0;
    iVar28 = 0;
    if ((uVar12 & 0xffffffff) != 0) {
      uVar32 = (uVar12 << 0x20) >> 0x22;
      uVar13 = uVar12;
      if (uVar32 != 0) {
        do {
          *(short *)(local_5c8[0] + iVar27) = sVar30 + *(short *)(local_618 + iVar28);
          *(short *)(local_5c8[0] + iVar27 + 2) = sVar30 + *(short *)(local_618 + iVar28 + 2);
          iVar29 = iVar28 + 6;
          *(short *)(local_5c8[0] + iVar27 + 4) = sVar30 + *(short *)(local_618 + iVar28 + 4);
          iVar28 = iVar28 + 8;
          *(short *)(local_5c8[0] + iVar27 + 6) = sVar30 + *(short *)(local_618 + iVar29);
          iVar27 = iVar27 + 8;
          uVar32 = uVar32 - 1;
        } while (uVar32 != 0);
        uVar13 = uVar12 & 3;
        if (uVar13 == 0) goto LAB_002fdeac;
      }
      do {
        psVar8 = (short *)(local_618 + iVar28);
        iVar28 = iVar28 + 2;
        *(short *)(local_5c8[0] + iVar27) = sVar30 + *psVar8;
        iVar27 = iVar27 + 2;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
LAB_002fdeac:
    (**(code **)(**(int **)(iVar26 + 0x20) + 0x10))();
    if (*(int **)(iVar26 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(iVar26 + 0x20) + 4))();
      *(undefined4 *)(iVar26 + 0x20) = 0;
    }
    std::string::string(asStack_574,(char *)((int)uVar21 + 0x6c84));
    std::operator+(asStack_568,asStack_574,pAStack00000018 + 0x34);
    std::string::string(asStack_55c,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_568,0,0,asStack_55c);
    std::string::~string(asStack_55c);
    std::string::~string(asStack_568);
    std::string::~string(asStack_574);
    uVar17 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,uVar12);
    if (*(int **)(iVar26 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(iVar26 + 0x20) + 4))();
      *(undefined4 *)(iVar26 + 0x20) = 0;
    }
    *(undefined4 *)(iVar26 + 0x20) = uVar17;
    uVar17 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,4,0,uVar12);
    if (*(int **)(iVar26 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(iVar26 + 0x40) + 4))();
      *(undefined4 *)(iVar26 + 0x40) = 0;
    }
    *(undefined4 *)(iVar26 + 0x40) = uVar17;
    (**(code **)(*rend::renderer + 0x18))();
    cVar19 = (**(code **)(**(int **)(iVar26 + 0x20) + 0xc))(*(int **)(iVar26 + 0x20),&local_618,0,0)
    ;
    if (cVar19 == '\0') {
      std::string::string(asStack_550,"");
      std::string::string(asStack_5b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_550,0,asStack_5b0);
      std::operator<<(aoStack_1b8,"fail to lock ib");
      Debug::~Debug(aDStack_1d8);
      std::string::~string(asStack_5b0);
      std::string::~string(asStack_550);
    }
    cVar19 = (**(code **)(**(int **)(iVar26 + 0x40) + 0xc))(*(int **)(iVar26 + 0x40),&local_614,0,0)
    ;
    if (cVar19 == '\0') {
      std::string::string(asStack_544,"");
      std::string::string(asStack_5b0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_544,0,asStack_5b0);
      std::operator<<(aoStack_120,"fail to lock shadowIb");
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_5b0);
      std::string::~string(asStack_544);
    }
    iVar28 = 0;
    iVar27 = 0;
    if ((uVar12 & 0xffffffff) != 0) {
      uVar32 = (uVar12 << 0x20) >> 0x22;
      if (uVar32 != 0) {
        do {
          uVar1 = *(undefined2 *)(local_5c8[0] + iVar27);
          *(undefined2 *)(local_618 + iVar28) = uVar1;
          *(undefined2 *)(local_614 + iVar28) = uVar1;
          uVar1 = *(undefined2 *)(local_5c8[0] + iVar27 + 2);
          *(undefined2 *)(local_618 + iVar28 + 2) = uVar1;
          *(undefined2 *)(local_614 + iVar28 + 2) = uVar1;
          uVar1 = *(undefined2 *)(local_5c8[0] + iVar27 + 4);
          *(undefined2 *)(local_618 + iVar28 + 4) = uVar1;
          *(undefined2 *)(local_614 + iVar28 + 4) = uVar1;
          uVar1 = *(undefined2 *)(local_5c8[0] + iVar27 + 6);
          iVar27 = iVar27 + 8;
          *(undefined2 *)(local_618 + iVar28 + 6) = uVar1;
          *(undefined2 *)(local_614 + iVar28 + 6) = uVar1;
          iVar28 = iVar28 + 8;
          uVar32 = uVar32 - 1;
        } while (uVar32 != 0);
        uVar12 = uVar12 & 3;
        if (uVar12 == 0) goto LAB_002fe1ec;
      }
      do {
        uVar1 = *(undefined2 *)(local_5c8[0] + iVar27);
        iVar27 = iVar27 + 2;
        *(undefined2 *)(local_618 + iVar28) = uVar1;
        *(undefined2 *)(local_614 + iVar28) = uVar1;
        iVar28 = iVar28 + 2;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
LAB_002fe1ec:
    (**(code **)(**(int **)(iVar26 + 0x20) + 0x10))();
    (**(code **)(**(int **)(iVar26 + 0x40) + 0x10))();
    sVar18 = (**(code **)(**(int **)(iVar26 + 0x14) + 0x28))();
    sVar30 = sVar30 + sVar18;
    std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
              ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)local_5c8);
    iVar22 = iVar22 + 0x78;
    uVar20 = uVar20 + 1;
  } while( true );
}


