/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2d::createPlan
 * Entry: 006816a8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00682074) */
/* dice::bf::ai::BBPFire2d::createPlan(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPFire2d::createPlan(BBPFire2d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  float fVar8;
  bool bVar9;
  BAPVariable *pBVar10;
  ulonglong uVar11;
  BAPIWFire *pBVar59;
  BAPConWeaponMagAmmo *pBVar60;
  BAPATrigger *pBVar61;
  BAPFlowCIf *pBVar62;
  BAPAResetControls *pBVar63;
  BAPWrapperWeapon *pBVar64;
  BAPATriggerContinously *pBVar65;
  BAPANotifyBot *pBVar66;
  int iVar19;
  int iVar20;
  ulonglong uVar12;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  BAPCondition *pBVar27;
  int iVar28;
  undefined8 uVar13;
  undefined8 uVar14;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar29;
  char cVar39;
  int *piVar30;
  int iVar31;
  int iVar32;
  BAPContext *this_01;
  BAPVariable<dice::bf::ai::Weapon*> *this_02;
  BAPVariable<unsigned_int> *this_03;
  Pos3 *pPVar33;
  ulonglong uVar15;
  BAPVariable<int> *pBVar34;
  undefined4 *puVar35;
  ulonglong uVar16;
  ulonglong uVar17;
  BAPCombinerSerial *this_04;
  ulonglong uVar18;
  BAPCombinerParallel *pBVar36;
  BAPVariable<float> *this_05;
  float *pfVar37;
  BAPVariable *pBVar38;
  BotMain *pBVar67;
  Bot *pBVar40;
  Weapon *pWVar41;
  BotScriptVariable **ppBVar42;
  ulong uVar43;
  char *pcVar44;
  longlong lVar45;
  ulonglong uVar46;
  undefined4 uVar47;
  BAPCondition *pBVar48;
  BAPStatement *pBVar49;
  undefined1 *puVar50;
  int *piVar51;
  ulonglong unaff_r22;
  int *piVar52;
  ulonglong uVar53;
  BAPAMoveToObjectFinding *pBVar68;
  double dVar54;
  ai *paVar69;
  BAPCConPrecision *pBVar70;
  double dVar55;
  double dVar56;
  BAPAMoveToFinding *pBVar71;
  double dVar57;
  double dVar58;
  uint local_2500;
  uint local_24fc;
  Weapon *local_24f8;
  undefined4 local_24f4;
  undefined4 local_24f0;
  undefined4 local_24ec;
  undefined4 local_24e8;
  BAPCondition *local_24e4;
  undefined4 local_24e0;
  int local_24dc;
  int local_24d8;
  undefined1 *local_24d0;
  undefined1 *local_24c8;
  undefined1 *local_24c0;
  undefined1 *local_24b8;
  undefined1 *local_24b0;
  undefined1 *local_24a8;
  BAPVariable *local_24a4;
  BAPVariable *local_24a0;
  BAPVariable *local_249c;
  BAPVariable *local_2498;
  BAPVariable *local_2494;
  BAPVariable *local_2490;
  BAPVariable *local_248c;
  BAPVariable *local_2488;
  BAPVariable *local_2484;
  float local_2480;
  float local_247c;
  float local_2478;
  float local_2474;
  float local_2470;
  float local_246c;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_2468 [8];
  float local_2460;
  float local_245c;
  float local_2458;
  undefined4 local_2454;
  undefined4 local_2450;
  undefined4 local_244c;
  Pos3 aPStack_2448 [12];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_243c [4];
  undefined1 auStack_2438 [8];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_2430 [4];
  undefined1 auStack_242c [8];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_2424 [4];
  undefined1 auStack_2420 [8];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_2418 [4];
  undefined1 auStack_2414 [8];
  float local_240c;
  float local_2408;
  float local_2404;
  float local_2400;
  float local_23fc;
  float local_23f8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_23f4 [12];
  float local_23e8;
  float local_23e4;
  float local_23e0;
  float local_23dc;
  float local_23d8;
  float local_23d4;
  float local_23d0;
  float local_23cc;
  float local_23c8;
  string asStack_23c4 [12];
  string asStack_23b8 [12];
  string asStack_23ac [12];
  string asStack_23a0 [12];
  string asStack_2394 [12];
  string asStack_2388 [12];
  string asStack_237c [12];
  string asStack_2370 [12];
  string asStack_2364 [12];
  string asStack_2358 [12];
  string asStack_234c [12];
  string asStack_2340 [12];
  string asStack_2334 [12];
  string asStack_2328 [12];
  string asStack_231c [12];
  string asStack_2310 [12];
  string asStack_2304 [12];
  string asStack_22f8 [12];
  string asStack_22ec [12];
  string asStack_22e0 [12];
  string asStack_22d4 [12];
  string asStack_22c8 [12];
  string asStack_22bc [12];
  string asStack_22b0 [12];
  string asStack_22a4 [12];
  string asStack_2298 [12];
  string asStack_228c [12];
  string asStack_2280 [12];
  string asStack_2274 [12];
  string asStack_2268 [12];
  string asStack_225c [12];
  string asStack_2250 [12];
  string asStack_2244 [12];
  string asStack_2238 [12];
  string asStack_222c [12];
  string asStack_2220 [12];
  string asStack_2214 [12];
  string asStack_2208 [12];
  string asStack_21fc [12];
  string asStack_21f0 [12];
  string asStack_21e4 [12];
  string asStack_21d8 [12];
  string asStack_21cc [12];
  string asStack_21c0 [12];
  string asStack_21b4 [12];
  string asStack_21a8 [12];
  string asStack_219c [12];
  string asStack_2190 [12];
  string asStack_2184 [12];
  string asStack_2178 [12];
  string asStack_216c [12];
  string asStack_2160 [12];
  string asStack_2154 [12];
  string asStack_2148 [12];
  string asStack_213c [12];
  string asStack_2130 [12];
  string asStack_2124 [12];
  string asStack_2118 [12];
  string asStack_210c [12];
  string asStack_2100 [12];
  string asStack_20f4 [12];
  string asStack_20e8 [12];
  string asStack_20dc [12];
  string asStack_20d0 [12];
  string asStack_20c4 [12];
  string asStack_20b8 [12];
  string asStack_20ac [12];
  string asStack_20a0 [12];
  string asStack_2094 [12];
  string asStack_2088 [12];
  string asStack_207c [12];
  string asStack_2070 [12];
  string asStack_2064 [12];
  string asStack_2058 [12];
  string asStack_204c [12];
  string asStack_2040 [12];
  string asStack_2034 [12];
  string asStack_2028 [12];
  string asStack_201c [12];
  string asStack_2010 [12];
  string asStack_2004 [12];
  string asStack_1ff8 [12];
  string asStack_1fec [12];
  string asStack_1fe0 [12];
  string asStack_1fd4 [12];
  string asStack_1fc8 [12];
  string asStack_1fbc [12];
  string asStack_1fb0 [12];
  string asStack_1fa4 [12];
  string asStack_1f98 [12];
  string asStack_1f8c [12];
  string asStack_1f80 [12];
  string asStack_1f74 [12];
  string asStack_1f68 [12];
  string asStack_1f5c [12];
  string asStack_1f50 [12];
  string asStack_1f44 [12];
  string asStack_1f38 [12];
  string asStack_1f2c [12];
  string asStack_1f20 [12];
  string asStack_1f14 [12];
  string asStack_1f08 [12];
  float afStack_1efc [3];
  Weapon aWStack_1ef0 [12];
  float afStack_1ee4 [3];
  Debug aDStack_1ed8 [32];
  ostream aoStack_1eb8 [120];
  Debug aDStack_1e40 [32];
  ostream aoStack_1e20 [120];
  Debug aDStack_1da8 [32];
  ostream aoStack_1d88 [120];
  Debug aDStack_1d10 [32];
  ostream aoStack_1cf0 [120];
  Debug aDStack_1c78 [32];
  ostream aoStack_1c58 [120];
  Debug aDStack_1be0 [32];
  ostream aoStack_1bc0 [120];
  Debug aDStack_1b48 [32];
  ostream aoStack_1b28 [120];
  Debug aDStack_1ab0 [32];
  ostream aoStack_1a90 [120];
  Debug aDStack_1a18 [32];
  ostream aoStack_19f8 [120];
  Debug aDStack_1980 [32];
  ostream aoStack_1960 [120];
  Debug aDStack_18e8 [32];
  ostream aoStack_18c8 [120];
  Debug aDStack_1850 [32];
  ostream aoStack_1830 [120];
  Debug aDStack_17b8 [32];
  ostream aoStack_1798 [120];
  Debug aDStack_1720 [32];
  ostream aoStack_1700 [120];
  Debug aDStack_1688 [32];
  ostream aoStack_1668 [120];
  Debug aDStack_15f0 [32];
  ostream aoStack_15d0 [120];
  Debug aDStack_1558 [32];
  ostream aoStack_1538 [120];
  Debug aDStack_14c0 [32];
  ostream aoStack_14a0 [120];
  Debug aDStack_1428 [32];
  ostream aoStack_1408 [120];
  Debug aDStack_1390 [32];
  ostream aoStack_1370 [120];
  Debug aDStack_12f8 [32];
  ostream aoStack_12d8 [120];
  Debug aDStack_1260 [32];
  ostream aoStack_1240 [120];
  Debug aDStack_11c8 [32];
  ostream aoStack_11a8 [120];
  Debug aDStack_1130 [32];
  ostream aoStack_1110 [120];
  Debug aDStack_1098 [32];
  ostream aoStack_1078 [120];
  Debug aDStack_1000 [32];
  ostream aoStack_fe0 [120];
  Debug aDStack_f68 [32];
  ostream aoStack_f48 [120];
  Debug aDStack_ed0 [32];
  ostream aoStack_eb0 [120];
  Debug aDStack_e38 [32];
  ostream aoStack_e18 [120];
  Debug aDStack_da0 [32];
  ostream aoStack_d80 [120];
  Debug aDStack_d08 [32];
  ostream aoStack_ce8 [120];
  Debug aDStack_c70 [32];
  ostream aoStack_c50 [120];
  Debug aDStack_bd8 [32];
  ostream aoStack_bb8 [120];
  Debug aDStack_b40 [32];
  ostream aoStack_b20 [120];
  Debug aDStack_aa8 [32];
  ostream aoStack_a88 [120];
  Debug aDStack_a10 [32];
  ostream aoStack_9f0 [120];
  Debug aDStack_978 [32];
  ostream aoStack_958 [120];
  Debug aDStack_8e0 [32];
  ostream aoStack_8c0 [120];
  Debug aDStack_848 [32];
  ostream aoStack_828 [120];
  Debug aDStack_7b0 [32];
  ostream aoStack_790 [120];
  Debug aDStack_718 [32];
  ostream aoStack_6f8 [120];
  Debug aDStack_680 [32];
  ostream aoStack_660 [120];
  Debug aDStack_5e8 [32];
  ostream aoStack_5c8 [120];
  Debug aDStack_550 [32];
  ostream aoStack_530 [120];
  Debug aDStack_4b8 [32];
  ostream aoStack_498 [120];
  Debug aDStack_420 [32];
  ostream aoStack_400 [120];
  Debug aDStack_388 [32];
  ostream aoStack_368 [120];
  Debug aDStack_2f0 [32];
  ostream aoStack_2d0 [120];
  Debug aDStack_258 [32];
  ostream aoStack_238 [120];
  Debug aDStack_1c0 [32];
  ostream aoStack_1a0 [120];
  Debug aDStack_128 [32];
  ostream aoStack_108 [120];
  uint local_90;
  BAPCondition *local_8c;
  BAPVariable *local_88;
  undefined4 uStack_58;
  
  _pBVar67 = (BotMain *)(longlong)(int)param_1;
  uVar11 = ZEXT48(&stack0x00000000);
  iVar19 = FUN_007a44c8(this);
  uStack_58 = (undefined4)unaff_r22;
  pBVar40 = SUB84(_pBVar67,0);
  puVar35 = &informationManager;
  iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
  if (*(char *)(*(int *)(iVar19 + 4) + iVar20) == '\0') {
    iVar19 = (**(code **)(*(int *)pBVar40 + 0x140))((undefined8)_pBVar67);
    if (iVar19 != 0) {
      piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x140))((undefined8)_pBVar67);
      (**(code **)(*piVar30 + 0xc))();
    }
    iVar19 = (**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
    if (iVar19 != 0) {
      piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
      if (piVar30 != (int *)0x0) {
        (**(code **)(*piVar30 + 8))();
      }
      (**(code **)(*(int *)pBVar40 + 100))((undefined8)_pBVar67,0);
    }
    _pBVar59 = (BAPIWFire *)0x0;
  }
  else {
    BotMain::resetAllControls(_pBVar67,1,0,1);
    uVar12 = (**(code **)(*(int *)pBVar40 + 0xd0))((undefined8)_pBVar67);
    if (((uVar12 & 0xffff) == 0) ||
       (puVar6 = (uint *)(*(int *)*puVar35 + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
      uVar12 = 0;
    }
    else {
      uVar12 = (ulonglong)*puVar6;
    }
    iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
    piVar30 = IAIEnvironment::instance;
    uVar22 = *(uint *)(*(int *)(iVar19 + 0xc) + iVar20 * 4);
    if (((uVar22 & 0xffff) == 0) ||
       (puVar6 = (uint *)(*(int *)*puVar35 + ((uVar22 & 0xffff) - 1) * 8),
       uVar22 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
      uVar53 = 0;
    }
    else {
      uVar53 = (ulonglong)*puVar6;
    }
    if (uVar53 == 0) {
      _pBVar59 = (BAPIWFire *)0x0;
    }
    else {
      piVar4 = (int *)uVar53;
      if (uVar53 == 0xffffffffffffffdc) {
        piVar51 = (int *)0x0;
      }
      else {
        piVar51 = (int *)piVar4[9];
      }
      piVar7 = (int *)uVar12;
      if (uVar12 == 0xffffffffffffffdc) {
        piVar52 = (int *)0x0;
        uVar46 = 0;
        iVar20 = 0;
      }
      else {
        piVar52 = (int *)piVar7[0xd];
        uVar46 = (ulonglong)(uint)piVar7[0xb];
        iVar20 = piVar7[0xe];
      }
      piVar3 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
      iVar21 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
      uVar22 = (**(code **)(**(int **)(iVar21 + 8) + 0x1c))();
      piVar3 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
      iVar21 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
      uVar23 = (**(code **)(**(int **)(iVar21 + 8) + 0x18))();
      local_90 = (uint)LZCOUNT(uVar23 & uVar22) >> 5;
      iVar21 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
      iVar24 = (**(code **)(*(int *)pBVar40 + 0x8c))
                         ((undefined8)_pBVar67,*(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar21 * 4))
      ;
      (**(code **)(*piVar51 + 0x24))(piVar51);
      pfVar25 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar53);
      pfVar26 = (float *)(**(code **)(*piVar7 + 0x1c))(uVar12);
      ref2::VectorTraits3<float>::getVectorTo(afStack_1efc,pfVar26,pfVar25);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_240c,afStack_1efc);
      dVar54 = (double)_sqrt((double)(local_2404 * local_2404 +
                                     local_240c * local_240c + local_2408 * local_2408));
      _paVar69 = (ai *)(double)(float)dVar54;
      pBVar27 = (BAPCondition *)(**(code **)(*piVar51 + 0x40))(piVar51);
      iVar28 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
      iVar21 = *(int *)(iVar19 + 0x10);
      uVar13 = (**(code **)(*piVar52 + 0x20))(piVar52);
      uVar13 = choseWeapon(_paVar69,uVar13,*(undefined4 *)(iVar21 + iVar28 * 4));
      iVar21 = (int)uVar13;
      if (iVar21 == -1) {
        (**(code **)(*(int *)piVar7[8] + 0x30))();
        _pBVar59 = (BAPIWFire *)0x0;
      }
      else {
        local_24f8 = (Weapon *)(**(code **)(*piVar52 + 0x1c))(piVar52,uVar13);
        if (iVar21 != -1) {
          uVar14 = (**(code **)(*(int *)pBVar40 + 0xd8))((undefined8)_pBVar67);
          (**(code **)(*piVar52 + 0x18))(piVar52,uVar13,uVar14);
        }
        pfVar25 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar53);
        pfVar26 = (float *)(**(code **)(*piVar7 + 0x1c))(uVar12);
        ref2::VectorTraits3<float>::getVectorTo((float *)aWStack_1ef0,pfVar26,pfVar25);
        pWVar41 = aWStack_1ef0;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2400,
                   (float *)pWVar41);
        dVar54 = (double)_sqrt((double)(local_23f8 * local_23f8 +
                                       local_2400 * local_2400 + local_23fc * local_23fc));
        iVar28 = (int)uVar46;
        dVar54 = (double)(float)dVar54;
        if (dVar54 <= (double)*(float *)(*(int *)(local_24f8 + 0xc) + 0x1c) * 0.95) {
          bVar9 = false;
          if ((iVar24 != 0) && (*(char *)(iVar24 + 0x14) == '\0')) {
            bVar9 = true;
          }
          if (bVar9) {
            uVar22 = 1;
          }
          else {
            local_2460 = 0.0;
            local_245c = 0.0;
            local_2458 = 0.0;
            if (iVar24 == 0) {
              pBVar29 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        (**(code **)(*piVar4 + 0x1c))(uVar53);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar29,2);
              dVar55 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar29,1);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[](pBVar29,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2460,*pfVar25
                         ,(float)dVar58,(float)dVar55);
            }
            else {
              this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                        (**(code **)(*piVar4 + 0x28))(uVar53);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),1);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x10,2);
              dVar55 = (double)(float)((double)*pfVar25 * dVar58);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),0);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00,2);
              dVar55 = (double)(float)((double)*pfVar25 * dVar58 + dVar55);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),2);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x20,2);
              dVar58 = (double)(float)((double)*pfVar25 * dVar58 + dVar55);
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x30,2);
              dVar57 = (double)(float)((double)*pfVar25 + dVar58);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),1);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x10,1);
              dVar55 = (double)(float)((double)*pfVar25 * dVar58);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),0);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00,1);
              dVar55 = (double)(float)((double)*pfVar25 * dVar58 + dVar55);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),2);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x20,1);
              dVar58 = (double)(float)((double)*pfVar25 * dVar58 + dVar55);
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x30,1);
              dVar58 = (double)(float)((double)*pfVar25 + dVar58);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),1);
              dVar55 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x10,0);
              dVar56 = (double)(float)((double)*pfVar25 * dVar55);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),0);
              dVar55 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00,0);
              dVar55 = (double)(float)((double)*pfVar25 * dVar55 + dVar56);
              pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (iVar24 + 4),2);
              dVar56 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x20,0);
              dVar55 = (double)(float)((double)*pfVar25 * dVar56 + dVar55);
              pfVar25 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                 operator[](this_00 + 0x30,0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2460,
                         (float)((double)*pfVar25 + dVar55),(float)dVar58,(float)dVar57);
            }
            local_2454 = 0;
            local_2450 = 0;
            local_244c = 0;
            local_24dc = piVar7[8];
            local_2500 = local_2500 & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (uVar11 - 0x2454,uVar11 - 0x24dc,local_2500);
            local_24d8 = piVar4[8];
            local_24fc = local_24fc & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (uVar11 - 0x2454,uVar11 - 0x24d8,local_24fc);
            pBVar29 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      (**(code **)(*(int *)local_24f8 + 0x3c))();
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_23f4);
            pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (pBVar29,2);
            dVar58 = (double)*pfVar25;
            pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (pBVar29,1);
            dVar55 = (double)*pfVar25;
            pfVar25 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (pBVar29,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      (aBStack_23f4,*pfVar25,(float)dVar55,(float)dVar58);
            lVar45 = uVar11 - 0x2460;
            pWVar41 = local_24f8;
            cVar39 = (**(code **)(*piVar30 + 0x58))
                               (piVar30,local_24f8,uVar11 - 0x23f4,lVar45,uVar11 - 0x2454);
            iVar28 = (int)uVar46;
            pBVar27 = (BAPCondition *)lVar45;
            if (cVar39 == '\0') {
              uVar22 = 3;
              if ((uVar46 & 0xffffffff) != 0) {
                uVar22 = 0;
              }
            }
            else {
              uVar22 = 2;
            }
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                      ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_2454);
          }
        }
        else if ((uVar46 & 0xffffffff) == 0) {
          uVar22 = 3;
        }
        else {
          uVar22 = 0;
        }
        cVar39 = (**(code **)(*(int *)pBVar40 + 0x54))((undefined8)_pBVar67);
        if ((cVar39 != '\0') &&
           (iVar24 = (**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67),
           *(int *)(iVar24 + 0x10) == *(int *)(iVar19 + 8))) {
          piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
          iVar24 = (**(code **)(*piVar30 + 0x10))();
          if (iVar24 == 0xe) {
            piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
            iVar24 = (**(code **)(*piVar30 + 0x1c))();
            if (iVar24 == 0) {
              iVar31 = (**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
              iVar24 = *(int *)(iVar31 + 0x18);
              iVar32 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
              if ((iVar24 == *(int *)(*(int *)(iVar19 + 0xc) + iVar32 * 4)) &&
                 (uVar22 == *(uint *)(iVar31 + 0x28))) {
                _pBVar59 = (BAPIWFire *)(**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
                goto LAB_00684bb8;
              }
            }
          }
        }
        iVar24 = (**(code **)(*(int *)pBVar40 + 0x140))((undefined8)_pBVar67);
        if (iVar24 != 0) {
          piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x140))((undefined8)_pBVar67);
          (**(code **)(*piVar30 + 0xc))();
        }
        iVar24 = (**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
        if (iVar24 != 0) {
          piVar30 = (int *)(**(code **)(*(int *)pBVar40 + 0x60))((undefined8)_pBVar67);
          if (piVar30 != (int *)0x0) {
            (**(code **)(*piVar30 + 8))();
          }
          pWVar41 = (Weapon *)0x0;
          (**(code **)(*(int *)pBVar40 + 100))((undefined8)_pBVar67);
        }
        this_01 = (BAPContext *)(**(code **)(*(int *)pBVar40 + 0x144))((undefined8)_pBVar67);
        BAPContext::clear(this_01);
        this_02 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                            ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,(ulong)pWVar41);
        if (this_02 != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
          pBVar27 = (BAPCondition *)0x0;
          BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(this_02,this_01,&local_24f8,(char *)0x0);
        }
        local_24a4 = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                               ((BAPVariable *)this_02);
        ppBVar42 = (BotScriptVariable **)&local_24a4;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,ppBVar42);
        pBVar38 = local_24a4;
        iVar31 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
        iVar24 = *(int *)(iVar19 + 0xc);
        this_03 = BAPVariable<unsigned_int>::operator_new
                            ((BAPVariable<unsigned_int> *)0x10,(ulong)ppBVar42);
        if (this_03 != (BAPVariable<unsigned_int> *)0x0) {
          pBVar27 = (BAPCondition *)0x0;
          BAPVariable<unsigned_int>::BAPVariable
                    (this_03,this_01,(uint *)(iVar24 + iVar31 * 4),(char *)0x0);
        }
        local_24a0 = checkPointer<dice::bf::ai::BAPVariable<unsigned_int>>((BAPVariable *)this_03);
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_01,(BotScriptVariable **)&local_24a0);
        piVar30 = IAIPathfinding::instance;
        local_88 = local_24a0;
        if (uVar22 == 3) {
          iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
          iVar20 = (**(code **)(*(int *)pBVar40 + 0x8c))
                             ((undefined8)_pBVar67,
                              *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4));
          if (iVar20 == 0) {
            local_23d0 = 0.0;
            local_23cc = 0.0;
            local_23c8 = 0.0;
            iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
            (**(code **)(*(int *)pBVar40 + 0x1a4))
                      ((undefined8)_pBVar67,*(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4),
                       uVar11 - 0x23d0,0xffffffffffffffff,uVar53);
            iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
            iVar20 = (**(code **)(*(int *)pBVar40 + 0x8c))
                               ((undefined8)_pBVar67,
                                *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4));
          }
          *(undefined4 *)(iVar20 + 0x30) = 0xffffff9c;
          _pBVar59 = (BAPIWFire *)0x0;
          *(undefined1 *)(iVar20 + 0x28) = 1;
        }
        else {
          if (uVar22 < 3) {
            if (uVar22 == 0) {
              local_2480 = 0.0;
              local_247c = 0.0;
              unaff_r22 = MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              pBVar36 = (BAPCombinerParallel *)unaff_r22;
              if (unaff_r22 != 0) {
                BAPCombinerParallel::BAPCombinerParallel(pBVar36,*(int *)(iVar19 + 8));
              }
              if ((unaff_r22 & 0xffffffff) == 0) {
                std::string::string(asStack_23c4,"");
                std::string::string(asStack_23b8,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1ed8,4,uVar11 - 0x23c4,0,uVar11 - 0x23b8);
                std::operator<<(aoStack_1eb8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1ed8);
                std::string::~string(asStack_23b8);
                std::string::~string(asStack_23c4);
              }
              pPVar33 = (Pos3 *)(**(code **)(*piVar4 + 0x1c))(uVar53);
              ref2::pos3ToPos2XZ(pPVar33,(Pos2 *)&local_2480);
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_2468);
              pfVar25 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                 operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                            &local_2480,1);
              dVar58 = (double)*pfVar25;
              pfVar25 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                 operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                            &local_2480,0);
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                        (aBStack_2468,*pfVar25,(float)dVar58);
              piVar4 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
              iVar21 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
              cVar39 = (**(code **)(*piVar30 + 0x78))
                                 (piVar30,*(undefined4 *)(*(int *)(iVar21 + 0x14) + 4),
                                  uVar11 - 0x2468);
              if (cVar39 == '\0') {
                local_2478 = 0.0;
                local_2474 = 0.0;
                local_2470 = 0.0;
                local_246c = 0.0;
                pPVar33 = (Pos3 *)(**(code **)(*piVar7 + 0x1c))(uVar12);
                ref2::pos3ToPos2XZ(pPVar33,(Pos2 *)&local_2478);
                piVar4 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                iVar21 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
                lVar45 = uVar11 - 0x2478;
                (**(code **)(*piVar30 + 0x54))
                          (piVar30,*(undefined4 *)(*(int *)(iVar21 + 0x14) + 4),uVar11 - 0x2480,
                           lVar45,uVar11 - 0x2470);
                pBVar27 = (BAPCondition *)lVar45;
                ref2::pos2ToPos3XZ((Pos2 *)&local_2470,aPStack_2448);
                uVar12 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
                if (uVar12 != 0) {
                  piVar30 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,2);
                  piVar30 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  _pBVar71 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar21 + 0x14) + 8);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,2);
                  dVar54 = (double)*(float *)(*(int *)(iVar21 + 0x14) + 8);
                  uVar53 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar53 != 0) {
                    ((undefined4 *)uVar53)[1] = 0;
                    *(undefined4 *)uVar53 = &PTR_evaluate_00972518;
                  }
                  piVar30 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,5);
                  (**(code **)(**(int **)(iVar21 + 8) + 0x18))();
                  dVar58 = (double)*(float *)(*(int *)(local_24f8 + 0xc) + 0x18);
                  dVar55 = (double)*(float *)(*(int *)(local_24f8 + 0xc) + 0x1c);
                  if ((uVar53 & 0xffffffff) == 0) {
                    std::string::string(asStack_2364,"");
                    std::string::string(asStack_2358,"");
                    pBVar27 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x1c78,4,uVar11 - 0x2364,0,uVar11 - 0x2358);
                    std::operator<<(aoStack_1c58,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1c78);
                    std::string::~string(asStack_2358);
                    std::string::~string(asStack_2364);
                  }
                  BAPAMoveToFinding::BAPAMoveToFinding
                            (_pBVar71,dVar54,
                             (double)(float)((double)(float)(dVar55 - dVar58) * 0.10000000149011612
                                            + dVar58),uVar12,(undefined8)_pBVar67,uVar11 - 0x2448);
                }
                if ((uVar12 & 0xffffffff) == 0) {
                  std::string::string(asStack_234c,"");
                  std::string::string(asStack_2340,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1be0,4,uVar11 - 0x234c,0,uVar11 - 0x2340);
                  std::operator<<(aoStack_1bc0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1be0);
                  std::string::~string(asStack_2340);
                  std::string::~string(asStack_234c);
                }
              }
              else {
                uVar12 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
                if (uVar12 != 0) {
                  _pBVar68 = (BAPAMoveToObjectFinding *)
                             (double)(*(float *)(*(int *)(local_24f8 + 0xc) + 0x1c) * 0.95);
                  if ((double)(float)(dVar54 * 0.75) < (double)_pBVar68) {
                    _pBVar68 = (BAPAMoveToObjectFinding *)(double)(float)(dVar54 * 0.75);
                  }
                  piVar30 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,2);
                  piVar30 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  dVar58 = (double)*(float *)(*(int *)(iVar21 + 0x14) + 8);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,2);
                  dVar54 = (double)*(float *)(*(int *)(iVar21 + 0x14) + 8);
                  puVar35 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8)
                  ;
                  if (puVar35 != (undefined4 *)0x0) {
                    puVar35[1] = 0;
                    *puVar35 = &PTR_evaluate_00972518;
                  }
                  piVar30 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                  iVar21 = (**(code **)(*piVar30 + 0x98))(piVar30,5);
                  (**(code **)(**(int **)(iVar21 + 8) + 0x18))();
                  uVar53 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                  if (uVar53 != 0) {
                    iVar21 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                    BAPConObjectMoved::BAPConObjectMoved
                              ((BAPConObjectMoved *)uVar53,
                               *(uint *)(*(int *)(iVar19 + 0xc) + iVar21 * 4),10.0);
                  }
                  if (puVar35 == (undefined4 *)0x0) {
                    std::string::string(asStack_23ac,"");
                    std::string::string(asStack_23a0,"");
                    pBVar27 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x1e40,4,uVar11 - 0x23ac,0,uVar11 - 0x23a0);
                    std::operator<<(aoStack_1e20,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1e40);
                    std::string::~string(asStack_23a0);
                    std::string::~string(asStack_23ac);
                  }
                  if ((uVar53 & 0xffffffff) == 0) {
                    std::string::string(asStack_2394,"");
                    std::string::string(asStack_2388,"");
                    pBVar27 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x1da8,4,uVar11 - 0x2394,0,uVar11 - 0x2388);
                    std::operator<<(aoStack_1d88,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1da8);
                    std::string::~string(asStack_2388);
                    std::string::~string(asStack_2394);
                  }
                  iVar21 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                  BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                            (_pBVar68,dVar58,dVar54,0,uVar12,(undefined8)_pBVar67,
                             *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar21 * 4));
                }
                if ((uVar12 & 0xffffffff) == 0) {
                  std::string::string(asStack_237c,"");
                  std::string::string(asStack_2370,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1d10,4,uVar11 - 0x237c,0,uVar11 - 0x2370);
                  std::operator<<(aoStack_1cf0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1d10);
                  std::string::~string(asStack_2370);
                  std::string::~string(asStack_237c);
                }
              }
              uVar53 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
              if (uVar53 != 0) {
                uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar46 != 0) {
                  ((undefined4 *)uVar46)[1] = 0;
                  *(undefined4 *)uVar46 = &PTR_evaluate_00972518;
                }
                piVar30 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                iVar20 = (**(code **)(*piVar30 + 0x98))(piVar30,5);
                iVar20 = (**(code **)(**(int **)(iVar20 + 8) + 0x20))();
                if ((uVar46 & 0xffffffff) == 0) {
                  std::string::string(asStack_2334,"");
                  std::string::string(asStack_2328,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1b48,4,uVar11 - 0x2334,0,uVar11 - 9000);
                  std::operator<<(aoStack_1b28,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1b48);
                  std::string::~string(asStack_2328);
                  std::string::~string(asStack_2334);
                }
                iVar21 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                BAPALookAtObject::BAPALookAtObject
                          ((BAPALookAtObject *)uVar53,pBVar40,
                           *(uint *)(*(int *)(iVar19 + 0xc) + iVar21 * 4),0.034906585,pBVar27,uVar46
                           ,iVar20 >> 0x1f);
              }
              if ((uVar53 & 0xffffffff) == 0) {
                std::string::string(asStack_231c,"");
                std::string::string(asStack_2310,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1ab0,4,uVar11 - 0x231c,0,uVar11 - 0x2310);
                std::operator<<(aoStack_1a90,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1ab0);
                std::string::~string(asStack_2310);
                std::string::~string(asStack_231c);
              }
              (**(code **)(*(int *)pBVar36 + 0x1c))(unaff_r22,uVar12);
              (**(code **)(*(int *)pBVar36 + 0x1c))(unaff_r22,uVar53);
            }
            else {
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (uVar46 != 0) {
                BAPCombinerSerial::BAPCombinerSerial
                          ((BAPCombinerSerial *)uVar46,*(int *)(iVar19 + 8));
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_2304,"");
                std::string::string(asStack_22f8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1a18,4,uVar11 - 0x2304,0,uVar11 - 0x22f8);
                std::operator<<(aoStack_19f8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1a18);
                std::string::~string(asStack_22f8);
                std::string::~string(asStack_2304);
              }
              piVar30 = (int *)uVar46;
              if (*(int *)(*(int *)(local_24f8 + 0xc) + 0x40) != 0x37) {
                uVar15 = MemoryPool::allocate((MemoryPool *)&BAPAChangeWeapon::s_pool,0x20);
                if (uVar15 != 0) {
                  BAPAChangeWeapon::BAPAChangeWeapon
                            ((BAPAChangeWeapon *)uVar15,pBVar40,iVar21,*(int *)(iVar19 + 8));
                }
                if ((uVar15 & 0xffffffff) == 0) {
                  std::string::string(asStack_22ec,"");
                  std::string::string(asStack_22e0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1980,4,uVar11 - 0x22ec,0,uVar11 - 0x22e0);
                  std::operator<<(aoStack_1960,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1980);
                  std::string::~string(asStack_22e0);
                  std::string::~string(asStack_22ec);
                }
                (**(code **)(*piVar30 + 0x1c))(uVar46,uVar15);
              }
              uVar43 = 0x14;
              _pBVar60 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar60 != (BAPConWeaponMagAmmo *)0x0) {
                pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar43);
                if (pBVar34 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_009438f0,(char *)0x0);
                }
                local_249c = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_01,(BotScriptVariable **)&local_249c);
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar60,pBVar38,local_249c,0);
              }
              if (((ulonglong)_pBVar60 & 0xffffffff) == 0) {
                std::string::string(asStack_22d4,"");
                std::string::string(asStack_22c8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x18e8,4,uVar11 - 0x22d4,0,uVar11 - 0x22c8);
                std::operator<<(aoStack_18c8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_18e8);
                std::string::~string(asStack_22c8);
                std::string::~string(asStack_22d4);
              }
              _pBVar61 = (BAPATrigger *)
                         MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
              if (_pBVar61 != (BAPATrigger *)0x0) {
                puVar35 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                if (puVar35 != (undefined4 *)0x0) {
                  puVar35[1] = 0;
                  *puVar35 = &PTR_evaluate_009724e8;
                }
                uVar15 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar15 != 0) {
                  ((undefined4 *)uVar15)[1] = 0;
                  *(undefined4 *)uVar15 = &PTR_evaluate_00972518;
                }
                uVar47 = *(undefined4 *)(iVar19 + 8);
                if (puVar35 == (undefined4 *)0x0) {
                  std::string::string(asStack_22bc,"");
                  std::string::string(asStack_22b0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1850,4,uVar11 - 0x22bc,0,uVar11 - 0x22b0);
                  std::operator<<(aoStack_1830,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1850);
                  std::string::~string(asStack_22b0);
                  std::string::~string(asStack_22bc);
                }
                if ((uVar15 & 0xffffffff) == 0) {
                  std::string::string(asStack_22a4,"");
                  std::string::string(asStack_2298,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x17b8,4,uVar11 - 0x22a4,0,uVar11 - 0x2298);
                  std::operator<<(aoStack_1798,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_17b8);
                  std::string::~string(asStack_2298);
                  std::string::~string(asStack_22a4);
                }
                BAPATrigger::BAPATrigger(_pBVar61,0x18,puVar35,uVar15,0,0x1000000,uVar47);
              }
              if (((ulonglong)_pBVar61 & 0xffffffff) == 0) {
                std::string::string(asStack_228c,"");
                std::string::string(asStack_2280,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1720,4,uVar11 - 0x228c,0,uVar11 - 0x2280);
                std::operator<<(aoStack_1700,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1720);
                std::string::~string(asStack_2280);
                std::string::~string(asStack_228c);
              }
              _pBVar62 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
              if (_pBVar62 != (BAPFlowCIf *)0x0) {
                BAPFlowCIf::BAPFlowCIf
                          (_pBVar62,(undefined8)_pBVar60,(undefined8)_pBVar61,0,
                           *(undefined4 *)(iVar19 + 8),0);
              }
              uVar43 = (ulong)_pBVar62;
              if (((ulonglong)_pBVar62 & 0xffffffff) == 0) {
                std::string::string(asStack_2274,"");
                std::string::string(asStack_2268,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1688,4,uVar11 - 0x2274,0,uVar11 - 0x2268);
                std::operator<<(aoStack_1668,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1688);
                std::string::~string(asStack_2268);
                std::string::~string(asStack_2274);
              }
              (**(code **)(*piVar30 + 0x1c))(uVar46);
              pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar43);
              lVar45 = (longlong)(int)pBVar34;
              if (lVar45 != 0) {
                BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_009438f4,(char *)0x0);
                pBVar34 = (BAPVariable<int> *)lVar45;
              }
              local_2498 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_01,(BotScriptVariable **)&local_2498);
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_243c);
              uVar15 = MemoryPool::allocate((MemoryPool *)&BAPConObjectHealth::s_pool,0x10);
              if (uVar15 != 0) {
                iVar21 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                BAPConObjectHealth::BAPConObjectHealth
                          ((BAPConObjectHealth *)uVar15,
                           *(uint *)(*(int *)(iVar19 + 0xc) + iVar21 * 4),0.0);
              }
              uVar47 = (undefined4)uVar15;
              if ((uVar15 & 0xffffffff) == 0) {
                std::string::string(asStack_225c,"");
                std::string::string(asStack_2250,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x15f0,4,uVar11 - 0x225c,0,uVar11 - 0x2250);
                std::operator<<(aoStack_15d0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_15f0);
                std::string::~string(asStack_2250);
                std::string::~string(asStack_225c);
              }
              local_24f4 = uVar47;
              local_24d0 = auStack_2438;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar11 - 0x24d4,uVar11 - 0x243c,uVar11 - 0x24d0,uVar11 - 0x24f4);
              uVar43 = 0x14;
              _pBVar60 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar60 != (BAPConWeaponMagAmmo *)0x0) {
                pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar43);
                if (pBVar34 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_009438f8,(char *)0x0);
                }
                local_2494 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_01,(BotScriptVariable **)&local_2494);
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar60,pBVar38,local_2494,0);
              }
              uVar47 = SUB84(_pBVar60,0);
              if (((ulonglong)_pBVar60 & 0xffffffff) == 0) {
                std::string::string(asStack_2244,"");
                std::string::string(asStack_2238,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1558,4,uVar11 - 0x2244,0,uVar11 - 0x2238);
                std::operator<<(aoStack_1538,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1558);
                std::string::~string(asStack_2238);
                std::string::~string(asStack_2244);
              }
              local_24f0 = uVar47;
              local_24c8 = auStack_2438;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar11 - 0x24cc,uVar11 - 0x243c,uVar11 - 0x24c8,uVar11 - 0x24f0);
              uVar15 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
              if (uVar15 != 0) {
                BAPConOr::BAPConOr((BAPConOr *)uVar15,(list *)a_Stack_243c);
              }
              uVar47 = (undefined4)uVar15;
              if ((uVar15 & 0xffffffff) == 0) {
                std::string::string(asStack_222c,"");
                std::string::string(asStack_2220,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x14c0,4,uVar11 - 0x222c,0,uVar11 - 0x2220);
                std::operator<<(aoStack_14a0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_14c0);
                std::string::~string(asStack_2220);
                std::string::~string(asStack_222c);
              }
              local_24ec = uVar47;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_2430);
              local_24c0 = auStack_242c;
              pBVar27 = (BAPCondition *)&local_24ec;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar11 - 0x24c4,uVar11 - 0x2430,uVar11 - 0x24c0);
              uVar15 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
              if (uVar15 != 0) {
                BAPConNot::BAPConNot((BAPConNot *)uVar15,(list *)a_Stack_2430);
              }
              pBVar48 = (BAPCondition *)uVar15;
              if ((uVar15 & 0xffffffff) == 0) {
                std::string::string(asStack_2214,"");
                std::string::string(asStack_2208,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1428,4,uVar11 - 0x2214,0,uVar11 - 0x2208);
                std::operator<<(aoStack_1408,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1428);
                std::string::~string(asStack_2208);
                std::string::~string(asStack_2214);
              }
              local_8c = pBVar48;
              std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
                        ((__list_imp<void_const*,std::allocator<void_const*>> *)a_Stack_2430);
              std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
                        ((__list_imp<void_const*,std::allocator<void_const*>> *)a_Stack_243c);
              pcVar44 = (char *)0x28;
              uVar15 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (uVar15 != 0) {
                pcVar44 = *(char **)(iVar19 + 8);
                BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)uVar15,(int)pcVar44);
              }
              if ((uVar15 & 0xffffffff) == 0) {
                std::string::string(asStack_21fc,"");
                std::string::string(asStack_21f0,"");
                pBVar27 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1390,4,uVar11 - 0x21fc,0,uVar11 - 0x21f0);
                pcVar44 = "AI::Allocation failed";
                std::operator<<(aoStack_1370,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1390);
                std::string::~string(asStack_21f0);
                std::string::~string(asStack_21fc);
              }
              cVar39 = (**(code **)(*(int *)local_24f8 + 100))();
              pBVar49 = (BAPStatement *)uVar15;
              if (cVar39 == '\0') {
                uVar43 = 0x14;
                _pBVar60 = (BAPConWeaponMagAmmo *)
                           MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
                if (_pBVar60 != (BAPConWeaponMagAmmo *)0x0) {
                  pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar43);
                  if (pBVar34 != (BAPVariable<int> *)0x0) {
                    BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_009438fc,(char *)0x0);
                  }
                  local_2490 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
                  std::
                  list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                  ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                               *)this_01,(BotScriptVariable **)&local_2490);
                  pBVar27 = (BAPCondition *)0x0;
                  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar60,pBVar38,local_2490);
                }
                pBVar48 = SUB84(_pBVar60,0);
                if (((ulonglong)_pBVar60 & 0xffffffff) == 0) {
                  std::string::string(asStack_21e4,"");
                  std::string::string(asStack_21d8,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x12f8,4,uVar11 - 0x21e4,0,uVar11 - 0x21d8);
                  std::operator<<(aoStack_12d8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_12f8);
                  std::string::~string(asStack_21d8);
                  std::string::~string(asStack_21e4);
                }
                _pBVar61 = (BAPATrigger *)
                           MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
                if (_pBVar61 != (BAPATrigger *)0x0) {
                  puVar35 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                  if (puVar35 != (undefined4 *)0x0) {
                    puVar35[1] = 0;
                    *puVar35 = &PTR_evaluate_009724e8;
                  }
                  uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar16 != 0) {
                    ((undefined4 *)uVar16)[1] = 0;
                    *(undefined4 *)uVar16 = &PTR_evaluate_00972518;
                  }
                  uVar47 = *(undefined4 *)(iVar19 + 8);
                  if (puVar35 == (undefined4 *)0x0) {
                    std::string::string(asStack_21cc,"");
                    std::string::string(asStack_21c0,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x1260,4,uVar11 - 0x21cc,0,uVar11 - 0x21c0);
                    std::operator<<(aoStack_1240,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1260);
                    std::string::~string(asStack_21c0);
                    std::string::~string(asStack_21cc);
                  }
                  if ((uVar16 & 0xffffffff) == 0) {
                    std::string::string(asStack_21b4,"");
                    std::string::string(asStack_21a8,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x11c8,4,uVar11 - 0x21b4,0,uVar11 - 0x21a8);
                    std::operator<<(aoStack_11a8,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_11c8);
                    std::string::~string(asStack_21a8);
                    std::string::~string(asStack_21b4);
                  }
                  BAPATrigger::BAPATrigger(_pBVar61,0x18,puVar35,uVar16,0,0x1000000,uVar47);
                  pBVar27 = (BAPCondition *)uVar16;
                }
                if (((ulonglong)_pBVar61 & 0xffffffff) == 0) {
                  std::string::string(asStack_219c,"");
                  std::string::string(asStack_2190,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1130,4,uVar11 - 0x219c,0,uVar11 - 0x2190);
                  std::operator<<(aoStack_1110,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1130);
                  std::string::~string(asStack_2190);
                  std::string::~string(asStack_219c);
                }
                uVar16 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
                if (uVar16 != 0) {
                  pBVar27 = *(BAPCondition **)(iVar19 + 8);
                  BAPFlowCWhile::BAPFlowCWhile
                            ((BAPFlowCWhile *)uVar16,pBVar48,SUB84(_pBVar61,0),(int)pBVar27);
                }
                pcVar44 = (char *)uVar16;
                if ((uVar16 & 0xffffffff) == 0) {
                  std::string::string(asStack_2184,"");
                  std::string::string(asStack_2178,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1098,4,uVar11 - 0x2184,0,uVar11 - 0x2178);
                  std::operator<<(aoStack_1078,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1098);
                  std::string::~string(asStack_2178);
                  std::string::~string(asStack_2184);
                }
                (**(code **)(*(int *)pBVar49 + 0x1c))(uVar15);
              }
              cVar39 = (**(code **)(*(int *)local_24f8 + 0x74))();
              if (cVar39 == '\0') {
                uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConWeaponHeat::s_pool,0x18);
                if (uVar16 != 0) {
                  BAPConWeaponHeat::BAPConWeaponHeat((BAPConWeaponHeat *)uVar16,pBVar38,0.8);
                }
                if ((uVar16 & 0xffffffff) == 0) {
                  std::string::string(asStack_216c,"");
                  std::string::string(asStack_2160,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x1000,4,uVar11 - 0x216c,0,uVar11 - 0x2160);
                  std::operator<<(aoStack_fe0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1000);
                  std::string::~string(asStack_2160);
                  std::string::~string(asStack_216c);
                }
                uVar17 = MemoryPool::allocate((MemoryPool *)&BAPConWeaponHeat::s_pool,0x18);
                if (uVar17 != 0) {
                  BAPConWeaponHeat::BAPConWeaponHeat((BAPConWeaponHeat *)uVar17,pBVar38,0.7);
                }
                if ((uVar17 & 0xffffffff) == 0) {
                  std::string::string(asStack_2154,"");
                  std::string::string(asStack_2148,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xf68,4,uVar11 - 0x2154,0,uVar11 - 0x2148);
                  std::operator<<(aoStack_f48,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_f68);
                  std::string::~string(asStack_2148);
                  std::string::~string(asStack_2154);
                }
                this_04 = (BAPCombinerSerial *)
                          MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
                if (this_04 == (BAPCombinerSerial *)0x0) {
                  std::string::string(asStack_213c,"");
                  std::string::string(asStack_2130,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xed0,4,uVar11 - 0x213c,0,uVar11 - 0x2130);
                  std::operator<<(aoStack_eb0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_ed0);
                  std::string::~string(asStack_2130);
                  std::string::~string(asStack_213c);
                }
                else {
                  BAPCombinerSerial::BAPCombinerSerial(this_04,*(int *)(iVar19 + 8));
                }
                _pBVar63 = (BAPAResetControls *)
                           MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
                if (_pBVar63 != (BAPAResetControls *)0x0) {
                  pBVar27 = (BAPCondition *)0x1;
                  BAPAResetControls::BAPAResetControls(_pBVar63,0,0,1,*(undefined4 *)(iVar19 + 8));
                }
                if (((ulonglong)_pBVar63 & 0xffffffff) == 0) {
                  std::string::string(asStack_2124,"");
                  std::string::string(asStack_2118,"");
                  pBVar27 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xe38,4,uVar11 - 0x2124,0,uVar11 - 0x2118);
                  std::operator<<(aoStack_e18,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_e38);
                  std::string::~string(asStack_2118);
                  std::string::~string(asStack_2124);
                }
                uVar18 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
                if (uVar18 != 0) {
                  piVar52 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                  iVar21 = (**(code **)(*piVar52 + 0x98))(piVar52,5);
                  iVar21 = (**(code **)(**(int **)(iVar21 + 8) + 0x20))();
                  iVar24 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                  BAPALookAtObject::BAPALookAtObject
                            ((BAPALookAtObject *)uVar18,pBVar40,
                             *(uint *)(*(int *)(iVar19 + 0xc) + iVar24 * 4),0.1,pBVar27,uVar17,
                             iVar21 >> 0x1f);
                }
                if ((uVar18 & 0xffffffff) == 0) {
                  std::string::string(asStack_210c,"");
                  std::string::string(asStack_2100,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xda0,4,uVar11 - 0x210c,0,uVar11 - 0x2100);
                  std::operator<<(aoStack_d80,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_da0);
                  std::string::~string(asStack_2100);
                  std::string::~string(asStack_210c);
                }
                (**(code **)(*(int *)this_04 + 0x1c))(this_04,uVar18);
                (**(code **)(*(int *)this_04 + 0x1c))(this_04,(undefined8)_pBVar63);
                _pBVar62 = (BAPFlowCIf *)
                           MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
                if (_pBVar62 != (BAPFlowCIf *)0x0) {
                  BAPFlowCIf::BAPFlowCIf(_pBVar62,uVar16,this_04,0,*(undefined4 *)(iVar19 + 8),0);
                }
                pcVar44 = SUB84(_pBVar62,0);
                if (((ulonglong)_pBVar62 & 0xffffffff) == 0) {
                  std::string::string(asStack_20f4,"");
                  std::string::string(asStack_20e8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xd08,4,uVar11 - 0x20f4,0,uVar11 - 0x20e8);
                  std::operator<<(aoStack_ce8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_d08);
                  std::string::~string(asStack_20e8);
                  std::string::~string(asStack_20f4);
                }
                (**(code **)(*(int *)pBVar49 + 0x1c))(uVar15);
              }
              pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)pcVar44);
              lVar45 = (longlong)(int)pBVar34;
              if (lVar45 != 0) {
                BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_00943900,(char *)0x0);
                pBVar34 = (BAPVariable<int> *)lVar45;
              }
              local_248c = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_01,(BotScriptVariable **)&local_248c);
              uVar16 = ZEXT48(local_248c);
              _pBVar64 = (BAPWrapperWeapon *)
                         MemoryPool::allocate((MemoryPool *)&BAPWrapperWeapon::s_pool,0x28);
              if (_pBVar64 != (BAPWrapperWeapon *)0x0) {
                BAPWrapperWeapon::BAPWrapperWeapon(_pBVar64,0,uVar16,pBVar38,0);
              }
              if (((ulonglong)_pBVar64 & 0xffffffff) == 0) {
                std::string::string(asStack_20dc,"");
                std::string::string(asStack_20d0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0xc70,4,uVar11 - 0x20dc,0,uVar11 - 0x20d0);
                std::operator<<(aoStack_c50,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_c70);
                std::string::~string(asStack_20d0);
                std::string::~string(asStack_20dc);
              }
              (**(code **)(*(int *)pBVar49 + 0x1c))(uVar15,(undefined8)_pBVar64);
              pBVar36 = (BAPCombinerParallel *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (pBVar36 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_20c4,"");
                std::string::string(asStack_20b8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0xbd8,4,uVar11 - 0x20c4,0,uVar11 - 0x20b8);
                std::operator<<(aoStack_bb8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_bd8);
                std::string::~string(asStack_20b8);
                std::string::~string(asStack_20c4);
              }
              else {
                BAPCombinerParallel::BAPCombinerParallel(pBVar36,*(undefined4 *)(iVar19 + 8),0);
              }
              uVar17 = MemoryPool::allocate((MemoryPool *)&BAPAAimAtObject::s_pool,0x198);
              if (uVar17 != 0) {
                local_23e8 = 0.0;
                local_23e4 = 0.0;
                local_23e0 = 0.0;
                puVar35 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar35 != (undefined4 *)0x0) {
                  puVar35[1] = 0;
                  *puVar35 = &PTR_evaluate_00972518;
                }
                piVar52 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                iVar20 = (**(code **)(*piVar52 + 0x98))(piVar52,5);
                uVar14 = (**(code **)(**(int **)(iVar20 + 8) + 0x1c))();
                uVar47 = *(undefined4 *)(iVar19 + 8);
                if (puVar35 == (undefined4 *)0x0) {
                  std::string::string(asStack_20ac,"");
                  std::string::string(asStack_20a0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0xb40,4,uVar11 - 0x20ac,0,uVar11 - 0x20a0);
                  std::operator<<(aoStack_b20,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_b40);
                  std::string::~string(asStack_20a0);
                  std::string::~string(asStack_20ac);
                }
                iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                __ZN4dice2bf2ai15BAPAAimAtObjectC1EPNS1_3BotEjRKNS_4ref24Pos3EPNS1_12BAPConditionEyiu7__bool8PNS1_11BAPVariableIu7__bool8EEPNSL_INS5_4Vec3EEE
                          (uVar17,(undefined8)_pBVar67,
                           *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4),uVar11 - 0x23e8,
                           puVar35,(int)uVar14 >> 0x1f,uVar14,uVar47);
              }
              if ((uVar17 & 0xffffffff) == 0) {
                std::string::string(asStack_2094,"");
                std::string::string(asStack_2088,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0xaa8,4,uVar11 - 0x2094,0,uVar11 - 0x2088);
                std::operator<<(aoStack_a88,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_aa8);
                std::string::~string(asStack_2088);
                std::string::~string(asStack_2094);
              }
              uVar18 = uVar17;
              (**(code **)(*(int *)pBVar36 + 0x1c))(pBVar36);
              this_05 = BAPVariable<float>::operator_new((BAPVariable<float> *)0x10,(ulong)uVar18);
              if (this_05 != (BAPVariable<float> *)0x0) {
                BAPVariable<float>::BAPVariable(this_05,this_01,(float *)&DAT_00943904,(char *)0x0);
              }
              local_2488 = checkPointer<dice::bf::ai::BAPVariable<float>>((BAPVariable *)this_05);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_01,(BotScriptVariable **)&local_2488);
              pBVar10 = local_2488;
              _pBVar64 = (BAPWrapperWeapon *)
                         MemoryPool::allocate((MemoryPool *)&BAPWrapperWeapon::s_pool,0x28);
              if (_pBVar64 != (BAPWrapperWeapon *)0x0) {
                BAPWrapperWeapon::BAPWrapperWeapon(_pBVar64,1,pBVar10,pBVar38,1);
              }
              if (((ulonglong)_pBVar64 & 0xffffffff) == 0) {
                std::string::string(asStack_207c,"");
                std::string::string(asStack_2070,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0xa10,4,uVar11 - 0x207c,0,uVar11 - 0x2070);
                std::operator<<(aoStack_9f0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a10);
                std::string::~string(asStack_2070);
                std::string::~string(asStack_207c);
              }
              (**(code **)(*(int *)pBVar36 + 0x1c))(pBVar36,(undefined8)_pBVar64);
              pfVar25 = (float *)(**(code **)(*piVar51 + 0x24))(piVar51);
              pfVar26 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar53);
              pfVar37 = (float *)(**(code **)(*piVar7 + 0x1c))(uVar12);
              ref2::VectorTraits3<float>::getVectorTo(afStack_1ee4,pfVar37,pfVar26);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_23dc,
                         afStack_1ee4);
              dVar54 = (double)_sqrt((double)(local_23d4 * local_23d4 +
                                             local_23dc * local_23dc + local_23d8 * local_23d8));
              fVar1 = *(float *)(*(int *)(local_24f8 + 0xc) + 0x18);
              fVar1 = ((float)dVar54 - fVar1) /
                      (*(float *)(*(int *)(local_24f8 + 0xc) + 0x1c) - fVar1);
              fVar1 = (1.0 - fVar1) * 0.1 + fVar1 * 5.0;
              if ((piVar4[1] & 0x10U) == 0) {
                if (*(int *)(iVar19 + 0x1c) == 0) {
                  fVar2 = pfVar25[4] - pfVar25[1];
                  if (fVar2 < pfVar25[5] - pfVar25[2]) {
                    fVar2 = pfVar25[5] - pfVar25[2];
                  }
                  fVar8 = pfVar25[3] - *pfVar25;
                  if (fVar8 < fVar2) {
                    fVar8 = fVar2;
                  }
                  fVar2 = 5.0;
                  if (5.0 < fVar8 * 1.5) {
                    fVar2 = fVar8 * 1.5;
                  }
                  _pBVar70 = (BAPCConPrecision *)(double)(fVar1 * fVar2);
                }
                else {
                  fVar2 = pfVar25[4] - pfVar25[1];
                  if (fVar2 < pfVar25[5] - pfVar25[2]) {
                    fVar2 = pfVar25[5] - pfVar25[2];
                  }
                  fVar8 = pfVar25[3] - *pfVar25;
                  if (fVar8 < fVar2) {
                    fVar8 = fVar2;
                  }
                  fVar2 = 10.0;
                  if (10.0 < fVar8 * 2.5) {
                    fVar2 = fVar8 * 2.5;
                  }
                  _pBVar70 = (BAPCConPrecision *)(double)(fVar1 * fVar2);
                }
              }
              else {
                fVar2 = pfVar25[4] - pfVar25[1];
                if (fVar2 < pfVar25[5] - pfVar25[2]) {
                  fVar2 = pfVar25[5] - pfVar25[2];
                }
                fVar8 = pfVar25[3] - *pfVar25;
                if (fVar8 < fVar2) {
                  fVar8 = fVar2;
                }
                fVar2 = 0.5;
                if (0.5 < fVar8 * 0.8) {
                  fVar2 = fVar8 * 0.8;
                }
                _pBVar70 = (BAPCConPrecision *)(double)(fVar1 * fVar2);
              }
              uVar12 = MemoryPool::allocate((MemoryPool *)&BAPCConPrecision::s_pool,0x1c);
              if (uVar12 != 0) {
                iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
                BAPCConPrecision::BAPCConPrecision
                          (_pBVar70,uVar12,*(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4),
                           uVar17);
              }
              if ((uVar12 & 0xffffffff) == 0) {
                std::string::string(asStack_2064,"");
                std::string::string(asStack_2058,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x978,4,uVar11 - 0x2064,0,uVar11 - 0x2058);
                std::operator<<(aoStack_958,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_978);
                std::string::~string(asStack_2058);
                std::string::~string(asStack_2064);
              }
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_2424);
              _pBVar60 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar60 != (BAPConWeaponMagAmmo *)0x0) {
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar60,pBVar38,uVar16,1);
              }
              if (((ulonglong)_pBVar60 & 0xffffffff) == 0) {
                std::string::string(asStack_204c,"");
                std::string::string(asStack_2040,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x8e0,4,uVar11 - 0x204c,0,uVar11 - 0x2040);
                std::operator<<(aoStack_8c0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_8e0);
                std::string::~string(asStack_2040);
                std::string::~string(asStack_204c);
              }
              puVar50 = auStack_2420;
              local_24e8 = SUB84(_pBVar60,0);
              local_24b8 = puVar50;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar11 - 0x24bc,uVar11 - 0x2424,uVar11 - 0x24b8,uVar11 - 0x24e8);
              pBVar27 = (BAPCondition *)
                        MemoryPool::allocate((MemoryPool *)&BAPConOpLessThan<float>::s_pool,0x18);
              if (pBVar27 == (BAPCondition *)0x0) {
                std::string::string(asStack_2034,"");
                std::string::string(asStack_2028,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x848,4,uVar11 - 0x2034,0,uVar11 - 0x2028);
                std::operator<<(aoStack_828,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_848);
                std::string::~string(asStack_2028);
                std::string::~string(asStack_2034);
              }
              else {
                pBVar38 = BAPContext::createVariable<float>
                                    (this_01,(float *)&DAT_00943908,(char *)0x0);
                BAPCondition::BAPCondition(pBVar27);
                *(undefined ***)pBVar27 = &PTR_evaluate_00972550;
                *(undefined4 *)(pBVar27 + 8) = 0;
                *(BAPVariable **)(pBVar27 + 0xc) = pBVar38;
                *(undefined4 *)(pBVar27 + 0x10) = 0;
                *(BAPVariable **)(pBVar27 + 0x14) = pBVar10;
              }
              local_24e4 = pBVar27;
              local_24b0 = puVar50;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar11 - 0x24b4,uVar11 - 0x2424,uVar11 - 0x24b0,uVar11 - 0x24e4);
              uVar53 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
              if (uVar53 != 0) {
                BAPConOr::BAPConOr((BAPConOr *)uVar53,(list *)a_Stack_2424);
              }
              uVar47 = (undefined4)uVar53;
              if ((uVar53 & 0xffffffff) == 0) {
                std::string::string(asStack_201c,"");
                std::string::string(asStack_2010,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x7b0,4,uVar11 - 0x201c,0,uVar11 - 0x2010);
                std::operator<<(aoStack_790,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_7b0);
                std::string::~string(asStack_2010);
                std::string::~string(asStack_201c);
              }
              local_24e0 = uVar47;
              if (**(char **)(local_24f8 + 0xc) == '\0') {
                _pBVar61 = (BAPATrigger *)
                           MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
                if (_pBVar61 != (BAPATrigger *)0x0) {
                  uVar47 = *(undefined4 *)(*(int *)(local_24f8 + 0xc) + 0x44);
                  uVar53 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar53 != 0) {
                    ((undefined4 *)uVar53)[1] = 0;
                    *(undefined4 *)uVar53 = &PTR_evaluate_00972518;
                  }
                  uVar5 = *(undefined4 *)(iVar19 + 8);
                  uVar23 = *(uint *)(*(int *)(local_24f8 + 0xc) + 0x44);
                  if ((uVar53 & 0xffffffff) == 0) {
                    std::string::string(asStack_1fec,"");
                    std::string::string(asStack_1fe0,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar11 - 0x680,4,uVar11 - 0x1fec,0,uVar11 - 0x1fe0);
                    std::operator<<(aoStack_660,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_680);
                    std::string::~string(asStack_1fe0);
                    std::string::~string(asStack_1fec);
                  }
                  iVar20 = 1 << (uVar23 & 0x3f);
                  BAPATrigger::BAPATrigger
                            (_pBVar61,uVar47,uVar12,uVar53,iVar20 >> 0x1f,iVar20,uVar5);
                }
                if (((ulonglong)_pBVar61 & 0xffffffff) == 0) {
                  std::string::string(asStack_1fd4,"");
                  std::string::string(asStack_1fc8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x5e8,4,uVar11 - 0x1fd4,0,uVar11 - 0x1fc8);
                  std::operator<<(aoStack_5c8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_5e8);
                  std::string::~string(asStack_1fc8);
                  std::string::~string(asStack_1fd4);
                }
                std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                          (a_Stack_2418);
                local_24a8 = auStack_2414;
                std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                          (uVar11 - 0x24ac,uVar11 - 0x2418,uVar11 - 0x24a8,uVar11 - 0x24e0);
                uVar12 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
                if (uVar12 != 0) {
                  BAPConNot::BAPConNot((BAPConNot *)uVar12,(list *)a_Stack_2418);
                }
                if ((uVar12 & 0xffffffff) == 0) {
                  std::string::string(asStack_1fbc,"");
                  std::string::string(asStack_1fb0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x550,4,uVar11 - 0x1fbc,0,uVar11 - 0x1fb0);
                  std::operator<<(aoStack_530,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_550);
                  std::string::~string(asStack_1fb0);
                  std::string::~string(asStack_1fbc);
                }
                _pBVar65 = (BAPATriggerContinously *)
                           MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
                if (_pBVar65 != (BAPATriggerContinously *)0x0) {
                  BAPFlowCWhile::BAPFlowCWhile
                            (SUB84(_pBVar65,0),(BAPCondition *)(BAPConNot *)uVar12,SUB84(_pBVar61,0)
                             ,*(int *)(iVar19 + 8));
                }
                if (((ulonglong)_pBVar65 & 0xffffffff) == 0) {
                  std::string::string(asStack_1fa4,"");
                  std::string::string(asStack_1f98,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x4b8,4,uVar11 - 0x1fa4,0,uVar11 - 0x1f98);
                  std::operator<<(aoStack_498,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_4b8);
                  std::string::~string(asStack_1f98);
                  std::string::~string(asStack_1fa4);
                }
                std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
                          ((__list_imp<void_const*,std::allocator<void_const*>> *)a_Stack_2418);
              }
              else {
                _pBVar65 = (BAPATriggerContinously *)
                           MemoryPool::allocate((MemoryPool *)&BAPATriggerContinously::s_pool,0x28);
                if (_pBVar65 != (BAPATriggerContinously *)0x0) {
                  iVar20 = 1 << (*(uint *)(*(int *)(local_24f8 + 0xc) + 0x44) & 0x3f);
                  BAPATriggerContinously::BAPATriggerContinously
                            (_pBVar65,*(uint *)(*(int *)(local_24f8 + 0xc) + 0x44),uVar12,0,
                             local_24e0,iVar20 >> 0x1f,iVar20,*(undefined4 *)(iVar19 + 8));
                }
                if (((ulonglong)_pBVar65 & 0xffffffff) == 0) {
                  std::string::string(asStack_2004,"");
                  std::string::string(asStack_1ff8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x718,4,uVar11 - 0x2004,0,uVar11 - 0x1ff8);
                  std::operator<<(aoStack_6f8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_718);
                  std::string::~string(asStack_1ff8);
                  std::string::~string(asStack_2004);
                }
              }
              std::__list_imp<void_const*,std::allocator<void_const*>>::~__list_imp
                        ((__list_imp<void_const*,std::allocator<void_const*>> *)a_Stack_2424);
              (**(code **)(*(int *)pBVar36 + 0x1c))(pBVar36,(undefined8)_pBVar65);
              (**(code **)(*(int *)pBVar49 + 0x1c))(uVar15,pBVar36);
              uVar43 = 0x20;
              _pBVar66 = (BAPANotifyBot *)
                         MemoryPool::allocate((MemoryPool *)&BAPANotifyBot::s_pool,0x20);
              if (_pBVar66 != (BAPANotifyBot *)0x0) {
                pBVar34 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar43);
                if (pBVar34 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar34,this_01,(int *)&DAT_0094390c,(char *)0x0);
                }
                local_2484 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar34);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_01,(BotScriptVariable **)&local_2484);
                BAPANotifyBot::BAPANotifyBot(_pBVar66,0,local_2484,local_88);
              }
              if (((ulonglong)_pBVar66 & 0xffffffff) == 0) {
                std::string::string(asStack_1f8c,"");
                std::string::string(asStack_1f80,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x420,4,uVar11 - 0x1f8c,0,uVar11 - 0x1f80);
                std::operator<<(aoStack_400,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_420);
                std::string::~string(asStack_1f80);
                std::string::~string(asStack_1f8c);
              }
              (**(code **)(*(int *)pBVar49 + 0x1c))(uVar15,(undefined8)_pBVar66);
              uVar12 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
              if (uVar12 != 0) {
                BAPFlowCWhile::BAPFlowCWhile
                          ((BAPFlowCWhile *)uVar12,local_8c,pBVar49,*(int *)(iVar19 + 8));
              }
              if ((uVar12 & 0xffffffff) == 0) {
                std::string::string(asStack_1f74,"");
                std::string::string(asStack_1f68,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x388,4,uVar11 - 0x1f74,0,uVar11 - 0x1f68);
                std::operator<<(aoStack_368,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_388);
                std::string::~string(asStack_1f68);
                std::string::~string(asStack_1f74);
              }
              (**(code **)(*piVar30 + 0x1c))(uVar46,uVar12);
              if ((local_90 & 0xff) == 0) {
                unaff_r22 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
                if (unaff_r22 != 0) {
                  BAPCombinerSerial::BAPCombinerSerial
                            ((BAPCombinerSerial *)unaff_r22,*(int *)(iVar19 + 8));
                }
                if ((unaff_r22 & 0xffffffff) == 0) {
                  std::string::string(asStack_1f44,"");
                  std::string::string(asStack_1f38,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 600,4,uVar11 - 0x1f44,0,uVar11 - 0x1f38);
                  std::operator<<(aoStack_238,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_258);
                  std::string::~string(asStack_1f38);
                  std::string::~string(asStack_1f44);
                }
              }
              else {
                unaff_r22 = MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
                if (unaff_r22 != 0) {
                  BAPCombinerParallel::BAPCombinerParallel
                            ((BAPCombinerParallel *)unaff_r22,*(int *)(iVar19 + 8));
                }
                if ((unaff_r22 & 0xffffffff) == 0) {
                  std::string::string(asStack_1f5c,"");
                  std::string::string(asStack_1f50,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar11 - 0x2f0,4,uVar11 - 0x1f5c,0,uVar11 - 0x1f50);
                  std::operator<<(aoStack_2d0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_2f0);
                  std::string::~string(asStack_1f50);
                  std::string::~string(asStack_1f5c);
                }
              }
              _pBVar63 = (BAPAResetControls *)
                         MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
              if (_pBVar63 != (BAPAResetControls *)0x0) {
                BAPAResetControls::BAPAResetControls(_pBVar63,1,0,0,*(undefined4 *)(iVar19 + 8));
              }
              if (((ulonglong)_pBVar63 & 0xffffffff) == 0) {
                std::string::string(asStack_1f2c,"");
                std::string::string(asStack_1f20,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar11 - 0x1c0,4,uVar11 - 0x1f2c,0,uVar11 - 0x1f20);
                std::operator<<(aoStack_1a0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1c0);
                std::string::~string(asStack_1f20);
                std::string::~string(asStack_1f2c);
              }
              (**(code **)(*(int *)unaff_r22 + 0x1c))(unaff_r22,(undefined8)_pBVar63);
              (**(code **)(*(int *)unaff_r22 + 0x1c))(unaff_r22,uVar46);
            }
          }
          _pBVar59 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)&BAPIWFire::s_pool,0x2c);
          if (_pBVar59 != (BAPIWFire *)0x0) {
            iVar20 = (**(code **)(*(int *)pBVar40 + 0xe0))((undefined8)_pBVar67);
            BAPIWFire::BAPIWFire
                      (_pBVar59,*(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar20 * 4),
                       *(undefined1 *)(iVar19 + 0x14),0,uVar13,0xffffffffffffffff,unaff_r22,
                       *(undefined4 *)(iVar19 + 8));
          }
          if (((ulonglong)_pBVar59 & 0xffffffff) == 0) {
            std::string::string(asStack_1f14,"");
            std::string::string(asStack_1f08,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar11 - 0x128,4,uVar11 - 0x1f14,0,uVar11 - 0x1f08);
            std::operator<<(aoStack_108,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_128);
            std::string::~string(asStack_1f08);
            std::string::~string(asStack_1f14);
          }
          *(uint *)((int)_pBVar59 + 0x28) = uVar22;
          *(int *)((int)_pBVar59 + 4) = iVar19;
        }
      }
    }
  }
LAB_00684bb8:
  FUN_007a4514((undefined8)_pBVar59);
  return;
}


