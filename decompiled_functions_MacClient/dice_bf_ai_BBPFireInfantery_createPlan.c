/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::createPlan
 * Entry: 006955c8
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::createPlan(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPFireInfantery::createPlan(BBPFireInfantery *this,Bot *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar7;
  int *piVar8;
  BAPContext *this_00;
  undefined8 uVar3;
  uint uVar9;
  longlong lVar4;
  longlong lVar5;
  AIPlayer *this_01;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar6;
  int iVar13;
  int *piVar14;
  int *piVar15;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar16;
  float *pfVar17;
  ai *this_02;
  Weapon *pWVar18;
  Weapon *pWVar19;
  Weapon *pWVar20;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar21;
  char cVar29;
  float *pfVar22;
  AIObjectCover *pAVar23;
  undefined4 *puVar24;
  Vec3 *this_03;
  Pos3 *pPVar25;
  float fVar26;
  undefined4 uVar27;
  float *pfVar28;
  bool bVar30;
  BBFire *this_04;
  ulonglong uVar31;
  uint *puVar32;
  float fVar33;
  IPIUnit *this_05;
  ulonglong uVar34;
  int *piVar35;
  longlong lVar36;
  bool bVar37;
  bool bVar38;
  double dVar39;
  ai *paVar51;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  Pos3 *pPStack00000018;
  int *piStack0000001c;
  uint local_470;
  uint local_46c;
  uint local_468;
  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
  a_Stack_3f0 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3e8 [8];
  float local_3e0;
  float local_3dc;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3d8 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3d0 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3c8 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3c0 [8];
  BaseVector2 aBStack_3b8 [8];
  Vec2 aVStack_3b0 [8];
  Vec2 aVStack_3a8 [8];
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  float local_394;
  float local_390;
  float local_38c;
  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
  a_Stack_388 [12];
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  float local_370;
  float local_36c;
  float local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_34c [12];
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  float local_310;
  float local_30c;
  float local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2e0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2d4 [12];
  float local_2c8;
  float local_2c4;
  float local_2c0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2bc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2b0 [12];
  float local_2a4;
  float local_2a0;
  float local_29c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_298 [12];
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float afStack_244 [3];
  float afStack_238 [3];
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  float afStack_214 [3];
  float afStack_208 [3];
  float afStack_1fc [3];
  float afStack_1f0 [3];
  float afStack_1e4 [3];
  float afStack_1d8 [3];
  float afStack_1cc [3];
  float afStack_1c0 [3];
  float afStack_1b4 [3];
  int local_1a8 [16];
  uint local_168;
  uint local_164;
  uint local_160;
  undefined1 local_15c;
  uint local_158;
  byte local_154;
  char local_153;
  char local_152;
  byte local_151;
  float local_150;
  float local_14c;
  float local_148;
  undefined1 local_144;
  undefined1 local_143;
  char local_142;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  undefined4 local_130;
  uint uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  int *local_118;
  AIPlayer *local_114;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *local_110;
  int *local_10c;
  int local_108;
  int local_104;
  uint local_100;
  uint local_fc;
  int *local_f8;
  float local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  Weapon *local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  uint local_b8;
  
  lVar36 = (longlong)(int)param_1;
  uVar2 = ZEXT48(&stack0x00000000);
  pPStack00000018 = (Pos3 *)FUN_007a44ac(this);
  piStack0000001c = (int *)lVar36;
  local_130 = 0x43300000;
  local_128 = 0x43300000;
  iVar7 = (**(code **)(*piStack0000001c + 0xe0))(lVar36);
  local_bc = iVar7 * 0x38;
  pfVar28 = (float *)(*(int *)(pPStack00000018 + 0x20) + iVar7 * 0x54);
  puVar32 = (uint *)(*(int *)(pPStack00000018 + 0x1c) + local_bc);
  if (*(char *)(*(int *)(pPStack00000018 + 4) + iVar7) == '\0') {
    iVar7 = (**(code **)(*piStack0000001c + 0x140))();
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*piStack0000001c + 0x140))();
      (**(code **)(*piVar8 + 0xc))();
    }
    this_00 = (BAPContext *)(**(code **)(*piStack0000001c + 0x144))();
    BAPContext::clear(this_00);
    iVar7 = (**(code **)(*piStack0000001c + 0x60))();
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*piStack0000001c + 0x60))();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*piStack0000001c + 100))(piStack0000001c,0);
    }
    uVar3 = 0;
    goto LAB_00699010;
  }
  this_04 = *(BBFire **)(pPStack00000018 + 0x18);
  uVar9 = (**(code **)(*piStack0000001c + 0xd0))();
  lVar4 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                    ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar9);
  piVar8 = (int *)lVar4;
  if (lVar4 == -0x24) {
    piVar35 = (int *)0x0;
    local_118 = (int *)0x0;
    iVar11 = 0;
  }
  else {
    piVar35 = (int *)piVar8[0xd];
    local_118 = (int *)piVar8[9];
    iVar11 = piVar8[0xe];
  }
  lVar5 = (**(code **)(*piStack0000001c + 0xb4))();
  local_114 = (AIPlayer *)lVar5;
  if ((((piVar35 == (int *)0x0) || (local_118 == (int *)0x0)) || (iVar11 == 0)) || (lVar5 == 0)) {
    *(undefined1 *)(*(int *)(pPStack00000018 + 4) + iVar7) = 0;
    uVar3 = (**(code **)(*piStack0000001c + 0x60))();
    goto LAB_00699010;
  }
  this_01 = (AIPlayer *)(**(code **)(*piStack0000001c + 0xb4))();
  iVar10 = AIPlayer::getCameraTransformation(this_01);
  local_3a0 = *(undefined4 *)(iVar10 + 0x30);
  local_39c = *(undefined4 *)(iVar10 + 0x34);
  local_398 = *(undefined4 *)(iVar10 + 0x38);
  local_110 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              (**(code **)(*piVar8 + 0x1c))(lVar4);
  if (lVar4 == -0x24) {
    local_10c = (int *)0x0;
  }
  else {
    local_10c = (int *)piVar8[0xb];
  }
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  if (local_10c != (int *)0x0) {
    piVar14 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
    iVar10 = (**(code **)(*piVar14 + 0x98))(piVar14,5);
    uVar9 = (**(code **)(**(int **)(iVar10 + 8) + 0x1c))();
    piVar14 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
    iVar11 = (**(code **)(*piVar14 + 0x98))(piVar14,5);
    uVar12 = (**(code **)(**(int **)(iVar11 + 8) + 0x18))();
    local_100 = (uint)LZCOUNT(uVar12 & uVar9) >> 5;
    uVar9 = (**(code **)(*local_10c + 0x30))();
    uVar6 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                      ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar9);
    local_108 = (int)uVar6;
    if ((uVar6 & 0xffffffff) == 0) {
      local_104 = 0;
    }
    else if (uVar6 == 0xffffffffffffffdc) {
      local_104 = 0;
    }
    else {
      local_104 = *(int *)(local_108 + 0x28);
    }
  }
  iVar11 = iVar7 * 4;
  local_fc = *(uint *)(*(int *)(pPStack00000018 + 0xc) + iVar11);
  uVar6 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                    ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,local_fc);
  local_f8 = (int *)uVar6;
  if (uVar6 == 0) {
    this_05 = (IPIUnit *)0x0;
  }
  else if (uVar6 == 0xffffffffffffffdc) {
    this_05 = (IPIUnit *)0x0;
  }
  else {
    this_05 = (IPIUnit *)local_f8[0xc];
  }
  uVar34 = 0;
  iVar10 = 0;
  if ((this_05 != (IPIUnit *)0x0) &&
     (iVar13 = (**(code **)(**(int **)(*(int *)(this_05 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(this_05 + 4) + 0x20),3),
     *(char *)(*(int *)(iVar13 + 8) + 0x17) != '\0')) {
    iVar13 = (**(code **)(*piStack0000001c + 0xd8))();
    uVar9 = IPIUnit::getOccupiedObject(this_05,iVar13);
    piVar14 = (int *)ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                               ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager
                                ,uVar9);
    if (piVar14 != (int *)0x0) {
      iVar10 = (**(code **)(*piStack0000001c + 0xd8))();
      uVar3 = IPIUnit::getOccupiedObject(this_05,iVar10);
      iVar10 = (**(code **)(*piStack0000001c + 0x8c))(piStack0000001c,uVar3);
      if (iVar10 != 0) {
        iVar13 = (**(code **)(*piStack0000001c + 0xd8))();
        local_fc = IPIUnit::getOccupiedObject(this_05,iVar13);
        uVar34 = uVar6;
        local_f8 = piVar14;
      }
    }
  }
  if (ZEXT48(local_f8) == 0) {
    piVar14 = (int *)0x0;
  }
  else if (ZEXT48(local_f8) == 0xffffffffffffffdc) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)local_f8[9];
  }
  if (iVar10 == 0) {
    iVar10 = (**(code **)(*piStack0000001c + 0x8c))(piStack0000001c,local_fc);
  }
  if (((local_f8 == (int *)0x0) || (piVar14 == (int *)0x0)) || (iVar10 == 0)) {
    *(undefined1 *)(*(int *)(pPStack00000018 + 4) + iVar7) = 0;
    uVar3 = (**(code **)(*piStack0000001c + 0x60))();
    goto LAB_00699010;
  }
  piVar15 = (int *)(**(code **)(*IBotManager::instance + 0x24))(IBotManager::instance,local_f8[8]);
  if (piVar15 == (int *)0x0) {
    local_b8 = 0;
  }
  else {
    lVar5 = (**(code **)(*piVar15 + 0xc))();
    local_b8 = ((int)lVar5 >> 0x1f) + (uint)(lVar5 != 0);
  }
  pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(**(code **)(*local_f8 + 0x1c))()
  ;
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_394);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (pBVar16,2);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (pBVar16,1);
  dVar41 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (pBVar16,0);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_394,*pfVar17,
             (float)dVar41,(float)dVar42);
  if (ZEXT48(local_f8) == 0xffffffffffffffdc) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = (int *)local_f8[0xb];
  }
  local_f4 = -NAN;
  local_f0 = 0;
  local_ec = 0;
  if (piVar15 != (int *)0x0) {
    local_f4 = (float)(**(code **)(*piVar15 + 0x30))();
    uVar6 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                      ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                       (uint)local_f4);
    local_f0 = (int)uVar6;
    if ((uVar6 & 0xffffffff) == 0) {
      local_ec = 0;
    }
    else if (uVar6 == 0xffffffffffffffdc) {
      local_ec = 0;
    }
    else {
      local_ec = *(int *)(local_f0 + 0x28);
    }
  }
  if (*(char *)(iVar10 + 0x28) == '\0') {
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(undefined4 *)(iVar10 + 0x2c) = 0;
    *(undefined1 *)(iVar10 + 0x28) = 1;
  }
  std::
  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>::
  __vec_constructor(a_Stack_388);
  local_470 = local_470 & 0xffffff;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (uVar2 - 0x388,uVar2 - 0x464,local_470);
  local_46c = local_46c & 0xffffff;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (uVar2 - 0x388,uVar2 - 0x460,local_46c);
  if ((uVar34 & 0xffffffff) != 0) {
    local_468 = local_468 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (uVar2 - 0x388,uVar2 - 0x45c,local_468);
  }
  ref2::VectorTraits3<float>::getVectorTo(afStack_244,(float *)local_110,&local_394);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_31c,afStack_244);
  local_37c = local_31c;
  local_378 = local_318;
  local_374 = local_314;
  dVar41 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                             ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37c);
  _paVar51 = (ai *)ref2::sqrt((float)dVar41);
  pfVar17 = (float *)(iVar10 + 0x1c);
  ref2::VectorTraits3<float>::getVectorTo(afStack_238,(float *)local_110,pfVar17);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_310,afStack_238);
  local_370 = local_310;
  local_36c = local_30c;
  local_368 = local_308;
  dVar41 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                             ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_370);
  dVar41 = (double)ref2::sqrt((float)dVar41);
  fVar26 = (float)(1.0 / dVar41);
  local_370 = local_370 * fVar26;
  local_36c = local_36c * fVar26;
  local_368 = local_368 * fVar26;
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_370);
  (**(code **)(*piVar14 + 0x40))(piVar14);
  uVar3 = (**(code **)(*piVar35 + 0x20))(piVar35);
  local_e8 = choseWeapon(_paVar51,uVar3,*(undefined4 *)(*(int *)(pPStack00000018 + 0x10) + iVar11));
  iVar7 = (**(code **)(*piVar14 + 0x40))(piVar14);
  this_02 = (ai *)(**(code **)(*piVar35 + 0x20))(piVar35);
  local_e4 = soldier_choseThrownWeapon
                       (this_02,*(vector **)(*(int *)(pPStack00000018 + 0x10) + iVar11),(int)pfVar17
                        ,(float)(double)_paVar51,iVar7);
  pWVar18 = (Weapon *)0x0;
  pWVar19 = (Weapon *)0x0;
  pWVar20 = (Weapon *)0x0;
  if (local_e8 != 0xffffffff) {
    pWVar18 = (Weapon *)(**(code **)(*piVar35 + 0x1c))(piVar35,local_e8);
  }
  if (local_e4 != 0xffffffff) {
    pWVar19 = (Weapon *)(**(code **)(*piVar35 + 0x1c))(piVar35,local_e4);
  }
  if (puVar32[1] != 0xffffffff) {
    pWVar20 = (Weapon *)(**(code **)(*piVar35 + 0x1c))(piVar35);
  }
  if ((local_e8 == 0xffffffff) && (local_e4 == 0xffffffff)) {
    *(undefined4 *)(iVar10 + 0x30) = 0xffffff9c;
    uVar3 = (**(code **)(*piStack0000001c + 0x60))();
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_388);
    goto LAB_00699010;
  }
  local_d0 = pWVar19;
  if (pWVar18 != (Weapon *)0x0) {
    local_d0 = pWVar18;
  }
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_364);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_364,0.0,0.0,0.0);
  pBVar21 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(**(code **)(*local_f8 + 0x28))()
  ;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                1);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x10,2);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                0);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21,2);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                2);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x20,2);
  dVar42 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x30,2);
  dVar45 = (double)(float)((double)*pfVar17 + dVar42);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                1);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x10,1);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                0);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21,1);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                2);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x20,1);
  dVar42 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x30,1);
  dVar44 = (double)(float)((double)*pfVar17 + dVar42);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                1);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x10,0);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                0);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21,0);
  dVar43 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar10 + 4),
                                2);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x20,0);
  dVar42 = (double)(float)((double)*pfVar17 * dVar42 + dVar43);
  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (pBVar21 + 0x30,0);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_364,
             (float)((double)*pfVar17 + dVar42),(float)dVar44,(float)dVar45);
  local_e0 = (uint)LZCOUNT((uint)*(byte *)(iVar10 + 0x14)) >> 5;
  uVar9 = local_e0;
  if ((ulonglong)(LZCOUNT((uint)*(byte *)(iVar10 + 0x14)) << 0x20) >> 0x25 != 0) {
    uVar9 = 1;
    if ((local_b8 & 0xff) == 0) {
      local_304 = local_364;
      local_300 = local_360;
      local_2fc = local_35c;
      local_2f8 = local_3a0;
      local_2f4 = local_39c;
      local_2f0 = local_398;
      cVar29 = (**(code **)(*IAIEnvironment::instance + 0x54))
                         (0x3fe8000000000000,IAIEnvironment::instance,uVar2 - 0x2f8,uVar2 - 0x304,
                          uVar2 - 0x388,local_b8 & 0xff,&PTR_LAB_008f55e8,1);
      if (cVar29 != '\0') {
        uVar9 = 0;
      }
    }
  }
  local_e0 = uVar9;
  if (*(char *)(iVar10 + 0x14) != '\0') {
    (**(code **)(*IAITimer::instance + 8))();
  }
  dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
  if ((*puVar32 != local_fc) || (5.0 < (float)(dVar42 - (double)*pfVar28))) {
    pfVar28[1] = 0.0;
    std::
    __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::end();
    std::
    __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::begin();
    std::
    __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::erase(uVar2 - 0x458,pfVar28 + 2,uVar2 - 0x454,uVar2 - 0x450);
    pfVar28[0x12] = -NAN;
    pfVar28[0x13] = -NAN;
    pfVar28[6] = 0.0;
    pfVar28[7] = 0.0;
  }
  dVar42 = 0.0;
  if (*(char *)((int)puVar32 + 0x17) != '\0') {
    local_220 = puVar32[6];
    local_21c = puVar32[7];
    local_218 = puVar32[8];
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2ec);
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (local_110,2);
    dVar43 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (local_110,1);
    dVar42 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (local_110,0);
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2ec,*pfVar17,
               (float)dVar42,(float)dVar43);
    local_22c = local_2ec;
    local_228 = local_2e8;
    local_224 = local_2e4;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_220,
                                  2);
    pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_220,
                                  0);
    ref2::Vec2::Vec2(aVStack_3a8,*pfVar22,*pfVar17);
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_22c,
                                  2);
    pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_22c,
                                  0);
    ref2::Vec2::Vec2(aVStack_3b0,*pfVar22,*pfVar17);
    ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_3b8);
    dVar42 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitude
                               ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)aBStack_3b8);
  }
  uVar34 = 0;
  uVar6 = 1;
  switch(pfVar28[1]) {
  case 0.0:
    uVar34 = 1;
    uVar6 = 0;
    break;
  case 1.4013e-45:
    if (pWVar18 == (Weapon *)0x0) {
      uVar34 = 0;
      uVar6 = 0;
    }
    else {
      fVar26 = pfVar28[5];
      if (fVar26 == 0.0) {
        uVar34 = 0;
        uVar6 = 1;
      }
      else if ((fVar26 == 2.8026e-45) && ((piVar8[4] & 4U) != 0)) {
        if (pWVar20 == (Weapon *)0x0) {
          uVar34 = 1;
        }
        else if (*(char *)(puVar32 + 5) == '\0') {
          uVar34 = 1;
          uVar6 = 0;
        }
        else {
          uVar34 = (ulonglong)
                   (((uint)(byte)(((double)(*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) + 1.0) <
                                  (double)_paVar51) << 3) << 0x1c) >> 0x1f);
        }
      }
      else if ((fVar26 == 1.4013e-45) && ((piVar8[4] & 4U) != 0)) {
        if (pWVar20 == (Weapon *)0x0) {
          uVar34 = 1;
        }
        else if (*(char *)(puVar32 + 5) == '\0') {
          if (*(char *)((int)puVar32 + 0x17) != '\0') {
            ref2::VectorTraits3<float>::getVectorTo(afStack_214,pfVar28 + 0xb,&local_394);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      (aBStack_2e0,afStack_214);
            dVar43 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                             getMagnitudeSqr(aBStack_2e0);
            dVar43 = (double)ref2::sqrt((float)dVar43);
            if (dVar43 <= 10.0) {
              uVar34 = 0;
              if ((local_e0 & 0xff) != 0) {
                bVar30 = true;
                if ((double)(float)puVar32[0xd] <= dVar42) {
                  bVar38 = false;
                  if (((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51) &&
                     ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
                    bVar38 = true;
                  }
                  if (!bVar38) {
                    bVar30 = false;
                  }
                }
                if (bVar30) {
                  uVar34 = 1;
                }
              }
              uVar6 = 1;
            }
            else {
              uVar34 = 1;
              uVar6 = 0;
            }
          }
        }
        else {
          uVar34 = 0;
          if (((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51) &&
             ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
            uVar34 = 1;
          }
        }
      }
      else if (fVar26 == 4.2039e-45) {
        if ((pWVar20 == (Weapon *)0x0) || (pWVar18 == (Weapon *)0x0)) {
          uVar34 = 1;
        }
        else {
          cVar29 = FUN_006955c0(lVar36);
          bVar38 = false;
          bVar30 = false;
          if (((piVar8[4] & 4U) != 0) ||
             ((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51)) {
            bVar30 = true;
          }
          if ((bVar30) && ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
            bVar38 = true;
          }
          if (cVar29 == '\0') {
            if (bVar38) {
              if ((local_e0 & 0xff) == 0) {
                dVar42 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
                dVar43 = (double)(float)(dVar42 * 15.0 + 5.0);
                dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
                if (dVar43 < (double)(float)(dVar42 - (double)*(float *)(iVar10 + 0x18)))
                goto LAB_00696630;
              }
              if (puVar32[2] == 0xffffffff) {
                uVar34 = 0;
                dVar42 = (double)(**(code **)(*piVar14 + 0x14))(piVar14);
                if ((dVar42 <= 0.0) ||
                   (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                  uVar34 = 1;
                }
                if ((uVar34 & 0xff) != 0) {
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::begin();
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::insert(uVar2 - 0x444,pfVar28 + 2,uVar2 - 0x440,pfVar28 + 1);
                }
              }
              else {
                iVar7 = AIPlayer::getNumShotsFired(local_114,pWVar20);
                uVar34 = 0;
                if (((int)puVar32[2] <= iVar7 - (int)pfVar28[0x11]) ||
                   (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                  uVar34 = 1;
                }
                if ((uVar34 & 0xff) != 0) {
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::begin();
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::insert(uVar2 - 0x44c,pfVar28 + 2,uVar2 - 0x448,pfVar28 + 1);
                }
              }
            }
            else {
LAB_00696630:
              uVar34 = 1;
            }
          }
          else {
            pfVar17 = (float *)BBFire::getBBPFeedback(this_04,local_fc);
            dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
            *pfVar17 = (float)dVar42;
            uVar34 = 1;
          }
        }
        uVar6 = (ulonglong)(LZCOUNT((uint)uVar34 & 0xff) << 0x20) >> 0x25;
      }
    }
    break;
  case 2.8026e-45:
    if (pWVar19 == (Weapon *)0x0) {
      uVar34 = 0;
      uVar6 = 0;
    }
    else {
      fVar26 = pfVar28[5];
      if (fVar26 == 0.0) {
        uVar34 = 0;
        uVar6 = 1;
      }
      else if ((fVar26 == 1.4013e-45) && ((piVar8[4] & 4U) != 0)) {
        if (pWVar20 == (Weapon *)0x0) {
          uVar34 = 1;
        }
        else if (*(char *)(puVar32 + 5) == '\0') {
          if (*(char *)((int)puVar32 + 0x17) != '\0') {
            ref2::VectorTraits3<float>::getVectorTo(afStack_208,pfVar28 + 0xb,&local_394);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      (aBStack_2d4,afStack_208);
            dVar43 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                             getMagnitudeSqr(aBStack_2d4);
            dVar43 = (double)ref2::sqrt((float)dVar43);
            if (dVar43 <= 10.0) {
              uVar34 = 1;
              if ((double)(float)puVar32[0xd] <= dVar42) {
                bVar30 = false;
                if (((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51) &&
                   ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
                  bVar30 = true;
                }
                if (!bVar30) {
                  uVar34 = 0;
                }
              }
            }
            else {
              uVar34 = 1;
              uVar6 = 0;
            }
          }
        }
        else {
          uVar34 = 0;
          if (((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51) &&
             ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
            uVar34 = 1;
          }
        }
      }
      else if (fVar26 == 4.2039e-45) {
        if ((pWVar20 == (Weapon *)0x0) || (pWVar19 == (Weapon *)0x0)) {
          uVar34 = 1;
        }
        else {
          cVar29 = FUN_006955c0(lVar36);
          bVar30 = true;
          if ((piVar8[4] & 4U) == 0) {
            bVar38 = false;
            if (((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51) &&
               ((double)_paVar51 < (double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x1c))) {
              bVar38 = true;
            }
            if (!bVar38) {
              bVar30 = false;
            }
          }
          if (cVar29 == '\0') {
            if (bVar30) {
              if (puVar32[2] == 0xffffffff) {
                uVar34 = 0;
                dVar42 = (double)(**(code **)(*piVar14 + 0x14))(piVar14);
                if ((dVar42 <= 0.0) ||
                   (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                  uVar34 = 1;
                }
                if ((uVar34 & 0xff) != 0) {
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::begin();
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::insert(uVar2 - 0x434,pfVar28 + 2,uVar2 - 0x430,pfVar28 + 1);
                }
              }
              else {
                iVar7 = AIPlayer::getNumShotsFired(local_114,pWVar20);
                uVar34 = 0;
                if (((int)puVar32[2] <= iVar7 - (int)pfVar28[0x11]) ||
                   (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                  uVar34 = 1;
                }
                if ((uVar34 & 0xff) != 0) {
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::begin();
                  std::
                  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::insert(uVar2 - 0x43c,pfVar28 + 2,uVar2 - 0x438,pfVar28 + 1);
                }
              }
            }
            else {
              uVar34 = 1;
            }
          }
          else {
            pfVar17 = (float *)BBFire::getBBPFeedback(this_04,local_fc);
            dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
            *pfVar17 = (float)dVar42;
            uVar34 = 1;
          }
        }
        uVar6 = (ulonglong)(LZCOUNT((uint)uVar34 & 0xff) << 0x20) >> 0x25;
      }
    }
    break;
  case 4.2039e-45:
    if (pWVar19 == (Weapon *)0x0) {
      uVar34 = 0;
      uVar6 = 0;
    }
    else {
      fVar26 = pfVar28[5];
      if (fVar26 == 0.0) {
        uVar34 = 0;
        uVar6 = 1;
      }
      else if ((fVar26 == 1.4013e-45) && ((piVar8[4] & 4U) != 0)) {
        if (pWVar20 == (Weapon *)0x0) {
          uVar34 = 1;
        }
        else {
          lVar36 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                             ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                              (uint)pfVar28[0x12]);
          if (lVar36 == 0) {
            iVar7 = 0;
          }
          else if (lVar36 == -0x24) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((int)lVar36 + 0x28);
          }
          piVar35 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
          pAVar23 = (AIObjectCover *)(**(code **)(*piVar35 + 0x98))(piVar35,0);
          puVar24 = (undefined4 *)AIObjectCover::getPortalCenter(pAVar23,(uint)pfVar28[0x13]);
          local_358 = *puVar24;
          local_354 = puVar24[1];
          local_350 = puVar24[2];
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_34c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_34c,0.0,0.0,0.0);
          pBVar21 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                    (**(code **)(*(int *)lVar36 + 0x28))(lVar36);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,1);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,2);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,0);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,2);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,2);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,2);
          dVar43 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,2);
          dVar46 = (double)(float)((double)*pfVar17 + dVar43);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,1);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,1);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,0);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,1);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,2);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,1);
          dVar43 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,1);
          dVar45 = (double)(float)((double)*pfVar17 + dVar43);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,1);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,0);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,0);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,0);
          dVar44 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_358,2);
          dVar43 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,0);
          dVar43 = (double)(float)((double)*pfVar17 * dVar43 + dVar44);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_34c,(float)((double)*pfVar17 + dVar43),(float)dVar45,(float)dVar46);
          ref2::VectorTraits3<float>::getVectorTo
                    (afStack_1fc,(float *)local_110,(float *)aBStack_34c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c8,afStack_1fc);
          local_340 = local_2c8;
          local_33c = local_2c4;
          local_338 = local_2c0;
          dVar43 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           &local_340);
          dVar44 = (double)ref2::abs((float)(dVar43 - 1.0));
          if (1.1920928955078125e-07 <= dVar44) {
            dVar44 = (double)ref2::abs((float)dVar43);
            if (1.1920928955078125e-07 <= dVar44) {
              dVar43 = (double)ref2::sqrt((float)dVar43);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_340,
                         (float)(1.0 / dVar43));
            }
            else {
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_340,0.0,0.0,
                         0.0);
            }
          }
          ref2::VectorTraits3<float>::getVectorTo
                    (afStack_1f0,(float *)(puVar32 + 6),(float *)aBStack_34c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    (aBStack_2bc,afStack_1f0);
          dVar43 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           getMagnitudeSqr(aBStack_2bc);
          dVar43 = (double)ref2::sqrt((float)dVar43);
          uVar34 = 0;
          if ((dVar42 < (double)(float)puVar32[0xd]) ||
             (((0.94 < local_338 * pfVar28[10] + local_340 * pfVar28[8] + local_33c * pfVar28[9] &&
               ((double)*(float *)(*(int *)(pWVar20 + 0xc) + 0x18) < (double)_paVar51)) &&
              ((double)_paVar51 < dVar43)))) {
            uVar34 = 1;
          }
        }
      }
      else if (fVar26 == 4.2039e-45) {
        if ((pWVar20 == (Weapon *)0x0) || (pWVar19 == (Weapon *)0x0)) {
          uVar34 = 1;
        }
        else {
          cVar29 = FUN_006955c0(lVar36);
          if (cVar29 == '\0') {
            if (puVar32[2] == 0xffffffff) {
              uVar34 = 0;
              dVar42 = (double)(**(code **)(*piVar14 + 0x14))(piVar14);
              if ((dVar42 <= 0.0) ||
                 (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                uVar34 = 1;
              }
              if ((uVar34 & 0xff) != 0) {
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::begin();
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::insert(uVar2 - 0x424,pfVar28 + 2,uVar2 - 0x420,pfVar28 + 1);
              }
            }
            else {
              iVar7 = AIPlayer::getNumShotsFired(local_114,pWVar20);
              uVar34 = 0;
              if (((int)puVar32[2] <= iVar7 - (int)pfVar28[0x11]) ||
                 (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                uVar34 = 1;
              }
              if ((uVar34 & 0xff) != 0) {
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::begin();
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::insert(uVar2 - 0x42c,pfVar28 + 2,uVar2 - 0x428,pfVar28 + 1);
              }
            }
          }
          else {
            pfVar17 = (float *)BBFire::getBBPFeedback(this_04,local_fc);
            dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
            *pfVar17 = (float)dVar42;
            uVar34 = 1;
          }
        }
        uVar6 = (ulonglong)(LZCOUNT((uint)uVar34 & 0xff) << 0x20) >> 0x25;
      }
    }
    break;
  case 5.60519e-45:
    if (pWVar19 == (Weapon *)0x0) {
      uVar34 = 0;
      uVar6 = 0;
    }
    else {
      fVar26 = pfVar28[5];
      if (fVar26 == 0.0) {
        uVar34 = 0;
        uVar6 = 1;
      }
      else if ((fVar26 == 1.4013e-45) && ((piVar8[4] & 4U) != 0)) {
        uVar34 = (ulonglong)
                 (((uint)(byte)((dVar42 < (double)(float)puVar32[0xd]) << 3) << 0x1c) >> 0x1f);
      }
      else if (fVar26 == 4.2039e-45) {
        if (pWVar20 == (Weapon *)0x0) {
          uVar34 = 1;
        }
        else {
          cVar29 = FUN_006955c0(lVar36);
          if (cVar29 == '\0') {
            if (puVar32[2] == 0xffffffff) {
              uVar34 = 0;
              dVar42 = (double)(**(code **)(*piVar14 + 0x14))(piVar14);
              if ((dVar42 <= 0.0) ||
                 (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                uVar34 = 1;
              }
              if ((uVar34 & 0xff) != 0) {
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::begin();
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::insert(uVar2 - 0x414,pfVar28 + 2,uVar2 - 0x410,pfVar28 + 1);
              }
            }
            else {
              iVar7 = AIPlayer::getNumShotsFired(local_114,pWVar20);
              uVar34 = 0;
              if (((int)puVar32[2] <= iVar7 - (int)pfVar28[0x11]) ||
                 (iVar7 = (**(code **)(*(int *)pWVar20 + 0x28))(pWVar20), iVar7 == 0)) {
                uVar34 = 1;
              }
              if ((uVar34 & 0xff) != 0) {
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::begin();
                std::
                __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                ::insert(uVar2 - 0x41c,pfVar28 + 2,uVar2 - 0x418,pfVar28 + 1);
              }
            }
          }
          else {
            pfVar17 = (float *)BBFire::getBBPFeedback(this_04,local_fc);
            dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
            *pfVar17 = (float)dVar42;
            uVar34 = 1;
          }
        }
        uVar6 = (ulonglong)(LZCOUNT((uint)uVar34 & 0xff) << 0x20) >> 0x25;
      }
    }
    break;
  case 7.00649e-45:
    if ((pfVar28[5] == 0.0) && ((piVar8[4] & 4U) == 0)) {
      uVar34 = 0;
      uVar6 = 1;
    }
    else if (pfVar28[5] == 1.4013e-45) {
      if ((local_e0 & 0xff) == 0) {
        fVar26 = (float)puVar32[0xd] * 2.0;
      }
      else {
        fVar26 = (float)puVar32[0xd];
      }
      uVar9 = ((uint)(byte)((dVar42 < (double)fVar26) << 3) << 0x1c) >> 0x1f;
      uVar34 = (ulonglong)uVar9;
      if (uVar34 != 0) {
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::begin();
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::insert(uVar2 - 0x40c,pfVar28 + 2,uVar2 - 0x408,pfVar28 + 1);
      }
      uVar6 = (ulonglong)(LZCOUNT(uVar9) << 0x20) >> 0x25;
    }
    break;
  case 8.40779e-45:
    if ((pfVar28[5] == 0.0) && ((piVar8[4] & 4U) == 0)) {
      uVar34 = 0;
      uVar6 = 1;
    }
    else if (pfVar28[5] == 1.4013e-45) {
      uVar9 = ((uint)(byte)((dVar42 < (double)(float)puVar32[0xd]) << 3) << 0x1c) >> 0x1f;
      uVar34 = (ulonglong)uVar9;
      if (uVar34 != 0) {
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::begin();
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::insert(uVar2 - 0x404,pfVar28 + 2,uVar2 - 0x400,pfVar28 + 1);
      }
      uVar6 = (ulonglong)(LZCOUNT(uVar9) << 0x20) >> 0x25;
    }
    break;
  case 9.80909e-45:
    if ((pfVar28[5] == 0.0) && ((piVar8[4] & 4U) == 0)) {
      uVar34 = 0;
      uVar6 = 1;
    }
    else if (pfVar28[5] == 1.4013e-45) {
      uVar9 = ((uint)(byte)((dVar42 < (double)(float)puVar32[0xd]) << 3) << 0x1c) >> 0x1f;
      uVar34 = (ulonglong)uVar9;
      if (uVar34 != 0) {
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::begin();
        std::
        __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
        ::insert(uVar2 - 0x3fc,pfVar28 + 2,uVar2 - 0x3f8,pfVar28 + 1);
      }
      uVar6 = (ulonglong)(LZCOUNT(uVar9) << 0x20) >> 0x25;
    }
  }
  if (uVar6 == 0) {
    pfVar28[1] = 0.0;
    pfVar28[5] = 0.0;
  }
  while (8 < (uint)pfVar28[2]) {
    puVar24 = (undefined4 *)
              std::
              __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
              ::tail((__list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                      *)(pfVar28 + 2));
    std::
    __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::__pointer2iterator(a_Stack_3f0,(node *)*puVar24);
    std::
    __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::erase(uVar2 - 0x3f4,pfVar28 + 2,uVar2 - 0x3f0);
  }
  pfVar17 = (float *)pfVar28[4];
  local_1a8[0] = 0;
  local_1a8[1] = 0;
  local_1a8[2] = 0;
  local_1a8[3] = 0;
  local_1a8[4] = 0;
  local_1a8[5] = 0;
  local_1a8[6] = 0;
  local_1a8[7] = 0;
  while (pfVar17 != pfVar28 + 3) {
    pfVar22 = pfVar17 + 2;
    pfVar17 = (float *)pfVar17[1];
    local_1a8[(int)*pfVar22] = local_1a8[(int)*pfVar22] + 1;
  }
  local_1a8[8] = 1;
  local_1a8[10] = 3;
  local_1a8[9] = 2;
  local_1a8[0xb] = 4;
  local_1a8[0xc] = 7;
  fVar33 = 0.0;
  bVar38 = false;
  local_1a8[0xd] = 6;
  local_1a8[0xe] = 5;
  dVar42 = (double)(**(code **)(*IAITimer::instance + 8))();
  fVar26 = pfVar28[1];
  bVar30 = false;
  bVar37 = pfVar28[7] <= (float)(dVar42 - (double)pfVar28[6]);
  local_dc = (~((int)fVar26 - 2U) | 2) - (2 - ((int)fVar26 - 2U) >> 1) >> 0x1f;
  local_d8 = (uint)LZCOUNT(1 - (int)fVar26) >> 5;
  if (((int)fVar26 - 5U < 3) && ((piVar8[4] & 4U) != 0)) {
    bVar30 = true;
  }
  uVar6 = (ulonglong)(LZCOUNT(fVar26) << 0x20) >> 0x25;
  bVar1 = false;
  iVar7 = local_1a8[3] + local_1a8[4] + local_1a8[2];
  if ((iVar7 < 2) && ((iVar7 < 1 || (2 < *(int *)((int)pfVar28[4] + 8) - 2U)))) {
    bVar1 = true;
  }
  dVar44 = 4503601774854144.0;
  local_c8 = local_1a8[1];
  uStack_12c = local_1a8[1] ^ 0x80000000;
  local_c4 = local_1a8[5];
  local_c0 = local_1a8[7];
  dVar49 = 0.5;
  dVar43 = (double)((float)((double)(CONCAT44(local_130,local_1a8[1]) ^ 0x80000000) -
                           4503601774854144.0) * 0.1);
  uVar31 = (ulonglong)(uint)local_1a8[6];
  dVar42 = 1.0;
  lVar36 = uVar2 - 0x188;
  dVar50 = 0.0;
  dVar47 = 4503599627370496.0;
  dVar48 = 2.0;
  local_d4 = 0;
  dVar46 = 10.0;
  dVar45 = 5.0;
  do {
    if (bVar38) break;
    pfVar17 = (float *)lVar36;
    if (*pfVar17 == 0.0) break;
    switch(*pfVar17) {
    case 1.4013e-45:
      if ((pWVar18 != (Weapon *)0x0) && ((local_d8 & 0xff) == 0)) {
        dVar39 = 1.0;
        if (0 < (int)local_c8) {
          dVar39 = (double)(float)(1.0 / dVar43);
        }
        if (bVar30) {
          dVar39 = (double)(float)(dVar39 / dVar45);
        }
        if ((local_dc != 0) && (pfVar28[5] == 4.2039e-45)) {
          dVar39 = 0.0;
        }
        fVar26 = *pfVar17;
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
      break;
    case 2.8026e-45:
      if ((((pWVar19 != (Weapon *)0x0) && (bVar37)) && ((bVar30 || (uVar6 != 0)))) &&
         ((bVar1 || (pWVar18 == (Weapon *)0x0)))) {
        bVar38 = true;
        if ((local_b8 & 0xff) == 0) {
          pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    (**(code **)(*(int *)pWVar19 + 0x3c))(pWVar19);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_2b0);
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,2);
          dVar40 = (double)*pfVar22;
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,1);
          dVar39 = (double)*pfVar22;
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_2b0,*pfVar22,(float)dVar39,(float)dVar40);
          cVar29 = (**(code **)(*IAIEnvironment::instance + 0x58))
                             (IAIEnvironment::instance,pWVar19,uVar2 - 0x2b0,uVar2 - 0x364,
                              uVar2 - 0x388);
          if (cVar29 == '\0') {
            bVar38 = false;
          }
        }
        dVar39 = 0.5;
        if (!bVar38) {
          dVar39 = (double)(float)(0.5 / dVar46);
        }
        fVar26 = *pfVar17;
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
      break;
    case 4.2039e-45:
      if (((((pWVar19 != (Weapon *)0x0) && (bVar37)) && (local_ec != 0)) &&
          ((bVar30 || (uVar6 != 0)))) && ((bVar1 || (pWVar18 == (Weapon *)0x0)))) {
        piVar35 = *(int **)(*(int *)(local_ec + 4) + 0x20);
        pAVar23 = (AIObjectCover *)(**(code **)(*piVar35 + 0x98))(piVar35,0);
        uStack_124 = AIObjectCover::getPortalCount(pAVar23);
        fVar26 = *pfVar17;
        dVar39 = (double)(float)(dVar42 * (double)(float)((double)CONCAT44(local_128,uStack_124) -
                                                         dVar47));
        dVar39 = (double)(float)(dVar42 - (double)(float)(dVar42 / (double)(float)((double)(float)(
                                                  dVar48 * dVar39) * dVar39 + dVar42)));
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
      break;
    case 5.60519e-45:
      if (((pWVar19 != (Weapon *)0x0) && (bVar37)) &&
         (((bVar30 || (uVar6 != 0)) && ((bVar1 || (pWVar18 == (Weapon *)0x0)))))) {
        local_334 = *(float *)(iVar10 + 0x1c);
        local_330 = *(float *)(iVar10 + 0x20);
        local_32c = *(float *)(iVar10 + 0x24);
        ref2::operator*(5.0,(BaseVector3 *)&local_2a4);
        local_334 = local_334 - local_2a4;
        local_330 = local_330 - local_2a0;
        local_32c = local_32c - local_29c;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_334);
        local_cc = 1;
        if ((local_b8 & 0xff) == 0) {
          pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    (**(code **)(*(int *)pWVar19 + 0x3c))(pWVar19);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_298);
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,2);
          dVar39 = (double)*pfVar22;
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,1);
          dVar40 = (double)*pfVar22;
          pfVar22 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar16,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_298,*pfVar22,(float)dVar40,(float)dVar39);
          cVar29 = (**(code **)(*IAIEnvironment::instance + 0x58))
                             (IAIEnvironment::instance,pWVar19,uVar2 - 0x298,uVar2 - 0x334,
                              uVar2 - 0x388);
          if (cVar29 == '\0') {
            local_cc = 0;
          }
        }
        if ((local_cc & 0xff) != 0) {
          fVar26 = *pfVar17;
          if (fVar33 == 0.0) {
            fVar33 = fVar26;
          }
          dVar39 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
          bVar38 = dVar39 < dVar49;
          if (bVar38) {
            fVar33 = fVar26;
          }
        }
      }
      break;
    case 7.00649e-45:
      if ((((piVar8[4] & 4U) != 0) && ((local_e0 & 0xff) == 0)) &&
         ((uVar6 != 0 && (dVar42 < dVar41)))) {
        dVar39 = 0.30000001192092896;
        uStack_12c = local_c4 ^ 0x80000000;
        if (dVar50 < (double)(float)((double)(CONCAT44(local_130,local_c4) ^ 0x80000000) - dVar44))
        {
          dVar39 = (double)(0.3 / (float)((double)(CONCAT44(local_128,local_c4) ^ 0x80000000) -
                                         dVar44));
          uStack_124 = uStack_12c;
        }
        fVar26 = *pfVar17;
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
      break;
    case 8.40779e-45:
      if ((((piVar8[4] & 4U) != 0) && (local_ec != 0)) && (uVar6 != 0)) {
        uVar9 = (uint)uVar31;
        dVar39 = 0.4000000059604645;
        if (0 < (int)uVar9) {
          uStack_12c = uVar9 ^ 0x80000000;
          dVar39 = (double)(0.4 / (float)((double)(CONCAT44(local_130,uVar9) ^ 0x80000000) - dVar44)
                           );
        }
        fVar26 = *pfVar17;
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
      break;
    case 9.80909e-45:
      if ((((piVar8[4] & 4U) != 0) && (local_104 != 0)) && (uVar6 != 0)) {
        piVar35 = *(int **)(*(int *)(local_104 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar35 + 0x98))(piVar35,0);
        dVar39 = (double)*(float *)(*(int *)(iVar7 + 8) + 8);
        dVar39 = (double)(float)(dVar42 - (double)(float)(dVar42 / (double)(float)(dVar39 * dVar39 +
                                                                                  dVar42)));
        if (0 < (int)uVar31) {
          uStack_124 = local_c0 ^ 0x80000000;
          dVar39 = (double)(float)(dVar39 / (double)(float)((double)(CONCAT44(local_128,local_c0) ^
                                                                    0x80000000) - dVar44));
        }
        fVar26 = *pfVar17;
        if (fVar33 == 0.0) {
          fVar33 = fVar26;
        }
        dVar40 = (double)ref2::Random::getUniform((Random *)&ref2::Rand,0.0,1.0);
        bVar38 = dVar40 < dVar39;
        if (bVar38) {
          fVar33 = fVar26;
        }
      }
    }
    lVar36 = lVar36 + 4;
    local_d4 = local_d4 + 1;
  } while (local_d4 < 7);
  if ((bVar38) || (pfVar28[1] == 0.0)) {
    pfVar28[1] = fVar33;
    uVar34 = 1;
    pfVar28[5] = 0.0;
  }
  dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
  *pfVar28 = (float)dVar41;
  lVar36 = uVar2 - 0x150;
  local_168 = *puVar32;
  local_164 = puVar32[1];
  local_160 = puVar32[2];
  local_15c = *(undefined1 *)(puVar32 + 3);
  local_158 = puVar32[4];
  local_154 = *(byte *)(puVar32 + 5);
  local_153 = *(char *)((int)puVar32 + 0x15);
  local_152 = *(char *)((int)puVar32 + 0x16);
  local_151 = *(byte *)((int)puVar32 + 0x17);
  ref2::Vec3::Vec3((Vec3 *)lVar36,(Vec3 *)(puVar32 + 6));
  local_144 = *(undefined1 *)(puVar32 + 9);
  local_143 = *(undefined1 *)((int)puVar32 + 0x25);
  local_142 = *(char *)((int)puVar32 + 0x26);
  this_03 = (Vec3 *)(uVar2 - 0x140);
  ref2::Vec3::Vec3(this_03,(Vec3 *)(puVar32 + 10));
  local_134 = (float)puVar32[0xd];
  local_168 = local_fc;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (local_110,2);
  dVar42 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (local_110,1);
  dVar41 = (double)*pfVar17;
  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                               (local_110,0);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)lVar36,*pfVar17,(float)dVar41,
             (float)dVar42);
  cVar29 = (char)local_100;
  switch(pfVar28[1]) {
  case 0.0:
    local_151 = 0;
    local_143 = 0;
    local_164 = 0xffffffff;
    break;
  case 1.4013e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 2.8026e-45) {
      if ((int)fVar26 < 2) {
        if (fVar26 == 0.0) {
          uVar34 = 1;
          if (local_10c != (int *)0x0) {
            local_160 = 0;
            uVar34 = 1;
            local_164 = local_e8;
            local_142 = '\0';
            local_143 = 1;
            local_153 = '\0';
            local_154 = 1;
            local_151 = 0;
            local_144 = 1;
            pfVar28[5] = 1.4013e-45;
            pfVar28[0xb] = local_394;
            pfVar28[0xc] = local_390;
            pfVar28[0xd] = local_38c;
            local_152 = cVar29;
          }
        }
        else if ((int)fVar26 < 0) break;
        if ((uVar34 & 0xff) != 0) {
          local_164 = local_e8;
          if (**(char **)(pWVar18 + 0xc) == '\0') {
            dVar41 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
            dVar41 = dVar41 * 3.0 + 2.0;
          }
          else {
            uVar9 = *(uint *)(*(char **)(pWVar18 + 0xc) + 0x10);
            uStack_12c = uVar9 ^ 0x80000000;
            dVar41 = (double)(float)((double)(CONCAT44(local_130,uVar9) ^ 0x80000000) -
                                    4503601774854144.0);
            if (1.0 <= dVar41) {
              dVar42 = 10.0;
              if (dVar41 < 10.0) {
                dVar42 = dVar41;
              }
            }
            else {
              dVar42 = 10.0;
            }
            dVar41 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
            dVar41 = (double)(float)(dVar42 - 1.0) * dVar41 + 1.0;
          }
          local_160 = (uint)dVar41;
          local_120 = (longlong)(int)local_160;
          local_152 = (char)local_100;
          local_151 = 0;
          local_154 = (byte)((byte)(-ZEXT48(local_10c) >> 0x18) | (byte)((uint)local_10c >> 0x18))
                      >> 7;
          local_142 = '\0';
          local_153 = '\0';
          local_143 = 1;
          FUN_00694378(uVar2 - 0x15c,uVar2 - 0x158,lVar4,local_f8,local_364,local_360,local_35c,
                       local_b8 & 0xff);
          pfVar28[5] = 4.2039e-45;
          pfVar28[0xb] = local_394;
          pfVar28[0xc] = local_390;
          pfVar28[0xd] = local_38c;
          fVar26 = (float)AIPlayer::getNumShotsFired(local_114,pWVar18);
          pfVar28[0x11] = fVar26;
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[0x14] = (float)dVar41;
          uVar34 = 0;
        }
      }
      else if (3 < (int)fVar26) break;
      if ((uVar34 & 0xff) == 0) {
        local_153 = '\0';
      }
      else {
        pfVar28[5] = 0.0;
      }
    }
    fVar26 = *(float *)(*(int *)(pWVar18 + 0xc) + 0x18) + 1.0;
    dVar41 = (double)(fVar26 * fVar26);
    if (local_10c != (int *)0x0) {
      ref2::VectorTraits3<float>::getVectorTo(afStack_1e4,(float *)local_110,&local_394);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_28c,afStack_1e4);
      if ((double)(local_284 * local_284 + local_28c * local_28c + local_288 * local_288) < dVar41)
      {
        dVar41 = (double)(*(float *)(*(int *)(pWVar18 + 0xc) + 0x18) * 2.0 + 5.0);
        if (pfVar28[5] == 2.8026e-45) {
          ref2::VectorTraits3<float>::getVectorTo(afStack_1d8,(float *)(puVar32 + 10),&local_394);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_280,afStack_1d8);
          if (local_278 * local_278 + local_280 * local_280 + local_27c * local_27c <=
              (float)(dVar41 * 0.75)) goto LAB_00697fa8;
          fVar26 = (float)puVar32[7];
          pfVar28[0xe] = (float)puVar32[6];
          pfVar28[0xf] = fVar26;
          pfVar28[0x10] = (float)puVar32[8];
          local_150 = (float)puVar32[6];
          local_14c = (float)puVar32[7];
          local_148 = (float)puVar32[8];
        }
        else {
LAB_00697fa8:
          iVar7 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                            (*(int **)(local_10c[1] + 0x20),2);
          local_274 = local_394;
          local_270 = local_390;
          local_26c = local_38c;
          calculateAwayPosition
                    (pPStack00000018,(Pos3 *)local_110,(int)&local_274,
                     *(Vec3 **)(*(int *)(iVar7 + 0x14) + 4),(float)dVar41);
          pfVar28[0xe] = local_150;
          pfVar28[0xf] = local_14c;
          pfVar28[0x10] = local_148;
          local_153 = '\x01';
          pfVar28[5] = 2.8026e-45;
        }
        local_142 = '\x01';
        uVar34 = 0;
        break;
      }
    }
    if (pfVar28[5] == 2.8026e-45) {
      pfVar28[5] = 0.0;
      uVar34 = 1;
      local_153 = '\0';
    }
    break;
  case 2.8026e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 2.8026e-45) {
      if ((int)fVar26 < 2) {
        if (fVar26 == 0.0) {
          uVar34 = 1;
          if (local_10c != (int *)0x0) {
            local_160 = 0;
            uVar34 = 1;
            local_164 = local_e4;
            local_142 = '\0';
            local_143 = 0;
            local_144 = 1;
            pfVar28[5] = 1.4013e-45;
            pfVar28[0xb] = local_394;
            pfVar28[0xc] = local_390;
            pfVar28[0xd] = local_38c;
            local_152 = cVar29;
          }
        }
        else if ((int)fVar26 < 0) break;
        if ((uVar34 & 0xff) != 0) {
          local_151 = 0;
          local_160 = 1;
          local_164 = local_e4;
          local_142 = '\0';
          local_154 = (byte)((byte)(-ZEXT48(local_10c) >> 0x18) | (byte)((uint)local_10c >> 0x18))
                      >> 7;
          local_143 = 0;
          pfVar28[5] = 4.2039e-45;
          pfVar28[0xb] = local_394;
          pfVar28[0xc] = local_390;
          pfVar28[0xd] = local_38c;
          local_152 = cVar29;
          fVar26 = (float)AIPlayer::getNumShotsFired(local_114,pWVar19);
          pfVar28[0x11] = fVar26;
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[6] = (float)dVar41;
          dVar41 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
          pfVar28[7] = (float)(dVar41 * 5.0 + 5.0);
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[0x14] = (float)dVar41;
          uVar34 = 0;
        }
      }
      else if (3 < (int)fVar26) break;
      if ((uVar34 & 0xff) != 0) {
        pfVar28[5] = 0.0;
      }
    }
    break;
  case 4.2039e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 2.8026e-45) {
      if ((int)fVar26 < 2) {
        if (fVar26 == 0.0) {
          pfVar28[0x12] = local_f4;
          uVar34 = 1;
          fVar26 = (float)FUN_006945b0(lVar4,pWVar19,0,0,local_f8,local_f0,local_ec);
          pfVar28[0x13] = fVar26;
          if (local_10c != (int *)0x0) {
            local_160 = 0;
            local_164 = local_e4;
            local_142 = '\0';
            local_151 = 1;
            local_154 = 0;
            local_152 = '\0';
            local_143 = 0;
            cVar29 = FUN_006949e8(lVar36,pfVar28 + 8,lVar4,local_10c,pWVar19,local_f8,local_f0,
                                  local_ec);
            local_144 = 0;
            if (cVar29 == '\0') {
              pfVar28[5] = 0.0;
              uVar34 = 1;
              break;
            }
            pfVar28[5] = 1.4013e-45;
            pfVar28[0xb] = local_394;
            pfVar28[0xc] = local_390;
            pfVar28[0xd] = local_38c;
            uVar34 = (ulonglong)(LZCOUNT((uint)local_151) << 0x20) >> 0x25;
          }
        }
        else if ((int)fVar26 < 0) break;
        if ((uVar34 & 0xff) != 0) {
          lVar36 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                             ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                              (uint)pfVar28[0x12]);
          if (lVar36 == 0) {
            iVar7 = 0;
          }
          else if (lVar36 == -0x24) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((int)lVar36 + 0x28);
          }
          local_160 = 1;
          local_164 = local_e4;
          local_151 = 1;
          local_142 = '\x01';
          local_152 = '\0';
          local_154 = 0;
          local_143 = 0;
          piVar8 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
          pAVar23 = (AIObjectCover *)(**(code **)(*piVar8 + 0x98))(piVar8,0);
          puVar24 = (undefined4 *)AIObjectCover::getPortalCenter(pAVar23,(uint)pfVar28[0x13]);
          local_328 = *puVar24;
          local_324 = puVar24[1];
          local_320 = puVar24[2];
          pBVar21 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                    (**(code **)(*(int *)lVar36 + 0x28))(lVar36);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,1);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,2);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,0);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,2);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,2);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,2);
          dVar41 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,2);
          dVar44 = (double)(float)((double)*pfVar17 + dVar41);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,1);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,1);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,0);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,1);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,2);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,1);
          dVar41 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,1);
          dVar43 = (double)(float)((double)*pfVar17 + dVar41);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,1);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x10,0);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,0);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21,0);
          dVar42 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_328,2);
          dVar41 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x20,0);
          dVar41 = (double)(float)((double)*pfVar17 * dVar41 + dVar42);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar21 + 0x30,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this_03,
                     (float)((double)*pfVar17 + dVar41),(float)dVar43,(float)dVar44);
          pfVar28[5] = 4.2039e-45;
          pfVar28[0xb] = local_394;
          pfVar28[0xc] = local_390;
          pfVar28[0xd] = local_38c;
          fVar26 = (float)AIPlayer::getNumShotsFired(local_114,pWVar19);
          pfVar28[0x11] = fVar26;
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[6] = (float)dVar41;
          dVar41 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
          pfVar28[7] = (float)(dVar41 * 5.0 + 5.0);
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[0x14] = (float)dVar41;
          uVar34 = 0;
        }
      }
      else if (3 < (int)fVar26) break;
      if ((uVar34 & 0xff) != 0) {
        pfVar28[5] = 0.0;
      }
    }
    break;
  case 5.60519e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 2.8026e-45) {
      if ((int)fVar26 < 2) {
        if (fVar26 == 0.0) {
          uVar34 = 1;
          if (local_10c != (int *)0x0) {
            local_160 = 0;
            local_164 = local_e4;
            local_142 = '\0';
            local_154 = 0;
            local_152 = '\0';
            local_143 = 0;
            local_151 = FUN_00695200(lVar36,uVar2 - 0x140,lVar4,local_10c,pWVar19,local_f8,
                                     iVar10 + 0x1c);
            local_144 = 0;
            pfVar28[5] = 1.4013e-45;
            pfVar28[0xb] = local_394;
            pfVar28[0xc] = local_390;
            pfVar28[0xd] = local_38c;
            uVar34 = (ulonglong)(LZCOUNT((uint)local_151) << 0x20) >> 0x25;
          }
        }
        else if ((int)fVar26 < 0) break;
        if ((uVar34 & 0xff) != 0) {
          local_154 = 0;
          local_164 = local_e4;
          local_160 = 1;
          local_142 = '\x01';
          local_152 = '\0';
          local_143 = 0;
          pfVar28[5] = 4.2039e-45;
          pfVar28[0xb] = local_394;
          pfVar28[0xc] = local_390;
          pfVar28[0xd] = local_38c;
          fVar26 = (float)AIPlayer::getNumShotsFired(local_114,pWVar19);
          pfVar28[0x11] = fVar26;
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[6] = (float)dVar41;
          dVar41 = (double)ref2::Random::getUniform((Random *)&ref2::Rand);
          pfVar28[7] = (float)(dVar41 * 5.0 + 5.0);
          dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
          pfVar28[0x14] = (float)dVar41;
          uVar34 = 0;
        }
      }
      else if (3 < (int)fVar26) break;
      if ((uVar34 & 0xff) != 0) {
        pfVar28[5] = 0.0;
      }
    }
    break;
  case 7.00649e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 1.4013e-45) {
      if ((0 < (int)fVar26) || ((int)fVar26 < 0)) break;
      uVar34 = 1;
      if (local_10c != (int *)0x0) {
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3e8);
        pPVar25 = (Pos3 *)(**(code **)(*local_f8 + 0x1c))();
        ref2::pos3ToPos2XZ(pPVar25,(Pos2 *)aBStack_3e8);
        local_164 = local_e4;
        if (local_e8 != 0xffffffff) {
          local_164 = local_e8;
        }
        local_160 = 0;
        uVar34 = 0;
        local_142 = '\0';
        local_151 = 0;
        local_154 = 1;
        local_152 = (char)local_100;
        local_143 = 1;
        local_144 = 0;
        pfVar28[5] = 1.4013e-45;
        pfVar28[0xb] = local_394;
        pfVar28[0xc] = local_390;
        pfVar28[0xd] = local_38c;
      }
    }
    if ((uVar34 & 0xff) != 0) {
      pfVar28[5] = 0.0;
    }
    break;
  case 8.40779e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 1.4013e-45) {
      if ((0 < (int)fVar26) || ((int)fVar26 < 0)) break;
      uVar34 = 1;
      pfVar28[0x12] = local_f4;
      fVar26 = (float)FUN_006945b0(lVar4,local_d0,0,0,local_f8,local_f0,local_ec);
      pfVar28[0x13] = fVar26;
      if (local_10c != (int *)0x0) {
        local_164 = local_e8;
        if (local_e4 != 0xffffffff) {
          local_164 = local_e4;
        }
        local_160 = 0;
        local_142 = '\0';
        local_151 = 1;
        local_154 = 0;
        local_152 = '\0';
        local_143 = 0;
        cVar29 = FUN_006949e8(lVar36,pfVar28 + 8,lVar4,local_10c,local_d0,local_f8,local_f0,local_ec
                             );
        if (cVar29 == '\0') {
          pfVar28[5] = 0.0;
          uVar34 = 1;
          break;
        }
        local_144 = 0;
        pfVar28[5] = 1.4013e-45;
        pfVar28[0xb] = local_394;
        pfVar28[0xc] = local_390;
        pfVar28[0xd] = local_38c;
        uVar34 = (ulonglong)(LZCOUNT((uint)local_151) << 0x20) >> 0x25;
      }
    }
    if ((uVar34 & 0xff) != 0) {
      pfVar28[5] = 0.0;
    }
    break;
  case 9.80909e-45:
    fVar26 = pfVar28[5];
    if (fVar26 != 1.4013e-45) {
      if ((0 < (int)fVar26) || ((int)fVar26 < 0)) break;
      uVar34 = 1;
      pfVar28[0x12] = local_f4;
      fVar26 = (float)FUN_006945b0(lVar4,local_d0,local_108,local_104,local_f8,0,0);
      pfVar28[0x13] = fVar26;
      if (local_10c != (int *)0x0) {
        local_164 = local_e8;
        if (local_e4 != 0xffffffff) {
          local_164 = local_e4;
        }
        local_160 = 0;
        local_142 = '\0';
        local_154 = 0;
        local_143 = 0;
        local_152 = '\0';
        local_151 = FUN_00694f50(lVar36,lVar4,local_10c,local_108,local_104,local_d0,local_f8,
                                 pfVar28[0x13]);
        local_144 = 0;
        pfVar28[5] = 1.4013e-45;
        pfVar28[0xb] = local_394;
        pfVar28[0xc] = local_390;
        pfVar28[0xd] = local_38c;
        uVar34 = (ulonglong)(LZCOUNT((uint)local_151) << 0x20) >> 0x25;
      }
    }
    if ((uVar34 & 0xff) != 0) {
      pfVar28[5] = 0.0;
    }
  }
  if ((uVar34 & 0xff) == 0) {
    uVar27 = (**(code **)(*piStack0000001c + 0x60))();
    uVar6 = 1;
    if (((ulonglong)(LZCOUNT(uVar27) << 0x20) >> 0x25 == 0) &&
       (iVar7 = (**(code **)(*piStack0000001c + 0x60))(),
       *(int *)(iVar7 + 0x10) == *(int *)(pPStack00000018 + 8))) {
      uVar6 = 0;
    }
    bVar30 = false;
    if (((uVar6 & 0xff) != 0) || (*puVar32 != local_168)) {
      bVar30 = true;
    }
    bVar38 = false;
    if ((bVar30) || (puVar32[1] != local_164)) {
      bVar38 = true;
    }
    bVar30 = true;
    if (!bVar38) {
      bVar38 = false;
      if ((puVar32[2] == 0) && (local_160 != 0)) {
        bVar38 = true;
      }
      if (!bVar38) {
        bVar30 = false;
      }
    }
    bVar38 = false;
    if ((bVar30) || (*(char *)((int)puVar32 + 0x16) != local_152)) {
      bVar38 = true;
    }
    bVar37 = true;
    bVar30 = false;
    if ((bVar38) || ((*(char *)((int)puVar32 + 0x26) == '\0' && (local_142 != '\0')))) {
      bVar30 = true;
    }
    if (!bVar30) {
      uVar6 = 0;
      bVar30 = false;
      if ((*(char *)((int)puVar32 + 0x26) != '\0') && (local_142 != '\0')) {
        bVar30 = true;
      }
      if (bVar30) {
        ref2::VectorTraits3<float>::getVectorTo(afStack_1cc,(float *)(puVar32 + 10),&local_140);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_268,afStack_1cc);
        if (0.25 < local_260 * local_260 + local_268 * local_268 + local_264 * local_264) {
          uVar6 = 1;
        }
      }
      if ((uVar6 & 0xff) == 0) {
        bVar37 = false;
      }
    }
    bVar38 = true;
    bVar30 = false;
    if ((bVar37) || ((*(char *)((int)puVar32 + 0x17) == '\0' && (local_151 != 0)))) {
      bVar30 = true;
    }
    if (!bVar30) {
      uVar6 = 0;
      bVar30 = false;
      if ((*(char *)((int)puVar32 + 0x17) != '\0') && (local_151 != 0)) {
        bVar30 = true;
      }
      if (bVar30) {
        ref2::VectorTraits3<float>::getVectorTo(afStack_1c0,(float *)(puVar32 + 6),&local_150);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_25c,afStack_1c0);
        if (0.25 < local_254 * local_254 + local_25c * local_25c + local_258 * local_258) {
          uVar6 = 1;
        }
      }
      if ((uVar6 & 0xff) == 0) {
        bVar38 = false;
      }
    }
    bVar30 = false;
    if ((bVar38) || (*(char *)((int)puVar32 + 0x15) != local_153)) {
      bVar30 = true;
    }
    bVar38 = true;
    if (!bVar30) {
      uVar6 = 0;
      if (pWVar18 != (Weapon *)0x0) {
        dVar41 = (double)*(float *)(*(int *)(pWVar18 + 0xc) + 0x18);
        ref2::VectorTraits3<float>::getVectorTo(afStack_1b4,(float *)(puVar32 + 6),&local_150);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_250,afStack_1b4);
        if (local_248 * local_248 + local_250 * local_250 + local_24c * local_24c <
            (float)(dVar41 * 1.5499999523162842 + 1.0)) {
          uVar6 = 1;
        }
      }
      if ((uVar6 & 0xff) == 0) {
        bVar38 = false;
      }
    }
    if (bVar38) {
      if (local_151 != 0) {
        dVar41 = (double)local_148;
        dVar42 = (double)local_150;
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3d0);
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  (aBStack_3d0,(float)dVar42,(float)dVar41);
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3d8);
        pfVar28 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                     (aBStack_3d0,1);
        dVar41 = (double)*pfVar28;
        pfVar28 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                     (aBStack_3d0,0);
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  (aBStack_3d8,*pfVar28,(float)dVar41);
        iVar7 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                          (*(int **)(local_10c[1] + 0x20),2);
        cVar29 = (**(code **)(*IAIPathfinding::instance + 0x78))
                           (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),
                            uVar2 - 0x3d8);
        if (cVar29 == '\0') {
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3e0);
          dVar41 = (double)*(float *)(local_110 + 8);
          dVar42 = (double)*(float *)local_110;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3c0);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_3c0,(float)dVar42,(float)dVar41);
          dVar41 = (double)local_148;
          dVar42 = (double)local_150;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3c8);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_3c8,(float)dVar42,(float)dVar41);
          iVar7 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                            (*(int **)(local_10c[1] + 0x20),2);
          (**(code **)(*IAIPathfinding::instance + 0x54))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),
                     uVar2 - 0x3c8,uVar2 - 0x3c0,uVar2 - 0x3e0);
          local_150 = local_3e0;
          local_148 = local_3dc;
        }
      }
      dVar41 = (double)(**(code **)(*local_118 + 0x28))();
      dVar42 = (double)(**(code **)(*piStack0000001c + 0xf8))();
      local_134 = (float)(dVar42 + dVar41);
      iVar7 = *(int *)(pPStack00000018 + 0x1c);
      *(uint *)(iVar7 + local_bc) = local_168;
      iVar7 = iVar7 + local_bc;
      *(uint *)(iVar7 + 4) = local_164;
      *(uint *)(iVar7 + 8) = local_160;
      *(undefined1 *)(iVar7 + 0xc) = local_15c;
      *(uint *)(iVar7 + 0x10) = local_158;
      *(byte *)(iVar7 + 0x14) = local_154;
      *(char *)(iVar7 + 0x15) = local_153;
      *(char *)(iVar7 + 0x16) = local_152;
      *(byte *)(iVar7 + 0x17) = local_151;
      *(float *)(iVar7 + 0x18) = local_150;
      *(float *)(iVar7 + 0x1c) = local_14c;
      *(float *)(iVar7 + 0x20) = local_148;
      *(undefined1 *)(iVar7 + 0x24) = local_144;
      *(undefined1 *)(iVar7 + 0x25) = local_143;
      *(char *)(iVar7 + 0x26) = local_142;
      *(float *)(iVar7 + 0x28) = local_140;
      *(undefined4 *)(iVar7 + 0x2c) = local_13c;
      *(undefined4 *)(iVar7 + 0x30) = local_138;
      *(float *)(iVar7 + 0x34) = local_134;
      uVar3 = createPlanInternal(pPStack00000018,piStack0000001c,local_b8 & 0xff);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_388);
    }
    else {
      uVar3 = (**(code **)(*piStack0000001c + 0x60))();
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_388);
    }
  }
  else {
    iVar7 = (**(code **)(*piStack0000001c + 0x60))();
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*piStack0000001c + 0x60))();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*piStack0000001c + 100))(piStack0000001c,0);
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_388);
    uVar3 = 0;
  }
LAB_00699010:
  FUN_007a44f8(uVar3);
  return;
}


