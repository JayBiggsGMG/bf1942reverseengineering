/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCoverInfantry::createPlan
 * Entry: 006b3d20
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x006b41cc) */
/* dice::bf::ai::BBPTakeCoverInfantry::createPlan(dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::BBPTakeCoverInfantry::createPlan(BBPTakeCoverInfantry *this,Bot *param_1)

{
  float fVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar4;
  BAPASoldierPose *pBVar52;
  BAPASoldierPose *pBVar53;
  BAPASoldierPose *pBVar54;
  int *piVar7;
  char cVar35;
  int iVar8;
  int iVar9;
  ulonglong uVar5;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  BAPContext *pBVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  void *pvVar17;
  ostream *poVar18;
  undefined4 *puVar19;
  BAPConNot *pBVar20;
  BAPFlowCWhile *pBVar21;
  BAPConPosition *pBVar22;
  BAPAResetControls *pBVar23;
  undefined4 *puVar24;
  BAPCondition *pBVar25;
  AIObjectCover *pAVar26;
  BaseMatrix4 *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_02;
  BAPCombinerSerial *this_03;
  longlong lVar6;
  BAPCombinerParallel *pBVar27;
  BAPConOr *this_04;
  BAPConAnd *this_05;
  BAPCombinerParallel *pBVar28;
  BAPConObjectLineOfFire *pBVar29;
  BAPConObjectLineOfFire *pBVar30;
  BAPFlowCIf *pBVar31;
  BAPFlowCIf *pBVar32;
  BAPConLineOfFire *pBVar33;
  BAPConLineOfFire *pBVar34;
  undefined4 *puVar36;
  BAPCondition *pBVar37;
  longlong lVar38;
  ulonglong uVar39;
  BAPCondition *pBVar41;
  longlong lVar40;
  ulonglong uVar42;
  BAPStatement *pBVar43;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_06;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  BAPAMoveToFinding *pBVar55;
  double dVar50;
  double dVar51;
  Bot *pBStack0000001c;
  float local_3900 [2];
  undefined8 local_38f8;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38f0 [8];
  undefined8 local_38e8;
  undefined8 local_38e0;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38d8 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38d0 [8];
  undefined8 local_38c8;
  undefined8 local_38c0;
  float local_38b8;
  float local_38b4;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38b0 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38a8 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_38a0 [8];
  float local_3898;
  undefined4 local_3894;
  float local_3890;
  float local_388c;
  float local_3888;
  float local_3884;
  float local_3880;
  undefined4 local_387c;
  float local_3878;
  float local_3874;
  float local_3870;
  float local_386c;
  float local_3868;
  float local_3864;
  float local_3860;
  float local_385c;
  float local_3858;
  float local_3854;
  float local_3850;
  float local_384c;
  float local_3848;
  float local_3844 [2];
  float local_383c;
  float local_3838;
  float local_3834;
  float local_3830;
  float local_382c [2];
  float local_3824;
  float local_3820;
  float local_3818;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3814 [12];
  undefined4 local_3808;
  undefined4 local_3804;
  undefined4 local_3800;
  BAPCondition *local_37fc;
  undefined4 local_37f8;
  undefined4 local_37f4;
  float local_37f0;
  float local_37ec;
  float local_37e8;
  float local_37e4;
  float local_37e0;
  float local_37dc;
  float local_37d8;
  undefined4 local_37d4;
  float local_37d0;
  BAPCondition *local_37cc;
  undefined4 local_37c8;
  undefined4 local_37c4;
  BAPCondition *local_37c0;
  undefined4 local_37bc;
  undefined4 local_37b8;
  float local_37b4;
  float local_37b0;
  float local_37ac;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_37a8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_379c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3790 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3784 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3778 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_376c [12];
  undefined4 local_3760;
  undefined4 local_375c;
  undefined4 local_3758;
  undefined4 local_3754;
  undefined4 local_3750;
  undefined4 local_374c;
  BAPCondition *local_3748;
  undefined4 local_3744;
  undefined4 local_3740;
  float local_373c;
  float local_3738;
  float local_3734;
  BAPCondition *local_3730;
  undefined4 local_372c;
  undefined4 local_3728;
  BAPCondition *local_3724;
  undefined4 local_3720;
  undefined4 local_371c;
  float afStack_3718 [3];
  float afStack_370c [3];
  float afStack_3700 [3];
  string asStack_36f4 [12];
  string asStack_36e8 [12];
  string asStack_36dc [12];
  string asStack_36d0 [12];
  string asStack_36c4 [12];
  string asStack_36b8 [12];
  string asStack_36ac [12];
  string asStack_36a0 [12];
  string asStack_3694 [12];
  string asStack_3688 [12];
  string asStack_367c [12];
  string asStack_3670 [12];
  string asStack_3664 [12];
  string asStack_3658 [12];
  string asStack_364c [12];
  string asStack_3640 [12];
  string asStack_3634 [12];
  string asStack_3628 [12];
  string asStack_361c [12];
  string asStack_3610 [12];
  string asStack_3604 [12];
  string asStack_35f8 [12];
  string asStack_35ec [12];
  string asStack_35e0 [12];
  string asStack_35d4 [12];
  string asStack_35c8 [12];
  string asStack_35bc [12];
  string asStack_35b0 [12];
  string asStack_35a4 [12];
  string asStack_3598 [12];
  string asStack_358c [12];
  string asStack_3580 [12];
  string asStack_3574 [12];
  string asStack_3568 [12];
  string asStack_355c [12];
  string asStack_3550 [12];
  string asStack_3544 [12];
  string asStack_3538 [12];
  string asStack_352c [12];
  string asStack_3520 [12];
  string asStack_3514 [12];
  string asStack_3508 [12];
  string asStack_34fc [12];
  string asStack_34f0 [12];
  string asStack_34e4 [12];
  string asStack_34d8 [12];
  string asStack_34cc [12];
  string asStack_34c0 [12];
  string asStack_34b4 [12];
  string asStack_34a8 [12];
  string asStack_349c [12];
  string asStack_3490 [12];
  float afStack_3484 [3];
  string asStack_3478 [12];
  string asStack_346c [12];
  string asStack_3460 [12];
  string asStack_3454 [12];
  string asStack_3448 [12];
  string asStack_343c [12];
  string asStack_3430 [12];
  string asStack_3424 [12];
  string asStack_3418 [12];
  string asStack_340c [12];
  string asStack_3400 [12];
  string asStack_33f4 [12];
  float afStack_33e8 [3];
  string asStack_33dc [12];
  string asStack_33d0 [12];
  string asStack_33c4 [12];
  string asStack_33b8 [12];
  string asStack_33ac [12];
  string asStack_33a0 [12];
  string asStack_3394 [12];
  string asStack_3388 [12];
  string asStack_337c [12];
  string asStack_3370 [12];
  string asStack_3364 [12];
  string asStack_3358 [12];
  string asStack_334c [12];
  string asStack_3340 [12];
  string asStack_3334 [12];
  string asStack_3328 [12];
  string asStack_331c [12];
  string asStack_3310 [12];
  string asStack_3304 [12];
  string asStack_32f8 [12];
  string asStack_32ec [12];
  string asStack_32e0 [12];
  string asStack_32d4 [12];
  string asStack_32c8 [12];
  string asStack_32bc [12];
  string asStack_32b0 [12];
  string asStack_32a4 [12];
  string asStack_3298 [12];
  string asStack_328c [12];
  string asStack_3280 [12];
  string asStack_3274 [12];
  string asStack_3268 [12];
  string asStack_325c [12];
  string asStack_3250 [12];
  string asStack_3244 [12];
  string asStack_3238 [12];
  string asStack_322c [12];
  string asStack_3220 [12];
  string asStack_3214 [12];
  string asStack_3208 [12];
  string asStack_31fc [12];
  string asStack_31f0 [12];
  string asStack_31e4 [12];
  string asStack_31d8 [12];
  string asStack_31cc [12];
  string asStack_31c0 [12];
  string asStack_31b4 [12];
  string asStack_31a8 [12];
  string asStack_319c [12];
  string asStack_3190 [12];
  string asStack_3184 [12];
  string asStack_3178 [12];
  string asStack_316c [12];
  string asStack_3160 [12];
  string asStack_3154 [12];
  string asStack_3148 [12];
  string asStack_313c [12];
  string asStack_3130 [12];
  string asStack_3124 [12];
  string asStack_3118 [12];
  string asStack_310c [12];
  string asStack_3100 [12];
  string asStack_30f4 [12];
  string asStack_30e8 [12];
  string asStack_30dc [12];
  string asStack_30d0 [12];
  string asStack_30c4 [12];
  string asStack_30b8 [12];
  string asStack_30ac [12];
  string asStack_30a0 [12];
  string asStack_3094 [12];
  string asStack_3088 [12];
  string asStack_307c [12];
  string asStack_3070 [12];
  string asStack_3064 [12];
  string asStack_3058 [12];
  string asStack_304c [12];
  string asStack_3040 [12];
  string asStack_3034 [12];
  string asStack_3028 [12];
  string asStack_301c [12];
  string asStack_3010 [12];
  string asStack_3004 [12];
  string asStack_2ff8 [12];
  string asStack_2fec [12];
  string asStack_2fe0 [12];
  string asStack_2fd4 [12];
  string asStack_2fc8 [12];
  string asStack_2fbc [12];
  string asStack_2fb0 [12];
  string asStack_2fa4 [12];
  string asStack_2f98 [16];
  BaseMatrix4<float> aBStack_2f88 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2f78 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2f68 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2f58 [16];
  BaseMatrix4<float> aBStack_2f48 [64];
  Debug aDStack_2f08 [152];
  Debug aDStack_2e70 [152];
  Debug aDStack_2dd8 [152];
  Debug aDStack_2d40 [152];
  Debug aDStack_2ca8 [152];
  Debug aDStack_2c10 [152];
  Debug aDStack_2b78 [152];
  Debug aDStack_2ae0 [152];
  Debug aDStack_2a48 [152];
  Debug aDStack_29b0 [152];
  Debug aDStack_2918 [152];
  Debug aDStack_2880 [152];
  Debug aDStack_27e8 [152];
  Debug aDStack_2750 [152];
  Debug aDStack_26b8 [152];
  Debug aDStack_2620 [152];
  Debug aDStack_2588 [152];
  Debug aDStack_24f0 [152];
  Debug aDStack_2458 [152];
  Debug aDStack_23c0 [152];
  Debug aDStack_2328 [152];
  Debug aDStack_2290 [152];
  Debug aDStack_21f8 [152];
  Debug aDStack_2160 [152];
  Debug aDStack_20c8 [152];
  Debug aDStack_2030 [152];
  Debug aDStack_1f98 [152];
  Debug aDStack_1f00 [152];
  Debug aDStack_1e68 [152];
  Debug aDStack_1dd0 [152];
  Debug aDStack_1d38 [152];
  Debug aDStack_1ca0 [152];
  Debug aDStack_1c08 [152];
  Debug aDStack_1b70 [152];
  Debug aDStack_1ad8 [152];
  Debug aDStack_1a40 [152];
  Debug aDStack_19a8 [152];
  Debug aDStack_1910 [152];
  Debug aDStack_1878 [152];
  Debug aDStack_17e0 [152];
  Debug aDStack_1748 [152];
  Debug aDStack_16b0 [152];
  Debug aDStack_1618 [152];
  Debug aDStack_1580 [152];
  Debug aDStack_14e8 [152];
  Debug aDStack_1450 [152];
  Debug aDStack_13b8 [152];
  Debug aDStack_1320 [152];
  Debug aDStack_1288 [152];
  Debug aDStack_11f0 [152];
  Debug aDStack_1158 [152];
  Debug aDStack_10c0 [152];
  Debug aDStack_1028 [152];
  Debug aDStack_f90 [152];
  Debug aDStack_ef8 [152];
  Debug aDStack_e60 [152];
  Debug aDStack_dc8 [152];
  Debug aDStack_d30 [152];
  Debug aDStack_c98 [152];
  Debug aDStack_c00 [152];
  Debug aDStack_b68 [152];
  Debug aDStack_ad0 [152];
  Debug aDStack_a38 [152];
  Debug aDStack_9a0 [152];
  Debug aDStack_908 [152];
  Debug aDStack_870 [152];
  Debug aDStack_7d8 [152];
  Debug aDStack_740 [152];
  Debug aDStack_6a8 [152];
  Debug aDStack_610 [152];
  Debug aDStack_578 [152];
  Debug aDStack_4e0 [152];
  Debug aDStack_448 [152];
  Debug aDStack_3b0 [152];
  Debug aDStack_318 [152];
  Debug aDStack_280 [152];
  Debug aDStack_1e8 [152];
  Debug aDStack_150 [152];
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  Bot *local_88;
  uint local_84;
  int local_80;
  undefined4 *local_7c;
  int *local_78;
  int *local_74;
  
  uVar3 = ZEXT48(&stack0x00000000);
  piVar7 = (int *)FUN_007a44cc(this);
  local_b8 = 0x43300000;
  local_b0 = 0x43300000;
  uVar39 = ZEXT48(&DAT_00a93d40);
  uVar42 = ZEXT48(&IAIPathfinding::instance);
  pBStack0000001c = param_1;
  cVar35 = (**(code **)(*piVar7 + 4))();
  if (cVar35 == '\0') {
    iVar8 = (**(code **)(*(int *)pBStack0000001c + 0x140))();
    if (iVar8 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)pBStack0000001c + 0x140))();
      (**(code **)(*piVar7 + 0xc))();
    }
    pBVar13 = (BAPContext *)(**(code **)(*(int *)pBStack0000001c + 0x144))();
    BAPContext::clear(pBVar13);
    iVar8 = (**(code **)(*(int *)pBStack0000001c + 0x60))();
    if (iVar8 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)pBStack0000001c + 0x60))();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
      (**(code **)(*(int *)pBStack0000001c + 100))(pBStack0000001c,0);
    }
    uVar5 = 0;
    goto LAB_006ba8c8;
  }
  local_78 = (int *)*(undefined4 *)uVar42;
  local_88 = pBStack0000001c;
  iVar8 = (**(code **)(*(int *)pBStack0000001c + 0xe0))();
  uVar44 = *(uint *)(piVar7[3] + iVar8 * 4);
  iVar8 = (**(code **)(*(int *)pBStack0000001c + 0xe0))();
  local_84 = (uint)*(byte *)(piVar7[7] + iVar8);
  iVar9 = (**(code **)(*(int *)pBStack0000001c + 0xe0))();
  iVar8 = piVar7[4] + iVar9 * 0xc;
  local_3898 = *(float *)(iVar9 * 0xc + piVar7[4]);
  local_3894 = *(undefined4 *)(iVar8 + 4);
  local_3890 = *(float *)(iVar8 + 8);
  cVar35 = (**(code **)(*(int *)pBStack0000001c + 0x54))();
  if (cVar35 != '\0') {
    uVar5 = (**(code **)(*(int *)pBStack0000001c + 0x60))();
    piVar12 = (int *)uVar5;
    if (((piVar12[4] == piVar7[2]) && (iVar8 = (**(code **)(*piVar12 + 0x10))(), iVar8 == 0xe)) &&
       (iVar8 = (**(code **)(*piVar12 + 0x1c))(uVar5), iVar8 == 6)) {
      if (((local_84 & 0xff) == 0) || (*(char *)(piVar12 + 10) == '\0')) {
        if (((local_84 & 0xff) == 0) && (*(char *)(piVar12 + 10) == '\0')) {
          iVar8 = (**(code **)(*(int *)local_88 + 0xe0))();
          ref2::VectorTraits3<float>::getVectorTo
                    (afStack_370c,(float *)(piVar7[5] + iVar8 * 0xc),(float *)(piVar12 + 6));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37e4,afStack_370c
                    );
          if (local_37dc * local_37dc + local_37e4 * local_37e4 + local_37e0 * local_37e0 < 9.0)
          goto LAB_006ba8c8;
        }
      }
      else {
        iVar8 = (**(code **)(*(int *)pBStack0000001c + 0xe0))();
        iVar8 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                          ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                           *(uint *)(piVar7[6] + iVar8 * 4));
        piVar10 = (int *)ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                   ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                    *informationManager,piVar12[9]);
        if (((iVar8 != 0) && (piVar10 != (int *)0x0)) && (*(int *)(iVar8 + 0x20) == piVar10[8])) {
          pfVar11 = (float *)(**(code **)(*piVar10 + 0x1c))();
          ref2::VectorTraits3<float>::getVectorTo(afStack_3718,pfVar11,(float *)(piVar12 + 6));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37f0,afStack_3718
                    );
          if (local_37e8 * local_37e8 + local_37f0 * local_37f0 + local_37ec * local_37ec < 1.0)
          goto LAB_006ba8c8;
        }
      }
    }
  }
  iVar8 = (**(code **)(*(int *)local_88 + 0x60))();
  if (iVar8 != 0) {
    piVar12 = (int *)(**(code **)(*(int *)local_88 + 0x60))();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))();
    }
    (**(code **)(*(int *)local_88 + 100))(local_88,0);
  }
  iVar8 = (**(code **)(*(int *)local_88 + 0x140))();
  if (iVar8 != 0) {
    piVar12 = (int *)(**(code **)(*(int *)local_88 + 0x140))();
    (**(code **)(*piVar12 + 0xc))();
  }
  pBVar13 = (BAPContext *)(**(code **)(*(int *)local_88 + 0x144))();
  BAPContext::clear(pBVar13);
  uVar14 = (**(code **)(*(int *)local_88 + 0xd0))();
  uVar5 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                    ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar14);
  local_74 = (int *)uVar5;
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  else {
    if (uVar5 == 0xffffffffffffffdc) {
      local_80 = 0;
    }
    else {
      local_80 = local_74[0xe];
    }
    if (local_80 == 0) {
      uVar5 = 0;
    }
    else {
      if ((uVar5 & 0xffffffff) == 0xffffffffffffffdc) {
        iVar8 = 0;
      }
      else {
        iVar8 = local_74[0xb];
      }
      if (iVar8 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                          ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                           uVar44);
        iVar9 = 0;
        piVar12 = (int *)uVar5;
        if (uVar5 != 0) {
          if (uVar5 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = piVar12[9];
          }
          if (iVar9 == 0) {
            uVar5 = 0;
            goto LAB_006ba8c8;
          }
          if (uVar5 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = piVar12[10];
          }
          if (iVar9 == 0) {
            uVar5 = 0;
            goto LAB_006ba8c8;
          }
        }
        if ((local_84 & 0xff) == 0) {
          iVar16 = (**(code **)(*(int *)local_88 + 0xe0))();
          iVar15 = piVar7[5] + iVar16 * 0xc;
          local_388c = *(float *)(iVar16 * 0xc + piVar7[5]);
          local_3888 = *(float *)(iVar15 + 4);
          local_3884 = *(float *)(iVar15 + 8);
        }
        else {
          iVar15 = (**(code **)(*(int *)local_88 + 0xe0))();
          piVar10 = (int *)ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                     ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                      *informationManager,*(uint *)(piVar7[6] + iVar15 * 4));
          if (piVar10 == (int *)0x0) {
            uVar5 = 0;
            goto LAB_006ba8c8;
          }
          pfVar11 = (float *)(**(code **)(*piVar10 + 0x1c))();
          local_388c = *pfVar11;
          local_3888 = pfVar11[1];
          local_3884 = pfVar11[2];
        }
        if ((uVar5 & 0xffffffff) == 0) {
          pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
          lVar38 = uVar3 - 0x388c;
          ref2::VectorTraits3<float>::getVectorTo(afStack_3700,pfVar11,(float *)lVar38);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37d8,afStack_3700
                    );
          local_3880 = local_37d8;
          local_3878 = local_37d0;
          dVar50 = (double)local_37d8;
          local_387c = local_37d4;
          dVar49 = (double)local_37d0;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)local_3900);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)local_3900,(float)dVar50
                     ,(float)dVar49);
          dVar49 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                           getMagnitudeSqr((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                           local_3900);
          dVar50 = (double)ref2::abs((float)(dVar49 - 1.0));
          if (1.1920928955078125e-07 <= dVar50) {
            dVar50 = (double)ref2::abs((float)dVar49);
            if (1.4210854715202004e-14 <= dVar50) {
              dVar49 = (double)ref2::sqrt((float)dVar49);
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                        ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)local_3900,
                         (float)(1.0 / dVar49));
            }
            else {
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                        ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)local_3900,0.0,0.0);
            }
          }
          pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
          uVar44 = (uint)*pfVar11;
          local_a8 = (longlong)(int)uVar44;
          iVar9 = (**(code **)(*local_74 + 0x1c))();
          dVar50 = (double)local_3900[0];
          uVar14 = (uint)*(float *)(iVar9 + 8);
          local_a0 = (longlong)(int)uVar14;
          dVar49 = (double)_fabs(dVar50);
          if ((float)dVar49 <= 0.70710677) {
            uVar4 = uVar44 ^ 0x80000000;
            uVar5 = CONCAT44(local_b0,uVar44);
            uVar44 = (uint)((float)((double)(CONCAT44(local_b8,uVar44) ^ 0x80000000) -
                                   4503601774854144.0) - 50.0);
            local_a0 = (longlong)(int)uVar44;
            uVar46 = (uint)((float)((double)(uVar5 ^ 0x80000000) - 4503601774854144.0) + 50.0);
            local_a8 = (longlong)(int)uVar46;
            if (0.0 <= local_38f8._0_4_) {
              uVar45 = (uint)((float)((double)(CONCAT44(local_b8,uVar14) ^ 0x80000000) -
                                     4503601774854144.0) - 100.0);
              local_98 = (longlong)(int)uVar45;
              uStack_b4 = uVar14 ^ 0x80000000;
              uStack_ac = uVar4;
            }
            else {
              uStack_ac = uVar46 ^ 0x80000000;
              uVar46 = (uint)((float)((double)(CONCAT44(local_b0,uVar46) ^ 0x80000000) -
                                     4503601774854144.0) + 100.0);
              local_90 = (longlong)(int)uVar46;
              uVar45 = uVar14;
              uStack_b4 = uVar4;
            }
          }
          else {
            uStack_ac = uVar14 ^ 0x80000000;
            uVar45 = (uint)((float)((double)(CONCAT44(local_b8,uVar14) ^ 0x80000000) -
                                   4503601774854144.0) - 50.0);
            uVar14 = (uint)((float)((double)(CONCAT44(local_b0,uVar14) ^ 0x80000000) -
                                   4503601774854144.0) + 50.0);
            local_a8 = (longlong)(int)uVar14;
            if (dVar50 < 0.0) {
              uVar46 = (uint)((float)((double)(CONCAT44(local_b0,uVar44) ^ 0x80000000) -
                                     4503601774854144.0) + 100.0);
              local_a0 = (longlong)(int)uVar46;
              uStack_b4 = uStack_ac;
              uStack_ac = uVar44 ^ 0x80000000;
            }
            else {
              uStack_b4 = uVar44 ^ 0x80000000;
              uVar4 = (uint)((float)((double)(CONCAT44(local_b8,uVar44) ^ 0x80000000) -
                                    4503601774854144.0) - 100.0);
              local_a0 = (longlong)(int)uVar4;
              uVar46 = uVar44;
              uVar44 = uVar4;
            }
          }
          iVar9 = (**(code **)(*local_74 + 0x1c))();
          pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
          dVar49 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                                     ((double)*pfVar11,(double)*(float *)(iVar9 + 8));
          if ((int)uVar44 < 0) {
            uVar44 = 0;
          }
          if ((int)uVar45 < 0) {
            uVar45 = 0;
          }
          dVar50 = (double)(**(code **)(*IAISettings::instance + 0x10))();
          uStack_b4 = uVar46 ^ 0x80000000;
          if (dVar50 < (double)(float)((double)(CONCAT44(local_b8,uVar46) ^ 0x80000000) -
                                      4503601774854144.0)) {
            dVar50 = (double)(**(code **)(*IAISettings::instance + 0x10))();
            uVar46 = (uint)dVar50;
            local_90 = (longlong)(int)uVar46;
          }
          dVar50 = (double)(**(code **)(*IAISettings::instance + 0x14))();
          uStack_ac = uVar14 ^ 0x80000000;
          if (dVar50 < (double)(float)((double)(CONCAT44(local_b0,uVar14) ^ 0x80000000) -
                                      4503601774854144.0)) {
            dVar50 = (double)(**(code **)(*IAISettings::instance + 0x14))();
            uVar14 = (uint)dVar50;
            local_98 = (longlong)(int)uVar14;
          }
          pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
          local_3874 = *pfVar11;
          local_3870 = pfVar11[1];
          dVar50 = 4503601774854144.0;
          local_386c = pfVar11[2];
          while( true ) {
            pBVar41 = (BAPCondition *)uVar39;
            pBVar25 = (BAPCondition *)lVar38;
            if ((int)uVar14 <= (int)uVar45) break;
            for (uVar4 = uVar44; (int)uVar4 < (int)uVar46; uVar4 = uVar4 + 4) {
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38d8);
              uStack_b4 = uVar4 ^ 0x80000000;
              uStack_ac = uVar45 ^ 0x80000000;
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                        (aBStack_38d8,
                         (float)((double)(CONCAT44(local_b8,uVar4) ^ 0x80000000) - dVar50),
                         (float)((double)(CONCAT44(local_b0,uVar45) ^ 0x80000000) - dVar50));
              piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
              lVar38 = uVar3 - 0x38d8;
              cVar35 = (**(code **)(*(int *)*(undefined4 *)uVar42 + 0x78))
                                 ((int *)*(undefined4 *)uVar42,
                                  *(undefined4 *)(*(int *)(iVar9 + 0x14) + 4));
              if (cVar35 != '\0') {
                uStack_b4 = uVar4 ^ 0x80000000;
                uStack_ac = uVar45 ^ 0x80000000;
                dVar47 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                                           ((double)(float)((double)(CONCAT44(local_b8,uVar4) ^
                                                                    0x80000000) - dVar50),
                                            (double)(float)((double)(CONCAT44(local_b0,uVar45) ^
                                                                    0x80000000) - dVar50));
                if (dVar47 < dVar49) {
                  uStack_b4 = uVar4 ^ 0x80000000;
                  uStack_ac = uVar45 ^ 0x80000000;
                  local_3874 = (float)((double)(CONCAT44(local_b8,uVar4) ^ 0x80000000) - dVar50);
                  local_3870 = (float)dVar47;
                  local_386c = (float)((double)(CONCAT44(local_b0,uVar45) ^ 0x80000000) - dVar50);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3874);
                  dVar49 = dVar47;
                }
              }
            }
            uVar45 = uVar45 + 4;
          }
          if (BAPCombinerSerial::s_pool == 0x28) {
            uVar39 = ZEXT48(DAT_00a9856c);
            if (uVar39 == 0) {
              if (DAT_00a98564 == DAT_00a98560) {
                uVar39 = 0;
              }
              else {
                DAT_00a98564 = DAT_00a98564 + 1;
                puVar19 = operator_new((int)DAT_00a9855c * 0x2c + 4);
                lVar6 = (longlong)(int)puVar19;
                lVar40 = lVar6 + 0x30;
                *puVar19 = DAT_00a98568;
                lVar38 = 0x58;
                DAT_00a9856c = (BAPCondition *)lVar40;
                DAT_00a98568 = puVar19;
                for (pBVar25 = (BAPCondition *)0x2; pBVar41 = (BAPCondition *)lVar40,
                    pBVar25 < DAT_00a9855c; pBVar25 = pBVar25 + 1) {
                  lVar40 = lVar6 + lVar38 + 4;
                  *(int *)pBVar41 = (int)lVar40;
                  lVar38 = lVar38 + 0x2c;
                }
                uVar39 = lVar6 + 8;
                DAT_00a98570 = pBVar41;
                *(undefined4 *)pBVar41 = 0;
              }
            }
            else {
              DAT_00a9856c = *(BAPCondition **)DAT_00a9856c;
              uVar39 = uVar39 + 4;
            }
          }
          else {
            pvVar17 = operator_new(0x28);
            uVar39 = (ulonglong)(int)pvVar17;
          }
          if ((uVar39 & 0xffffffff) != 0) {
            BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)uVar39,piVar7[2]);
          }
          if ((uVar39 & 0xffffffff) == 0) {
            std::string::string(asStack_36f4,"");
            std::string::string(asStack_36e8,"");
            lVar38 = uVar3 - 0x36f4;
            pBVar41 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0x2f08,4,lVar38,0,uVar3 - 0x36e8)
            ;
            pBVar25 = (BAPCondition *)lVar38;
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_2f08);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2f08);
            std::string::~string(asStack_36e8);
            std::string::~string(asStack_36f4);
          }
          iVar9 = (**(code **)(*(int *)local_88 + 0xe0))();
          if (*(char *)(piVar7[7] + iVar9) == '\0') {
            uVar42 = MemoryPool::allocate((MemoryPool *)&BAPALookInDir::s_pool,0x3c);
            if (uVar42 != 0) {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar5 != 0) {
                ((undefined4 *)uVar5)[1] = 0;
                *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_3664,"");
                std::string::string(asStack_3658,"");
                lVar38 = uVar3 - 0x3664;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x2b78,4,lVar38,0,uVar3 - 0x3658);
                pBVar25 = (BAPCondition *)lVar38;
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_2b78);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2b78);
                std::string::~string(asStack_3658);
                std::string::~string(asStack_3664);
              }
              BAPALookInDir::BAPALookInDir
                        ((BAPALookInDir *)uVar42,(Vec3 *)&local_3880,12.5,pBVar25,uVar5,
                         iVar9 >> 0x1f);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_364c,"");
              std::string::string(asStack_3640,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2ae0,4,uVar3 - 0x364c,0,uVar3 - 0x3640);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2ae0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2ae0);
              std::string::~string(asStack_3640);
              std::string::~string(asStack_364c);
            }
            if (BAPCConLookDeviation::s_pool == 0x14) {
              if (DAT_00a9781c == (undefined4 *)0x0) {
                if (DAT_00a97814 == DAT_00a97810) {
                  puVar19 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a97814 = DAT_00a97814 + 1;
                  puVar19 = operator_new(DAT_00a9780c * 0x18 + 4);
                  DAT_00a9781c = puVar19 + 7;
                  *puVar19 = DAT_00a97818;
                  iVar9 = 0x30;
                  DAT_00a97818 = puVar19;
                  DAT_00a97820 = DAT_00a9781c;
                  for (uVar44 = 2; uVar44 < DAT_00a9780c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                    *DAT_00a97820 = puVar24;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97820 = puVar24;
                  }
                  puVar19 = puVar19 + 2;
                  *DAT_00a97820 = 0;
                }
              }
              else {
                puVar19 = DAT_00a9781c + 1;
                DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
              }
            }
            else {
              puVar19 = operator_new(0x14);
            }
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_3634,"");
              std::string::string(asStack_3628,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2a48,4,uVar3 - 0x3634,0,uVar3 - 0x3628);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2a48);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2a48);
              std::string::~string(asStack_3628);
              std::string::~string(asStack_3634);
            }
            else {
              BAPCConLookDeviation::BAPCConLookDeviation
                        ((BAPCConLookDeviation *)0x40866193e0000000,puVar19,uVar42);
            }
            if (BAPConNot::s_pool == 0x14) {
              if (DAT_00a97a94 == (BAPCondition *)0x0) {
                if (DAT_00a97a8c == DAT_00a97a88) {
                  pBVar20 = (BAPConNot *)0x0;
                }
                else {
                  DAT_00a97a8c = DAT_00a97a8c + 1;
                  puVar24 = operator_new(DAT_00a97a84 * 0x18 + 4);
                  DAT_00a97a94 = (BAPCondition *)(puVar24 + 7);
                  *puVar24 = DAT_00a97a90;
                  iVar9 = 0x30;
                  DAT_00a97a90 = puVar24;
                  DAT_00a97a98 = DAT_00a97a94;
                  for (uVar44 = 2; uVar44 < DAT_00a97a84; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar24 + iVar9 + 4);
                    *(BAPCondition **)DAT_00a97a98 = pBVar25;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97a98 = pBVar25;
                  }
                  pBVar20 = (BAPConNot *)(puVar24 + 2);
                  *(undefined4 *)DAT_00a97a98 = 0;
                }
              }
              else {
                pBVar20 = (BAPConNot *)(DAT_00a97a94 + 4);
                DAT_00a97a94 = *(BAPCondition **)DAT_00a97a94;
              }
            }
            else {
              pBVar20 = operator_new(0x14);
            }
            if (pBVar20 == (BAPConNot *)0x0) {
              std::string::string(asStack_361c,"");
              std::string::string(asStack_3610,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x29b0,4,uVar3 - 0x361c,0,uVar3 - 0x3610);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_29b0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_29b0);
              std::string::~string(asStack_3610);
              std::string::~string(asStack_361c);
            }
            else {
              BAPConNot::BAPConNot(pBVar20);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,puVar19);
            if (BAPFlowCWhile::s_pool == 0x20) {
              if (DAT_00a982fc == (undefined4 *)0x0) {
                if (DAT_00a982f4 == DAT_00a982f0) {
                  pBVar21 = (BAPFlowCWhile *)0x0;
                }
                else {
                  DAT_00a982f4 = DAT_00a982f4 + 1;
                  puVar19 = operator_new(DAT_00a982ec * 0x24 + 4);
                  DAT_00a982fc = puVar19 + 10;
                  *puVar19 = DAT_00a982f8;
                  iVar9 = 0x48;
                  DAT_00a982f8 = puVar19;
                  DAT_00a98300 = DAT_00a982fc;
                  for (uVar44 = 2; uVar44 < DAT_00a982ec; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                    *DAT_00a98300 = puVar24;
                    iVar9 = iVar9 + 0x24;
                    DAT_00a98300 = puVar24;
                  }
                  pBVar21 = (BAPFlowCWhile *)(puVar19 + 2);
                  *DAT_00a98300 = 0;
                }
              }
              else {
                pBVar21 = (BAPFlowCWhile *)(DAT_00a982fc + 1);
                DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
              }
            }
            else {
              pBVar21 = operator_new(0x20);
            }
            if (pBVar21 == (BAPFlowCWhile *)0x0) {
              std::string::string(asStack_3604,"");
              std::string::string(asStack_35f8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2918,4,uVar3 - 0x3604,0,uVar3 - 0x35f8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2918);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2918);
              std::string::~string(asStack_35f8);
              std::string::~string(asStack_3604);
            }
            else {
              BAPFlowCWhile::BAPFlowCWhile
                        (pBVar21,(BAPCondition *)pBVar20,(BAPStatement *)(BAPALookInDir *)uVar42,
                         piVar7[2]);
            }
            (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,pBVar21);
          }
          else {
            uVar42 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar42 != 0) {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar5 != 0) {
                ((undefined4 *)uVar5)[1] = 0;
                *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_36dc,"");
                std::string::string(asStack_36d0,"");
                pBVar41 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x2e70,4,uVar3 - 0x36dc,0,uVar3 - 0x36d0);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_2e70);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2e70);
                std::string::~string(asStack_36d0);
                std::string::~string(asStack_36dc);
              }
              iVar15 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar42,local_88,*(uint *)(piVar7[6] + iVar15 * 4),
                         0.21816616,pBVar41,uVar5,iVar9 >> 0x1f);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_36c4,"");
              std::string::string(asStack_36b8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2dd8,4,uVar3 - 0x36c4,0,uVar3 - 0x36b8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2dd8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2dd8);
              std::string::~string(asStack_36b8);
              std::string::~string(asStack_36c4);
            }
            if (BAPCConLookDeviation::s_pool == 0x14) {
              if (DAT_00a9781c == (undefined4 *)0x0) {
                if (DAT_00a97814 == DAT_00a97810) {
                  puVar19 = (undefined4 *)0x0;
                }
                else {
                  DAT_00a97814 = DAT_00a97814 + 1;
                  puVar19 = operator_new(DAT_00a9780c * 0x18 + 4);
                  DAT_00a9781c = puVar19 + 7;
                  *puVar19 = DAT_00a97818;
                  iVar9 = 0x30;
                  DAT_00a97818 = puVar19;
                  DAT_00a97820 = DAT_00a9781c;
                  for (uVar44 = 2; uVar44 < DAT_00a9780c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                    *DAT_00a97820 = puVar24;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97820 = puVar24;
                  }
                  puVar19 = puVar19 + 2;
                  *DAT_00a97820 = 0;
                }
              }
              else {
                puVar19 = DAT_00a9781c + 1;
                DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
              }
            }
            else {
              puVar19 = operator_new(0x14);
            }
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_36ac,"");
              std::string::string(asStack_36a0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2d40,4,uVar3 - 0x36ac,0,uVar3 - 0x36a0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2d40);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2d40);
              std::string::~string(asStack_36a0);
              std::string::~string(asStack_36ac);
            }
            else {
              BAPCConLookDeviation::BAPCConLookDeviation
                        ((BAPCConLookDeviation *)0x408adb7e40000000,puVar19,uVar42);
            }
            if (BAPConNot::s_pool == 0x14) {
              if (DAT_00a97a94 == (BAPCondition *)0x0) {
                if (DAT_00a97a8c == DAT_00a97a88) {
                  pBVar20 = (BAPConNot *)0x0;
                }
                else {
                  DAT_00a97a8c = DAT_00a97a8c + 1;
                  puVar24 = operator_new(DAT_00a97a84 * 0x18 + 4);
                  DAT_00a97a94 = (BAPCondition *)(puVar24 + 7);
                  *puVar24 = DAT_00a97a90;
                  iVar9 = 0x30;
                  DAT_00a97a90 = puVar24;
                  DAT_00a97a98 = DAT_00a97a94;
                  for (uVar44 = 2; uVar44 < DAT_00a97a84; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar24 + iVar9 + 4);
                    *(BAPCondition **)DAT_00a97a98 = pBVar25;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97a98 = pBVar25;
                  }
                  pBVar20 = (BAPConNot *)(puVar24 + 2);
                  *(undefined4 *)DAT_00a97a98 = 0;
                }
              }
              else {
                pBVar20 = (BAPConNot *)(DAT_00a97a94 + 4);
                DAT_00a97a94 = *(BAPCondition **)DAT_00a97a94;
              }
            }
            else {
              pBVar20 = operator_new(0x14);
            }
            if (pBVar20 == (BAPConNot *)0x0) {
              std::string::string(asStack_3694,"");
              std::string::string(asStack_3688,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2ca8,4,uVar3 - 0x3694,0,uVar3 - 0x3688);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2ca8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2ca8);
              std::string::~string(asStack_3688);
              std::string::~string(asStack_3694);
            }
            else {
              BAPConNot::BAPConNot(pBVar20);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,puVar19);
            if (BAPFlowCWhile::s_pool == 0x20) {
              if (DAT_00a982fc == (undefined4 *)0x0) {
                if (DAT_00a982f4 == DAT_00a982f0) {
                  pBVar21 = (BAPFlowCWhile *)0x0;
                }
                else {
                  DAT_00a982f4 = DAT_00a982f4 + 1;
                  puVar19 = operator_new(DAT_00a982ec * 0x24 + 4);
                  DAT_00a982fc = puVar19 + 10;
                  *puVar19 = DAT_00a982f8;
                  iVar9 = 0x48;
                  DAT_00a982f8 = puVar19;
                  DAT_00a98300 = DAT_00a982fc;
                  for (uVar44 = 2; uVar44 < DAT_00a982ec; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                    *DAT_00a98300 = puVar24;
                    iVar9 = iVar9 + 0x24;
                    DAT_00a98300 = puVar24;
                  }
                  pBVar21 = (BAPFlowCWhile *)(puVar19 + 2);
                  *DAT_00a98300 = 0;
                }
              }
              else {
                pBVar21 = (BAPFlowCWhile *)(DAT_00a982fc + 1);
                DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
              }
            }
            else {
              pBVar21 = operator_new(0x20);
            }
            if (pBVar21 == (BAPFlowCWhile *)0x0) {
              std::string::string(asStack_367c,"");
              std::string::string(asStack_3670,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2c10,4,uVar3 - 0x367c,0,uVar3 - 0x3670);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2c10);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2c10);
              std::string::~string(asStack_3670);
              std::string::~string(asStack_367c);
            }
            else {
              BAPFlowCWhile::BAPFlowCWhile
                        (pBVar21,(BAPCondition *)pBVar20,(BAPStatement *)(BAPALookAtObject *)uVar42,
                         piVar7[2]);
            }
            (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,pBVar21);
          }
          _pBVar52 = (BAPASoldierPose *)
                     MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
          if (_pBVar52 != (BAPASoldierPose *)0x0) {
            puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_35ec,"");
              std::string::string(asStack_35e0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2880,4,uVar3 - 0x35ec,0,uVar3 - 0x35e0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2880);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2880);
              std::string::~string(asStack_35e0);
              std::string::~string(asStack_35ec);
            }
            else {
              puVar19[1] = 0;
              *puVar19 = &PTR_evaluate_009724e8;
            }
            BAPASoldierPose::BAPASoldierPose(_pBVar52,3,puVar19);
          }
          if (((ulonglong)_pBVar52 & 0xffffffff) == 0) {
            std::string::string(asStack_35d4,"");
            std::string::string(asStack_35c8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x27e8,4,uVar3 - 0x35d4,0,uVar3 - 0x35c8);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_27e8);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_27e8);
            std::string::~string(asStack_35c8);
            std::string::~string(asStack_35d4);
          }
          if (BAPAMoveToFinding::s_pool == 0xa4) {
            if (DAT_00a97404 == (undefined4 *)0x0) {
              if (DAT_00a973fc == DAT_00a973f8) {
                puVar19 = (undefined4 *)0x0;
              }
              else {
                DAT_00a973fc = DAT_00a973fc + 1;
                puVar19 = operator_new(DAT_00a973f4 * 0xa8 + 4);
                DAT_00a97404 = puVar19 + 0x2b;
                iVar9 = 0x150;
                *puVar19 = DAT_00a97400;
                DAT_00a97400 = puVar19;
                DAT_00a97408 = DAT_00a97404;
                for (uVar44 = 2; uVar44 < DAT_00a973f4; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                  *DAT_00a97408 = puVar24;
                  iVar9 = iVar9 + 0xa8;
                  DAT_00a97408 = puVar24;
                }
                puVar19 = puVar19 + 2;
                *DAT_00a97408 = 0;
              }
            }
            else {
              puVar19 = DAT_00a97404 + 1;
              DAT_00a97404 = (undefined4 *)*DAT_00a97404;
            }
          }
          else {
            puVar19 = operator_new(0xa4);
          }
          if (puVar19 != (undefined4 *)0x0) {
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            _pBVar55 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar9 + 0x14) + 8);
            iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            dVar49 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 8);
            if (BAPConPosition::s_pool == 0x14) {
              if (DAT_00a98084 == (undefined4 *)0x0) {
                if (DAT_00a9807c == DAT_00a98078) {
                  pBVar22 = (BAPConPosition *)0x0;
                }
                else {
                  DAT_00a9807c = DAT_00a9807c + 1;
                  puVar24 = operator_new(DAT_00a98074 * 0x18 + 4);
                  DAT_00a98084 = puVar24 + 7;
                  *puVar24 = DAT_00a98080;
                  iVar8 = 0x30;
                  DAT_00a98080 = puVar24;
                  DAT_00a98088 = DAT_00a98084;
                  for (uVar44 = 2; uVar44 < DAT_00a98074; uVar44 = uVar44 + 1) {
                    puVar36 = (undefined4 *)((int)puVar24 + iVar8 + 4);
                    *DAT_00a98088 = puVar36;
                    iVar8 = iVar8 + 0x18;
                    DAT_00a98088 = puVar36;
                  }
                  pBVar22 = (BAPConPosition *)(puVar24 + 2);
                  *DAT_00a98088 = 0;
                }
              }
              else {
                pBVar22 = (BAPConPosition *)(DAT_00a98084 + 1);
                DAT_00a98084 = (undefined4 *)*DAT_00a98084;
              }
            }
            else {
              pBVar22 = operator_new(0x14);
            }
            if (pBVar22 != (BAPConPosition *)0x0) {
              BAPConPosition::BAPConPosition(pBVar22,(Pos3 *)&local_3874,4.0);
            }
            piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
            iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
            (**(code **)(**(int **)(iVar8 + 8) + 0x18))();
            if (pBVar22 == (BAPConPosition *)0x0) {
              std::string::string(asStack_35bc,"");
              std::string::string(asStack_35b0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2750,4,uVar3 - 0x35bc,0,uVar3 - 0x35b0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2750);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2750);
              std::string::~string(asStack_35b0);
              std::string::~string(asStack_35bc);
            }
            BAPAMoveToFinding::BAPAMoveToFinding(_pBVar55,dVar49,0,puVar19,local_88,uVar3 - 0x3874);
          }
          if (puVar19 == (undefined4 *)0x0) {
            std::string::string(asStack_35a4,"");
            std::string::string(asStack_3598,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x26b8,4,uVar3 - 0x35a4,0,uVar3 - 0x3598);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_26b8);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_26b8);
            std::string::~string(asStack_3598);
            std::string::~string(asStack_35a4);
          }
          if (BAPAResetControls::s_pool == 0x1c) {
            if (DAT_00a9758c == (undefined4 *)0x0) {
              if (DAT_00a97584 == DAT_00a97580) {
                pBVar23 = (BAPAResetControls *)0x0;
              }
              else {
                DAT_00a97584 = DAT_00a97584 + 1;
                puVar24 = operator_new(DAT_00a9757c * 0x20 + 4);
                DAT_00a9758c = puVar24 + 9;
                *puVar24 = DAT_00a97588;
                iVar8 = 0x40;
                DAT_00a97588 = puVar24;
                DAT_00a97590 = DAT_00a9758c;
                for (uVar44 = 2; uVar44 < DAT_00a9757c; uVar44 = uVar44 + 1) {
                  puVar36 = (undefined4 *)((int)puVar24 + iVar8 + 4);
                  *DAT_00a97590 = puVar36;
                  iVar8 = iVar8 + 0x20;
                  DAT_00a97590 = puVar36;
                }
                pBVar23 = (BAPAResetControls *)(puVar24 + 2);
                *DAT_00a97590 = 0;
              }
            }
            else {
              pBVar23 = (BAPAResetControls *)(DAT_00a9758c + 1);
              DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
            }
          }
          else {
            pBVar23 = operator_new(0x1c);
          }
          if (pBVar23 == (BAPAResetControls *)0x0) {
            std::string::string(asStack_358c,"");
            std::string::string(asStack_3580,"");
            pBVar25 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x2620,4,uVar3 - 0x358c,0,uVar3 - 0x3580);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_2620);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2620);
            std::string::~string(asStack_3580);
            std::string::~string(asStack_358c);
          }
          else {
            pBVar25 = (BAPCondition *)0x0;
            BAPAResetControls::BAPAResetControls(pBVar23,1,0,0,piVar7[2]);
          }
          _pBVar53 = (BAPASoldierPose *)
                     MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
          if (_pBVar53 != (BAPASoldierPose *)0x0) {
            puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (puVar24 != (undefined4 *)0x0) {
              puVar24[1] = 0;
              *puVar24 = &PTR_evaluate_009724e8;
            }
            pBVar25 = (BAPCondition *)piVar7[2];
            if (puVar24 == (undefined4 *)0x0) {
              std::string::string(asStack_3574,"");
              std::string::string(asStack_3568,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2588,4,uVar3 - 0x3574,0,uVar3 - 0x3568);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2588);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2588);
              std::string::~string(asStack_3568);
              std::string::~string(asStack_3574);
            }
            BAPASoldierPose::BAPASoldierPose(_pBVar53,3,puVar24);
          }
          if (((ulonglong)_pBVar53 & 0xffffffff) == 0) {
            std::string::string(asStack_355c,"");
            std::string::string(asStack_3550,"");
            pBVar25 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x24f0,4,uVar3 - 0x355c,0,uVar3 - 0x3550);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_24f0);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_24f0);
            std::string::~string(asStack_3550);
            std::string::~string(asStack_355c);
          }
          if ((local_84 & 0xff) == 0) {
            uVar42 = MemoryPool::allocate((MemoryPool *)&BAPALookInDir::s_pool,0x3c);
            if (uVar42 != 0) {
              pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37cc,
                         local_388c - *pfVar11,local_3888 - pfVar11[1],local_3884 - pfVar11[2]);
              local_37c0 = local_37cc;
              local_37bc = local_37c8;
              local_37b8 = local_37c4;
              pBVar25 = local_37cc;
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar5 != 0) {
                ((undefined4 *)uVar5)[1] = 0;
                *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_3514,"");
                std::string::string(asStack_3508,"");
                lVar38 = uVar3 - 0x3514;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 9000,4,lVar38,0,uVar3 - 0x3508);
                pBVar25 = (BAPCondition *)lVar38;
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_2328);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2328);
                std::string::~string(asStack_3508);
                std::string::~string(asStack_3514);
              }
              BAPALookInDir::BAPALookInDir
                        ((BAPALookInDir *)uVar42,(Vec3 *)&local_37c0,0.01,pBVar25,uVar5,
                         iVar8 >> 0x1f);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_34fc,"");
              std::string::string(asStack_34f0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2290,4,uVar3 - 0x34fc,0,uVar3 - 0x34f0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2290);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2290);
              std::string::~string(asStack_34f0);
              std::string::~string(asStack_34fc);
            }
          }
          else {
            uVar42 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar42 != 0) {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar5 != 0) {
                ((undefined4 *)uVar5)[1] = 0;
                *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_3544,"");
                std::string::string(asStack_3538,"");
                pBVar25 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x2458,4,uVar3 - 0x3544,0,uVar3 - 0x3538);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_2458);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2458);
                std::string::~string(asStack_3538);
                std::string::~string(asStack_3544);
              }
              iVar9 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar42,local_88,*(uint *)(piVar7[6] + iVar9 * 4),0.01,
                         pBVar25,uVar5,iVar8 >> 0x1f);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_352c,"");
              std::string::string(asStack_3520,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x23c0,4,uVar3 - 0x352c,0,uVar3 - 0x3520);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_23c0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_23c0);
              std::string::~string(asStack_3520);
              std::string::~string(asStack_352c);
            }
          }
          uVar5 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
          if (uVar5 != 0) {
            pBVar25 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (pBVar25 != (BAPCondition *)0x0) {
              *(undefined4 *)(pBVar25 + 4) = 0;
              *(undefined ***)pBVar25 = &PTR_evaluate_009724e8;
            }
            iVar8 = piVar7[2];
            if (pBVar25 == (BAPCondition *)0x0) {
              std::string::string(asStack_34e4,"");
              std::string::string(asStack_34d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x21f8,4,uVar3 - 0x34e4,0,uVar3 - 0x34d8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_21f8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_21f8);
              std::string::~string(asStack_34d8);
              std::string::~string(asStack_34e4);
            }
            BAPFlowCWhile::BAPFlowCWhile
                      ((BAPFlowCWhile *)uVar5,pBVar25,(BAPStatement *)uVar42,iVar8);
          }
          if ((uVar5 & 0xffffffff) == 0) {
            std::string::string(asStack_34cc,"");
            std::string::string(asStack_34c0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x2160,4,uVar3 - 0x34cc,0,uVar3 - 0x34c0);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_2160);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2160);
            std::string::~string(asStack_34c0);
            std::string::~string(asStack_34cc);
          }
          (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,(undefined8)_pBVar52);
          (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,puVar19);
          (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,pBVar23);
          (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,(undefined8)_pBVar53);
          (**(code **)(*(int *)uVar39 + 0x1c))(uVar39,uVar5);
          pBVar43 = (BAPStatement *)uVar39;
          if ((local_84 & 0xff) == 0) {
            if (BAPIWTakeCover::s_pool == 0x2c) {
              uVar5 = ZEXT48(DAT_00a984dc);
              if (uVar5 == 0) {
                if (DAT_00a984d4 == DAT_00a984d0) {
                  uVar5 = 0;
                }
                else {
                  DAT_00a984d4 = DAT_00a984d4 + 1;
                  puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x34;
                  *puVar19 = DAT_00a984d8;
                  lVar38 = 0x60;
                  DAT_00a984dc = (undefined4 *)lVar40;
                  DAT_00a984d8 = puVar19;
                  for (uVar44 = 2; DAT_00a984e0 = (undefined4 *)lVar40, uVar44 < DAT_00a984cc;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a984e0 = (int)lVar40;
                    lVar38 = lVar38 + 0x30;
                  }
                  uVar5 = lVar6 + 8;
                  *DAT_00a984e0 = 0;
                }
              }
              else {
                DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                uVar5 = uVar5 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x2c);
              uVar5 = (ulonglong)(int)pvVar17;
            }
            if ((uVar5 & 0xffffffff) != 0) {
              BAPIWTakeCover::BAPIWTakeCover
                        ((BAPIWTakeCover *)uVar5,(Pos3 *)&local_388c,pBVar43,piVar7[2]);
            }
            if ((uVar5 & 0xffffffff) == 0) {
              std::string::string(asStack_349c,"");
              std::string::string(asStack_3490,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x2030,4,uVar3 - 0x349c,0,uVar3 - 0x3490);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_2030);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2030);
              std::string::~string(asStack_3490);
              std::string::~string(asStack_349c);
            }
          }
          else {
            if (BAPIWTakeCover::s_pool == 0x2c) {
              uVar5 = ZEXT48(DAT_00a984dc);
              if (uVar5 == 0) {
                if (DAT_00a984d4 == DAT_00a984d0) {
                  uVar5 = 0;
                }
                else {
                  DAT_00a984d4 = DAT_00a984d4 + 1;
                  puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x34;
                  *puVar19 = DAT_00a984d8;
                  lVar38 = 0x60;
                  DAT_00a984dc = (undefined4 *)lVar40;
                  DAT_00a984d8 = puVar19;
                  for (uVar44 = 2; DAT_00a984e0 = (undefined4 *)lVar40, uVar44 < DAT_00a984cc;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a984e0 = (int)lVar40;
                    lVar38 = lVar38 + 0x30;
                  }
                  uVar5 = lVar6 + 8;
                  *DAT_00a984e0 = 0;
                }
              }
              else {
                DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                uVar5 = uVar5 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x2c);
              uVar5 = (ulonglong)(int)pvVar17;
            }
            if ((uVar5 & 0xffffffff) != 0) {
              iVar8 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPIWTakeCover::BAPIWTakeCover
                        ((BAPIWTakeCover *)uVar5,*(uint *)(piVar7[6] + iVar8 * 4),pBVar43,piVar7[2])
              ;
            }
            if ((uVar5 & 0xffffffff) == 0) {
              std::string::string(asStack_34b4,"");
              std::string::string(asStack_34a8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x20c8,4,uVar3 - 0x34b4,0,uVar3 - 0x34a8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_20c8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_20c8);
              std::string::~string(asStack_34a8);
              std::string::~string(asStack_34b4);
            }
          }
          *(int **)((int)uVar5 + 4) = piVar7;
        }
        else {
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38f8);
          piVar10 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
          pAVar26 = (AIObjectCover *)(**(code **)(*piVar10 + 0x98))(piVar10,0);
          iVar15 = AIObjectCover::getPortalCount(pAVar26);
          if (iVar15 == 0) {
            uVar39 = (ulonglong)(uint)piVar12[8];
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_3814);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_3814,0.0,0.0,0.0)
            ;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3760);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3760,0.0,0.0,
                       0.0);
            (**(code **)(*IAIEnvironment::instance + 0x5c))
                      (IAIEnvironment::instance,uVar3 - 0x3820,uVar3 - 0x3814,local_3760,local_375c,
                       local_3758,uVar39);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38e0);
            dVar49 = (double)local_3818;
            dVar50 = (double)local_3820;
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38a0);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      (aBStack_38a0,(float)dVar50,(float)dVar49);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38a8);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      (aBStack_38a8,local_3898,local_3890);
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            lVar38 = uVar3 - 0x38a0;
            (**(code **)(*local_78 + 0x4c))
                      (local_78,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),uVar3 - 0x38a8,lVar38,
                       uVar3 - 0x38e0);
            pBVar25 = (BAPCondition *)lVar38;
            local_38f8 = local_38e0;
          }
          else {
            this_00 = (BaseMatrix4 *)(**(code **)(*piVar12 + 0x28))(uVar5);
            ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_2f88,this_00);
            ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_2f48,(BaseMatrix4 *)aBStack_2f88);
            ref2::BaseMatrix4<float>::setInverse(aBStack_2f88,(BaseMatrix4 *)aBStack_2f48);
            this_06 = aBStack_2f68;
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f78,2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          aBStack_2f88,2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_06,2);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f58,2);
            dVar51 = (double)(float)((double)*pfVar11 + dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f78,1);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          aBStack_2f88,1);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_06,1);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f58,1);
            dVar47 = (double)(float)((double)*pfVar11 + dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f78,0);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          aBStack_2f88,0);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_388c,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_06,0);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_2f58,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3868,
                       (float)((double)*pfVar11 + dVar49),(float)dVar47,(float)dVar51);
            dVar49 = -3.4028234663852886e+38;
            dVar50 = 1.0;
            dVar47 = 1.1920928955078125e-07;
            uVar39 = 0;
            uVar42 = 0;
            while( true ) {
              piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
              pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
              uVar5 = AIObjectCover::getPortalCount(pAVar26);
              uVar14 = (uint)uVar39;
              uVar44 = (uint)uVar42;
              if ((uVar5 & 0xffffffff) <= (uVar42 & 0xffffffff)) break;
              piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
              pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
              pfVar11 = (float *)AIObjectCover::getPortalCenter(pAVar26,uVar44);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_37b4,
                         local_3868 - *pfVar11,local_3864 - pfVar11[1],local_3860 - pfVar11[2]);
              local_385c = local_37b4;
              local_3858 = local_37b0;
              local_3854 = local_37ac;
              dVar51 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)&local_385c);
              dVar48 = (double)ref2::abs((float)(dVar51 - dVar50));
              if (dVar47 <= dVar48) {
                dVar48 = (double)ref2::abs((float)dVar51);
                if (dVar47 <= dVar48) {
                  dVar51 = (double)ref2::sqrt((float)dVar51);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_385c,
                             (float)(dVar50 / dVar51));
                }
                else {
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_385c,0.0,
                             0.0,0.0);
                }
              }
              piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
              pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
              pfVar11 = (float *)AIObjectCover::getPortalNormal(pAVar26,uVar44);
              dVar51 = (double)(pfVar11[2] * local_3854 +
                               *pfVar11 * local_385c + pfVar11[1] * local_3858);
              if (dVar49 < dVar51) {
                uVar39 = uVar42;
                dVar49 = dVar51;
              }
              uVar42 = uVar42 + 1;
            }
            piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
            pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
            this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      AIObjectCover::getPortalCenter(pAVar26,uVar14);
            piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
            pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
            this_02 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      AIObjectCover::getPortalNormal(pAVar26,uVar14);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3850);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3850,0.0,0.0,
                       0.0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_3844);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_3844,0.0,0.0,0.0
                      );
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),2);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x30),2);
            dVar51 = (double)(float)((double)*pfVar11 + dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),1);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,1);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),1);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x30),1);
            dVar47 = (double)(float)((double)*pfVar11 + dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),0);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,0);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_01,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),0);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x30),0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3850,
                       (float)((double)*pfVar11 + dVar49),(float)dVar47,(float)dVar51);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,1);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,0);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,2);
            dVar50 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,2);
            dVar49 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),2);
            dVar49 = (double)(float)((double)*pfVar11 * dVar49 + dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,1);
            dVar50 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),1);
            dVar47 = (double)(float)((double)*pfVar11 * dVar50);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,0);
            dVar50 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,1);
            dVar47 = (double)(float)((double)*pfVar11 * dVar50 + dVar47);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,2);
            dVar50 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),1);
            dVar50 = (double)(float)((double)*pfVar11 * dVar50 + dVar47);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,1);
            dVar47 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x10),0);
            dVar51 = (double)(float)((double)*pfVar11 * dVar47);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,0);
            dVar47 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          this_00,0);
            dVar51 = (double)(float)((double)*pfVar11 * dVar47 + dVar51);
            pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         (this_02,2);
            dVar47 = (double)*pfVar11;
            pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this_00 + 0x20),0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_3844,
                       (float)((double)*pfVar11 * dVar47 + dVar51),(float)dVar50,(float)dVar49);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38f0);
            dVar49 = (double)local_383c;
            dVar50 = (double)local_3844[0];
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38b8);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38b8,
                       (float)dVar50,(float)dVar49);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38c0,
                       local_38b8 * -2.0,local_38b4 * -2.0);
            dVar49 = (double)local_3848;
            local_38c8 = local_38c0;
            dVar50 = (double)local_3850;
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38d0);
            ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      (aBStack_38d0,(float)dVar50,(float)dVar49);
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            iVar15 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            lVar38 = uVar3 - 0x38c8;
            cVar35 = (**(code **)(*local_78 + 0x54))
                               (local_78,*(undefined4 *)(*(int *)(iVar15 + 0x14) + 4),uVar3 - 0x38d0
                                ,lVar38,uVar3 - 0x38f0);
            pBVar25 = (BAPCondition *)lVar38;
            if (cVar35 != '\0') {
              dVar50 = (double)local_383c;
              dVar49 = -(double)local_3844[0];
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3838);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3838,
                         (float)dVar50,0.0,(float)dVar49);
              dVar49 = -(double)(local_3830 * local_3848 +
                                local_3838 * local_3850 + local_3834 * local_384c);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_382c);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_382c,0.0,0.0,
                         0.0);
              if ((float)(dVar49 + (double)(local_3884 * local_3830 +
                                           local_388c * local_3838 + local_3888 * local_3834)) <=
                  0.0) {
                piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
                pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
                dVar49 = (double)AIObjectCover::getPortalXZExtentL(pAVar26,uVar44);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_376c,2.0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_3778,(float)dVar49);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                          (aBStack_3784,(BaseVector3 *)&local_3850);
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_3784,2);
                dVar49 = (double)*pfVar11;
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_3784,1);
                dVar50 = (double)*pfVar11;
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_3784,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_382c,
                           *pfVar11,(float)dVar50,(float)dVar49);
              }
              else {
                piVar12 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
                pAVar26 = (AIObjectCover *)(**(code **)(*piVar12 + 0x98))(piVar12,0);
                dVar49 = (double)AIObjectCover::getPortalXZExtentR(pAVar26,uVar44);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_3790,2.0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_379c,(float)dVar49);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                          (aBStack_37a8,(BaseVector3 *)&local_3850);
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_37a8,2);
                dVar50 = (double)*pfVar11;
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_37a8,1);
                dVar49 = (double)*pfVar11;
                pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_37a8,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_382c,
                           *pfVar11,(float)dVar49,(float)dVar50);
              }
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                        ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_38e8);
              dVar49 = (double)local_3824;
              dVar50 = (double)local_382c[0];
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_38b0);
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                        (aBStack_38b0,(float)dVar50,(float)dVar49);
              piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
              lVar38 = uVar3 - 0x38b0;
              (**(code **)(*local_78 + 0x4c))
                        (local_78,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),uVar3 - 0x38f0,lVar38,
                         uVar3 - 0x38e8);
              pBVar25 = (BAPCondition *)lVar38;
              local_38f8 = local_38e8;
            }
          }
          piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
          iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
          dVar49 = 4.0;
          fVar1 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
          if (4.0 <= fVar1) {
            dVar49 = (double)(fVar1 * 0.5);
          }
          pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
          ref2::VectorTraits3<float>::getVectorTo(afStack_3484,pfVar11,&local_388c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3754,afStack_3484
                    );
          local_3808 = local_3754;
          local_3804 = local_3750;
          local_3800 = local_374c;
          dVar50 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           &local_3808);
          ref2::sqrt((float)dVar50);
          if (BAPCombinerSerial::s_pool == 0x28) {
            if (DAT_00a9856c == (BAPCondition *)0x0) {
              if (DAT_00a98564 == DAT_00a98560) {
                this_03 = (BAPCombinerSerial *)0x0;
              }
              else {
                DAT_00a98564 = DAT_00a98564 + 1;
                puVar19 = operator_new((int)DAT_00a9855c * 0x2c + 4);
                DAT_00a9856c = (BAPCondition *)(puVar19 + 0xc);
                *puVar19 = DAT_00a98568;
                iVar9 = 0x58;
                DAT_00a98568 = puVar19;
                pBVar25 = DAT_00a9856c;
                for (pBVar41 = (BAPCondition *)0x2; pBVar41 < DAT_00a9855c; pBVar41 = pBVar41 + 1) {
                  pBVar37 = (BAPCondition *)((int)puVar19 + iVar9 + 4);
                  *(BAPCondition **)pBVar25 = pBVar37;
                  iVar9 = iVar9 + 0x2c;
                  pBVar25 = pBVar37;
                }
                this_03 = (BAPCombinerSerial *)(puVar19 + 2);
                DAT_00a98570 = pBVar25;
                *(undefined4 *)pBVar25 = 0;
              }
            }
            else {
              this_03 = (BAPCombinerSerial *)(DAT_00a9856c + 4);
              DAT_00a9856c = *(BAPCondition **)DAT_00a9856c;
            }
          }
          else {
            this_03 = operator_new(0x28);
          }
          if (this_03 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_3478,"");
            std::string::string(asStack_346c,"");
            pBVar25 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1f98,4,uVar3 - 0x3478,0,uVar3 - 0x346c);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1f98);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1f98);
            std::string::~string(asStack_346c);
            std::string::~string(asStack_3478);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(this_03,piVar7[2]);
          }
          iVar9 = (**(code **)(*(int *)local_88 + 0xe0))();
          if (*(char *)(piVar7[7] + iVar9) == '\0') {
            pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
            ref2::VectorTraits3<float>::getVectorTo(afStack_33e8,pfVar11,&local_388c);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3748,
                       afStack_33e8);
            local_37fc = local_3748;
            local_37f8 = local_3744;
            local_37f4 = local_3740;
            pBVar25 = local_3748;
            uVar39 = MemoryPool::allocate((MemoryPool *)&BAPALookInDir::s_pool,0x3c);
            if (uVar39 != 0) {
              uVar42 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar42 != 0) {
                ((undefined4 *)uVar42)[1] = 0;
                *(undefined4 *)uVar42 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
              if ((uVar42 & 0xffffffff) == 0) {
                std::string::string(asStack_33dc,"");
                std::string::string(asStack_33d0,"");
                lVar38 = uVar3 - 0x33dc;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x1c08,4,lVar38,0,uVar3 - 0x33d0);
                pBVar25 = (BAPCondition *)lVar38;
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_1c08);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1c08);
                std::string::~string(asStack_33d0);
                std::string::~string(asStack_33dc);
              }
              BAPALookInDir::BAPALookInDir
                        ((BAPALookInDir *)uVar39,(Vec3 *)&local_37fc,12.5,pBVar25,uVar42,
                         iVar9 >> 0x1f);
            }
            if ((uVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_33c4,"");
              std::string::string(asStack_33b8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1b70,4,uVar3 - 0x33c4,0,uVar3 - 0x33b8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1b70);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1b70);
              std::string::~string(asStack_33b8);
              std::string::~string(asStack_33c4);
            }
            if (BAPCConLookDeviation::s_pool == 0x14) {
              uVar42 = ZEXT48(DAT_00a9781c);
              if (uVar42 == 0) {
                if (DAT_00a97814 == DAT_00a97810) {
                  uVar42 = 0;
                }
                else {
                  DAT_00a97814 = DAT_00a97814 + 1;
                  puVar19 = operator_new(DAT_00a9780c * 0x18 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x1c;
                  *puVar19 = DAT_00a97818;
                  lVar38 = 0x30;
                  DAT_00a9781c = (undefined4 *)lVar40;
                  DAT_00a97818 = puVar19;
                  for (uVar44 = 2; DAT_00a97820 = (undefined4 *)lVar40, uVar44 < DAT_00a9780c;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a97820 = (int)lVar40;
                    lVar38 = lVar38 + 0x18;
                  }
                  uVar42 = lVar6 + 8;
                  *DAT_00a97820 = 0;
                }
              }
              else {
                DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
                uVar42 = uVar42 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x14);
              uVar42 = (ulonglong)(int)pvVar17;
            }
            if ((uVar42 & 0xffffffff) != 0) {
              BAPCConLookDeviation::BAPCConLookDeviation
                        ((BAPCConLookDeviation *)0x40866193e0000000,uVar42,uVar39);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_33ac,"");
              std::string::string(asStack_33a0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1ad8,4,uVar3 - 0x33ac,0,uVar3 - 0x33a0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1ad8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1ad8);
              std::string::~string(asStack_33a0);
              std::string::~string(asStack_33ac);
            }
            if (BAPConNot::s_pool == 0x14) {
              if (DAT_00a97a94 == (BAPCondition *)0x0) {
                if (DAT_00a97a8c == DAT_00a97a88) {
                  pBVar20 = (BAPConNot *)0x0;
                }
                else {
                  DAT_00a97a8c = DAT_00a97a8c + 1;
                  puVar19 = operator_new(DAT_00a97a84 * 0x18 + 4);
                  DAT_00a97a94 = (BAPCondition *)(puVar19 + 7);
                  *puVar19 = DAT_00a97a90;
                  iVar9 = 0x30;
                  DAT_00a97a90 = puVar19;
                  DAT_00a97a98 = DAT_00a97a94;
                  for (uVar44 = 2; uVar44 < DAT_00a97a84; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar9 + 4);
                    *(BAPCondition **)DAT_00a97a98 = pBVar25;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97a98 = pBVar25;
                  }
                  pBVar20 = (BAPConNot *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97a98 = 0;
                }
              }
              else {
                pBVar20 = (BAPConNot *)(DAT_00a97a94 + 4);
                DAT_00a97a94 = *(BAPCondition **)DAT_00a97a94;
              }
            }
            else {
              pBVar20 = operator_new(0x14);
            }
            if (pBVar20 == (BAPConNot *)0x0) {
              std::string::string(asStack_3394,"");
              std::string::string(asStack_3388,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1a40,4,uVar3 - 0x3394,0,uVar3 - 0x3388);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1a40);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1a40);
              std::string::~string(asStack_3388);
              std::string::~string(asStack_3394);
            }
            else {
              BAPConNot::BAPConNot(pBVar20);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar42);
            if (BAPFlowCWhile::s_pool == 0x20) {
              uVar42 = ZEXT48(DAT_00a982fc);
              if (uVar42 == 0) {
                if (DAT_00a982f4 == DAT_00a982f0) {
                  uVar42 = 0;
                }
                else {
                  DAT_00a982f4 = DAT_00a982f4 + 1;
                  puVar19 = operator_new(DAT_00a982ec * 0x24 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x28;
                  *puVar19 = DAT_00a982f8;
                  lVar38 = 0x48;
                  DAT_00a982fc = (undefined4 *)lVar40;
                  DAT_00a982f8 = puVar19;
                  for (uVar44 = 2; DAT_00a98300 = (undefined4 *)lVar40, uVar44 < DAT_00a982ec;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a98300 = (int)lVar40;
                    lVar38 = lVar38 + 0x24;
                  }
                  uVar42 = lVar6 + 8;
                  *DAT_00a98300 = 0;
                }
              }
              else {
                DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
                uVar42 = uVar42 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x20);
              uVar42 = (ulonglong)(int)pvVar17;
            }
            if ((uVar42 & 0xffffffff) != 0) {
              BAPFlowCWhile::BAPFlowCWhile
                        ((BAPFlowCWhile *)uVar42,(BAPCondition *)pBVar20,
                         (BAPStatement *)(BAPALookInDir *)uVar39,piVar7[2]);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_337c,"");
              std::string::string(asStack_3370,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x19a8,4,uVar3 - 0x337c,0,uVar3 - 0x3370);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_19a8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_19a8);
              std::string::~string(asStack_3370);
              std::string::~string(asStack_337c);
            }
            (**(code **)(*(int *)this_03 + 0x1c))(this_03,uVar42);
          }
          else {
            uVar39 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar39 != 0) {
              uVar42 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar42 != 0) {
                ((undefined4 *)uVar42)[1] = 0;
                *(undefined4 *)uVar42 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
              if ((uVar42 & 0xffffffff) == 0) {
                std::string::string(asStack_3460,"");
                std::string::string(asStack_3454,"");
                pBVar25 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x1f00,4,uVar3 - 0x3460,0,uVar3 - 0x3454);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_1f00);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1f00);
                std::string::~string(asStack_3454);
                std::string::~string(asStack_3460);
              }
              iVar15 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar39,local_88,*(uint *)(piVar7[6] + iVar15 * 4),
                         0.21816616,pBVar25,uVar42,iVar9 >> 0x1f);
            }
            if ((uVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_3448,"");
              std::string::string(asStack_343c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1e68,4,uVar3 - 0x3448,0,uVar3 - 0x343c);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1e68);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1e68);
              std::string::~string(asStack_343c);
              std::string::~string(asStack_3448);
            }
            if (BAPCConLookDeviation::s_pool == 0x14) {
              uVar42 = ZEXT48(DAT_00a9781c);
              if (uVar42 == 0) {
                if (DAT_00a97814 == DAT_00a97810) {
                  uVar42 = 0;
                }
                else {
                  DAT_00a97814 = DAT_00a97814 + 1;
                  puVar19 = operator_new(DAT_00a9780c * 0x18 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x1c;
                  *puVar19 = DAT_00a97818;
                  lVar38 = 0x30;
                  DAT_00a9781c = (undefined4 *)lVar40;
                  DAT_00a97818 = puVar19;
                  for (uVar44 = 2; DAT_00a97820 = (undefined4 *)lVar40, uVar44 < DAT_00a9780c;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a97820 = (int)lVar40;
                    lVar38 = lVar38 + 0x18;
                  }
                  uVar42 = lVar6 + 8;
                  *DAT_00a97820 = 0;
                }
              }
              else {
                DAT_00a9781c = (undefined4 *)*DAT_00a9781c;
                uVar42 = uVar42 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x14);
              uVar42 = (ulonglong)(int)pvVar17;
            }
            if ((uVar42 & 0xffffffff) != 0) {
              BAPCConLookDeviation::BAPCConLookDeviation
                        ((BAPCConLookDeviation *)0x408adb7e40000000,uVar42,uVar39);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_3430,"");
              std::string::string(asStack_3424,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1dd0,4,uVar3 - 0x3430,0,uVar3 - 0x3424);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1dd0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1dd0);
              std::string::~string(asStack_3424);
              std::string::~string(asStack_3430);
            }
            if (BAPConNot::s_pool == 0x14) {
              if (DAT_00a97a94 == (BAPCondition *)0x0) {
                if (DAT_00a97a8c == DAT_00a97a88) {
                  pBVar20 = (BAPConNot *)0x0;
                }
                else {
                  DAT_00a97a8c = DAT_00a97a8c + 1;
                  puVar19 = operator_new(DAT_00a97a84 * 0x18 + 4);
                  DAT_00a97a94 = (BAPCondition *)(puVar19 + 7);
                  *puVar19 = DAT_00a97a90;
                  iVar9 = 0x30;
                  DAT_00a97a90 = puVar19;
                  DAT_00a97a98 = DAT_00a97a94;
                  for (uVar44 = 2; uVar44 < DAT_00a97a84; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar9 + 4);
                    *(BAPCondition **)DAT_00a97a98 = pBVar25;
                    iVar9 = iVar9 + 0x18;
                    DAT_00a97a98 = pBVar25;
                  }
                  pBVar20 = (BAPConNot *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97a98 = 0;
                }
              }
              else {
                pBVar20 = (BAPConNot *)(DAT_00a97a94 + 4);
                DAT_00a97a94 = *(BAPCondition **)DAT_00a97a94;
              }
            }
            else {
              pBVar20 = operator_new(0x14);
            }
            if (pBVar20 == (BAPConNot *)0x0) {
              std::string::string(asStack_3418,"");
              std::string::string(asStack_340c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1d38,4,uVar3 - 0x3418,0,uVar3 - 0x340c);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1d38);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1d38);
              std::string::~string(asStack_340c);
              std::string::~string(asStack_3418);
            }
            else {
              BAPConNot::BAPConNot(pBVar20);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar42);
            if (BAPFlowCWhile::s_pool == 0x20) {
              uVar42 = ZEXT48(DAT_00a982fc);
              if (uVar42 == 0) {
                if (DAT_00a982f4 == DAT_00a982f0) {
                  uVar42 = 0;
                }
                else {
                  DAT_00a982f4 = DAT_00a982f4 + 1;
                  puVar19 = operator_new(DAT_00a982ec * 0x24 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x28;
                  *puVar19 = DAT_00a982f8;
                  lVar38 = 0x48;
                  DAT_00a982fc = (undefined4 *)lVar40;
                  DAT_00a982f8 = puVar19;
                  for (uVar44 = 2; DAT_00a98300 = (undefined4 *)lVar40, uVar44 < DAT_00a982ec;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a98300 = (int)lVar40;
                    lVar38 = lVar38 + 0x24;
                  }
                  uVar42 = lVar6 + 8;
                  *DAT_00a98300 = 0;
                }
              }
              else {
                DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
                uVar42 = uVar42 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x20);
              uVar42 = (ulonglong)(int)pvVar17;
            }
            if ((uVar42 & 0xffffffff) != 0) {
              BAPFlowCWhile::BAPFlowCWhile
                        ((BAPFlowCWhile *)uVar42,(BAPCondition *)pBVar20,
                         (BAPStatement *)(BAPALookAtObject *)uVar39,piVar7[2]);
            }
            if ((uVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_3400,"");
              std::string::string(asStack_33f4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1ca0,4,uVar3 - 0x3400,0,uVar3 - 0x33f4);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1ca0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1ca0);
              std::string::~string(asStack_33f4);
              std::string::~string(asStack_3400);
            }
            (**(code **)(*(int *)this_03 + 0x1c))(this_03,uVar42);
          }
          if (BAPAResetControls::s_pool == 0x1c) {
            uVar39 = ZEXT48(DAT_00a9758c);
            if (uVar39 == 0) {
              if (DAT_00a97584 == DAT_00a97580) {
                pBVar23 = (BAPAResetControls *)0x0;
              }
              else {
                DAT_00a97584 = DAT_00a97584 + 1;
                puVar19 = operator_new(DAT_00a9757c * 0x20 + 4);
                lVar6 = (longlong)(int)puVar19;
                lVar40 = lVar6 + 0x24;
                *puVar19 = DAT_00a97588;
                lVar38 = 0x40;
                DAT_00a9758c = (undefined4 *)lVar40;
                DAT_00a97588 = puVar19;
                for (uVar44 = 2; DAT_00a97590 = (undefined4 *)lVar40, uVar44 < DAT_00a9757c;
                    uVar44 = uVar44 + 1) {
                  lVar40 = lVar6 + lVar38 + 4;
                  *DAT_00a97590 = (int)lVar40;
                  lVar38 = lVar38 + 0x20;
                }
                pBVar23 = (BAPAResetControls *)(lVar6 + 8);
                *DAT_00a97590 = 0;
              }
            }
            else {
              DAT_00a9758c = (undefined4 *)*DAT_00a9758c;
              pBVar23 = (BAPAResetControls *)(uVar39 + 4);
            }
          }
          else {
            pvVar17 = operator_new(0x1c);
            pBVar23 = (BAPAResetControls *)(longlong)(int)pvVar17;
          }
          if (((ulonglong)pBVar23 & 0xffffffff) != 0) {
            BAPAResetControls::BAPAResetControls(pBVar23,1,0,1,piVar7[2]);
          }
          if (((ulonglong)pBVar23 & 0xffffffff) == 0) {
            std::string::string(asStack_3364,"");
            std::string::string(asStack_3358,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1910,4,uVar3 - 0x3364,0,uVar3 - 0x3358);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1910);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1910);
            std::string::~string(asStack_3358);
            std::string::~string(asStack_3364);
          }
          if (BAPCombinerParallel::s_pool == 0x34) {
            if (DAT_00a98524 == (undefined4 *)0x0) {
              if (DAT_00a9851c == DAT_00a98518) {
                pBVar27 = (BAPCombinerParallel *)0x0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar19 = operator_new(DAT_00a98514 * 0x38 + 4);
                DAT_00a98524 = puVar19 + 0xf;
                *puVar19 = DAT_00a98520;
                iVar9 = 0x70;
                DAT_00a98520 = puVar19;
                DAT_00a98528 = DAT_00a98524;
                for (uVar44 = 2; uVar44 < DAT_00a98514; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                  *DAT_00a98528 = puVar24;
                  iVar9 = iVar9 + 0x38;
                  DAT_00a98528 = puVar24;
                }
                pBVar27 = (BAPCombinerParallel *)(puVar19 + 2);
                *DAT_00a98528 = 0;
              }
            }
            else {
              pBVar27 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
            }
          }
          else {
            pBVar27 = operator_new(0x34);
          }
          if (pBVar27 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_334c,"");
            std::string::string(asStack_3340,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1878,4,uVar3 - 0x334c,0,uVar3 - 0x3340);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1878);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1878);
            std::string::~string(asStack_3340);
            std::string::~string(asStack_334c);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar27,piVar7[2],0);
          }
          uVar39 = MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
          if (uVar39 != 0) {
            puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (puVar19 != (undefined4 *)0x0) {
              puVar19[1] = 0;
              *puVar19 = &PTR_evaluate_009724e8;
            }
            puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (puVar24 != (undefined4 *)0x0) {
              puVar24[1] = 0;
              *puVar24 = &PTR_evaluate_00972518;
            }
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_3334,"");
              std::string::string(asStack_3328,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x17e0,4,uVar3 - 0x3334,0,uVar3 - 0x3328);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_17e0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_17e0);
              std::string::~string(asStack_3328);
              std::string::~string(asStack_3334);
            }
            if (puVar24 == (undefined4 *)0x0) {
              std::string::string(asStack_331c,"");
              std::string::string(asStack_3310,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1748,4,uVar3 - 0x331c,0,uVar3 - 0x3310);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1748);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1748);
              std::string::~string(asStack_3310);
              std::string::~string(asStack_331c);
            }
            BAPASoldierPose::BAPASoldierPose((BAPASoldierPose *)0x0,uVar39,1,3,5,2);
          }
          if ((uVar39 & 0xffffffff) == 0) {
            std::string::string(asStack_3304,"");
            std::string::string(asStack_32f8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x16b0,4,uVar3 - 0x3304,0,uVar3 - 0x32f8);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_16b0);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_16b0);
            std::string::~string(asStack_32f8);
            std::string::~string(asStack_3304);
          }
          if (BAPConOr::s_pool == 0x14) {
            if (DAT_00a98014 == (undefined4 *)0x0) {
              if (DAT_00a9800c == DAT_00a98008) {
                this_04 = (BAPConOr *)0x0;
              }
              else {
                DAT_00a9800c = DAT_00a9800c + 1;
                puVar19 = operator_new(DAT_00a98004 * 0x18 + 4);
                DAT_00a98014 = puVar19 + 7;
                iVar9 = 0x30;
                *puVar19 = DAT_00a98010;
                DAT_00a98010 = puVar19;
                DAT_00a98018 = DAT_00a98014;
                for (uVar44 = 2; uVar44 < DAT_00a98004; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                  *DAT_00a98018 = puVar24;
                  iVar9 = iVar9 + 0x18;
                  DAT_00a98018 = puVar24;
                }
                this_04 = (BAPConOr *)(puVar19 + 2);
                *DAT_00a98018 = 0;
              }
            }
            else {
              this_04 = (BAPConOr *)(DAT_00a98014 + 1);
              DAT_00a98014 = (undefined4 *)*DAT_00a98014;
            }
          }
          else {
            this_04 = operator_new(0x14);
          }
          if (this_04 == (BAPConOr *)0x0) {
            std::string::string(asStack_32ec,"");
            std::string::string(asStack_32e0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1618,4,uVar3 - 0x32ec,0,uVar3 - 0x32e0);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1618);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1618);
            std::string::~string(asStack_32e0);
            std::string::~string(asStack_32ec);
          }
          else {
            BAPConOr::BAPConOr(this_04);
          }
          local_7c = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
          if (local_7c != (undefined4 *)0x0) {
            local_7c[1] = 0;
            *local_7c = &PTR_evaluate_00972518;
          }
          if (BAPConAnd::s_pool == 0x14) {
            if (DAT_00a978f4 == (undefined4 *)0x0) {
              if (DAT_00a978ec == DAT_00a978e8) {
                this_05 = (BAPConAnd *)0x0;
              }
              else {
                DAT_00a978ec = DAT_00a978ec + 1;
                puVar19 = operator_new(DAT_00a978e4 * 0x18 + 4);
                DAT_00a978f4 = puVar19 + 7;
                iVar9 = 0x30;
                *puVar19 = DAT_00a978f0;
                DAT_00a978f0 = puVar19;
                DAT_00a978f8 = DAT_00a978f4;
                for (uVar44 = 2; uVar44 < DAT_00a978e4; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                  *DAT_00a978f8 = puVar24;
                  iVar9 = iVar9 + 0x18;
                  DAT_00a978f8 = puVar24;
                }
                this_05 = (BAPConAnd *)(puVar19 + 2);
                *DAT_00a978f8 = 0;
              }
            }
            else {
              this_05 = (BAPConAnd *)(DAT_00a978f4 + 1);
              DAT_00a978f4 = (undefined4 *)*DAT_00a978f4;
            }
          }
          else {
            this_05 = operator_new(0x14);
          }
          if (this_05 == (BAPConAnd *)0x0) {
            std::string::string(asStack_32d4,"");
            std::string::string(asStack_32c8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1580,4,uVar3 - 0x32d4,0,uVar3 - 13000);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1580);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1580);
            std::string::~string(asStack_32c8);
            std::string::~string(asStack_32d4);
          }
          else {
            BAPConAnd::BAPConAnd(this_05);
          }
          puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConEndOfPath::s_pool,8);
          if (puVar19 == (undefined4 *)0x0) {
            std::string::string(asStack_32bc,"");
            std::string::string(asStack_32b0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x14e8,4,uVar3 - 0x32bc,0,uVar3 - 0x32b0);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_14e8);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_14e8);
            std::string::~string(asStack_32b0);
            std::string::~string(asStack_32bc);
          }
          else {
            *puVar19 = &DAT_00972500;
            puVar19[1] = 0;
            *puVar19 = &PTR_evaluate_00944b00;
          }
          if (BAPConPosition::s_pool == 0x14) {
            if (DAT_00a98084 == (undefined4 *)0x0) {
              if (DAT_00a9807c == DAT_00a98078) {
                pBVar22 = (BAPConPosition *)0x0;
              }
              else {
                DAT_00a9807c = DAT_00a9807c + 1;
                puVar24 = operator_new(DAT_00a98074 * 0x18 + 4);
                DAT_00a98084 = puVar24 + 7;
                *puVar24 = DAT_00a98080;
                iVar9 = 0x30;
                DAT_00a98080 = puVar24;
                DAT_00a98088 = DAT_00a98084;
                for (uVar44 = 2; uVar44 < DAT_00a98074; uVar44 = uVar44 + 1) {
                  puVar36 = (undefined4 *)((int)puVar24 + iVar9 + 4);
                  *DAT_00a98088 = puVar36;
                  iVar9 = iVar9 + 0x18;
                  DAT_00a98088 = puVar36;
                }
                pBVar22 = (BAPConPosition *)(puVar24 + 2);
                *DAT_00a98088 = 0;
              }
            }
            else {
              pBVar22 = (BAPConPosition *)(DAT_00a98084 + 1);
              DAT_00a98084 = (undefined4 *)*DAT_00a98084;
            }
          }
          else {
            pBVar22 = operator_new(0x14);
          }
          if (pBVar22 == (BAPConPosition *)0x0) {
            std::string::string(asStack_32a4,"");
            std::string::string(asStack_3298,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1450,4,uVar3 - 0x32a4,0,uVar3 - 0x3298);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1450);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1450);
            std::string::~string(asStack_3298);
            std::string::~string(asStack_32a4);
          }
          else {
            BAPConPosition::BAPConPosition(pBVar22,(Pos2 *)&local_38f8,(float)dVar49);
          }
          (**(code **)(*(int *)this_05 + 0x10))(this_05,puVar19);
          (**(code **)(*(int *)this_05 + 0x10))(this_05,pBVar22);
          (**(code **)(*(int *)this_04 + 0x10))(this_04,local_7c);
          (**(code **)(*(int *)this_04 + 0x10))(this_04,this_05);
          if (BAPAMoveToFinding::s_pool == 0xa4) {
            if (DAT_00a97404 == (undefined4 *)0x0) {
              if (DAT_00a973fc == DAT_00a973f8) {
                puVar19 = (undefined4 *)0x0;
              }
              else {
                DAT_00a973fc = DAT_00a973fc + 1;
                puVar19 = operator_new(DAT_00a973f4 * 0xa8 + 4);
                DAT_00a97404 = puVar19 + 0x2b;
                iVar9 = 0x150;
                *puVar19 = DAT_00a97400;
                DAT_00a97400 = puVar19;
                DAT_00a97408 = DAT_00a97404;
                for (uVar44 = 2; uVar44 < DAT_00a973f4; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar9 + 4);
                  *DAT_00a97408 = puVar24;
                  iVar9 = iVar9 + 0xa8;
                  DAT_00a97408 = puVar24;
                }
                puVar19 = puVar19 + 2;
                *DAT_00a97408 = 0;
              }
            }
            else {
              puVar19 = DAT_00a97404 + 1;
              DAT_00a97404 = (undefined4 *)*DAT_00a97404;
            }
          }
          else {
            puVar19 = operator_new(0xa4);
          }
          if (puVar19 == (undefined4 *)0x0) {
            std::string::string(asStack_328c,"");
            std::string::string(asStack_3280,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x13b8,4,uVar3 - 0x328c,0,uVar3 - 0x3280);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_13b8);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_13b8);
            std::string::~string(asStack_3280);
            std::string::~string(asStack_328c);
          }
          else {
            dVar49 = (double)local_38f8._4_4_;
            dVar50 = (double)local_38f8._0_4_;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_373c);
            local_373c = (float)dVar50;
            local_3734 = (float)dVar49;
            local_3738 = 0.0;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_373c);
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            piVar12 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            _pBVar55 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar9 + 0x14) + 8);
            iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
            dVar49 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 8);
            piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
            iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
            (**(code **)(**(int **)(iVar8 + 8) + 0x18))();
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar55,dVar49,0,puVar19,pBStack0000001c,uVar3 - 0x373c);
          }
          (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,uVar39);
          (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,puVar19);
          if (BAPCombinerParallel::s_pool == 0x34) {
            if (DAT_00a98524 == (undefined4 *)0x0) {
              if (DAT_00a9851c == DAT_00a98518) {
                pBVar28 = (BAPCombinerParallel *)0x0;
              }
              else {
                DAT_00a9851c = DAT_00a9851c + 1;
                puVar19 = operator_new(DAT_00a98514 * 0x38 + 4);
                DAT_00a98524 = puVar19 + 0xf;
                *puVar19 = DAT_00a98520;
                iVar8 = 0x70;
                DAT_00a98520 = puVar19;
                DAT_00a98528 = DAT_00a98524;
                for (uVar44 = 2; uVar44 < DAT_00a98514; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                  *DAT_00a98528 = puVar24;
                  iVar8 = iVar8 + 0x38;
                  DAT_00a98528 = puVar24;
                }
                pBVar28 = (BAPCombinerParallel *)(puVar19 + 2);
                *DAT_00a98528 = 0;
              }
            }
            else {
              pBVar28 = (BAPCombinerParallel *)(DAT_00a98524 + 1);
              DAT_00a98524 = (undefined4 *)*DAT_00a98524;
            }
          }
          else {
            pBVar28 = operator_new(0x34);
          }
          if (pBVar28 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_3274,"");
            std::string::string(asStack_3268,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x1320,4,uVar3 - 0x3274,0,uVar3 - 0x3268);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_1320);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1320);
            std::string::~string(asStack_3268);
            std::string::~string(asStack_3274);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar28,piVar7[2],0);
          }
          if ((local_84 & 0xff) == 0) {
            if (BAPConLineOfFire::s_pool == 0x1c) {
              if (DAT_00a97a4c == (BAPCondition *)0x0) {
                if (DAT_00a97a44 == DAT_00a97a40) {
                  pBVar34 = (BAPConLineOfFire *)0x0;
                }
                else {
                  DAT_00a97a44 = DAT_00a97a44 + 1;
                  puVar19 = operator_new(DAT_00a97a3c * 0x20 + 4);
                  DAT_00a97a4c = (BAPCondition *)(puVar19 + 9);
                  *puVar19 = DAT_00a97a48;
                  iVar8 = 0x40;
                  DAT_00a97a48 = puVar19;
                  DAT_00a97a50 = DAT_00a97a4c;
                  for (uVar44 = 2; uVar44 < DAT_00a97a3c; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)DAT_00a97a50 = pBVar25;
                    iVar8 = iVar8 + 0x20;
                    DAT_00a97a50 = pBVar25;
                  }
                  pBVar34 = (BAPConLineOfFire *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97a50 = 0;
                }
              }
              else {
                pBVar34 = (BAPConLineOfFire *)(DAT_00a97a4c + 4);
                DAT_00a97a4c = *(BAPCondition **)DAT_00a97a4c;
              }
            }
            else {
              pBVar34 = operator_new(0x1c);
            }
            if (pBVar34 == (BAPConLineOfFire *)0x0) {
              std::string::string(asStack_316c,"");
              std::string::string(asStack_3160,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xc98,4,uVar3 - 0x316c,0,uVar3 - 0x3160);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_c98);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_c98);
              std::string::~string(asStack_3160);
              std::string::~string(asStack_316c);
            }
            else {
              BAPConLineOfFire::BAPConLineOfFire(pBVar34,uVar3 - 0x388c,0);
            }
            _pBVar52 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar52 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_3154,"");
                std::string::string(asStack_3148,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0xc00,4,uVar3 - 0x3154,0,uVar3 - 0x3148);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_c00);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_c00);
                std::string::~string(asStack_3148);
                std::string::~string(asStack_3154);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar52,1,puVar19);
            }
            if (((ulonglong)_pBVar52 & 0xffffffff) == 0) {
              std::string::string(asStack_313c,"");
              std::string::string(asStack_3130,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xb68,4,uVar3 - 0x313c,0,uVar3 - 0x3130);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_b68);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_b68);
              std::string::~string(asStack_3130);
              std::string::~string(asStack_313c);
            }
            if (BAPConLineOfFire::s_pool == 0x1c) {
              if (DAT_00a97a4c == (BAPCondition *)0x0) {
                if (DAT_00a97a44 == DAT_00a97a40) {
                  pBVar33 = (BAPConLineOfFire *)0x0;
                }
                else {
                  DAT_00a97a44 = DAT_00a97a44 + 1;
                  puVar19 = operator_new(DAT_00a97a3c * 0x20 + 4);
                  DAT_00a97a4c = (BAPCondition *)(puVar19 + 9);
                  *puVar19 = DAT_00a97a48;
                  iVar8 = 0x40;
                  DAT_00a97a48 = puVar19;
                  DAT_00a97a50 = DAT_00a97a4c;
                  for (uVar44 = 2; uVar44 < DAT_00a97a3c; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)DAT_00a97a50 = pBVar25;
                    iVar8 = iVar8 + 0x20;
                    DAT_00a97a50 = pBVar25;
                  }
                  pBVar33 = (BAPConLineOfFire *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97a50 = 0;
                }
              }
              else {
                pBVar33 = (BAPConLineOfFire *)(DAT_00a97a4c + 4);
                DAT_00a97a4c = *(BAPCondition **)DAT_00a97a4c;
              }
            }
            else {
              pBVar33 = operator_new(0x1c);
            }
            if (pBVar33 == (BAPConLineOfFire *)0x0) {
              std::string::string(asStack_3124,"");
              std::string::string(asStack_3118,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xad0,4,uVar3 - 0x3124,0,uVar3 - 0x3118);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_ad0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_ad0);
              std::string::~string(asStack_3118);
              std::string::~string(asStack_3124);
            }
            else {
              BAPConLineOfFire::BAPConLineOfFire(pBVar33,uVar3 - 0x388c,0);
            }
            _pBVar53 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar53 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_310c,"");
                std::string::string(asStack_3100,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0xa38,4,uVar3 - 0x310c,0,uVar3 - 0x3100);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_a38);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a38);
                std::string::~string(asStack_3100);
                std::string::~string(asStack_310c);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar53,2,puVar19);
            }
            if (((ulonglong)_pBVar53 & 0xffffffff) == 0) {
              std::string::string(asStack_30f4,"");
              std::string::string(asStack_30e8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x9a0,4,uVar3 - 0x30f4,0,uVar3 - 0x30e8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_9a0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_9a0);
              std::string::~string(asStack_30e8);
              std::string::~string(asStack_30f4);
            }
            _pBVar54 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar54 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_30dc,"");
                std::string::string(asStack_30d0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x908,4,uVar3 - 0x30dc,0,uVar3 - 0x30d0);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_908);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_908);
                std::string::~string(asStack_30d0);
                std::string::~string(asStack_30dc);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar54,3,puVar19);
            }
            if (((ulonglong)_pBVar54 & 0xffffffff) == 0) {
              std::string::string(asStack_30c4,"");
              std::string::string(asStack_30b8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x870,4,uVar3 - 0x30c4,0,uVar3 - 0x30b8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_870);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_870);
              std::string::~string(asStack_30b8);
              std::string::~string(asStack_30c4);
            }
            if (BAPFlowCIf::s_pool == 0x28) {
              if (DAT_00a9828c == (undefined4 *)0x0) {
                if (DAT_00a98284 == DAT_00a98280) {
                  pBVar31 = (BAPFlowCIf *)0x0;
                }
                else {
                  DAT_00a98284 = DAT_00a98284 + 1;
                  puVar19 = operator_new(DAT_00a9827c * 0x2c + 4);
                  DAT_00a9828c = puVar19 + 0xc;
                  *puVar19 = DAT_00a98288;
                  iVar8 = 0x58;
                  DAT_00a98288 = puVar19;
                  DAT_00a98290 = DAT_00a9828c;
                  for (uVar44 = 2; uVar44 < DAT_00a9827c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                    *DAT_00a98290 = puVar24;
                    iVar8 = iVar8 + 0x2c;
                    DAT_00a98290 = puVar24;
                  }
                  pBVar31 = (BAPFlowCIf *)(puVar19 + 2);
                  *DAT_00a98290 = 0;
                }
              }
              else {
                pBVar31 = (BAPFlowCIf *)(DAT_00a9828c + 1);
                DAT_00a9828c = (undefined4 *)*DAT_00a9828c;
              }
            }
            else {
              pBVar31 = operator_new(0x28);
            }
            if (pBVar31 == (BAPFlowCIf *)0x0) {
              std::string::string(asStack_30ac,"");
              std::string::string(asStack_30a0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x7d8,4,uVar3 - 0x30ac,0,uVar3 - 0x30a0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_7d8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_7d8);
              std::string::~string(asStack_30a0);
              std::string::~string(asStack_30ac);
            }
            else {
              BAPFlowCIf::BAPFlowCIf
                        (pBVar31,pBVar33,(undefined8)_pBVar54,(undefined8)_pBVar53,piVar7[2],0);
            }
            if (BAPFlowCIf::s_pool == 0x28) {
              if (DAT_00a9828c == (undefined4 *)0x0) {
                if (DAT_00a98284 == DAT_00a98280) {
                  pBVar32 = (BAPFlowCIf *)0x0;
                }
                else {
                  DAT_00a98284 = DAT_00a98284 + 1;
                  puVar19 = operator_new(DAT_00a9827c * 0x2c + 4);
                  DAT_00a9828c = puVar19 + 0xc;
                  *puVar19 = DAT_00a98288;
                  iVar8 = 0x58;
                  DAT_00a98288 = puVar19;
                  DAT_00a98290 = DAT_00a9828c;
                  for (uVar44 = 2; uVar44 < DAT_00a9827c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                    *DAT_00a98290 = puVar24;
                    iVar8 = iVar8 + 0x2c;
                    DAT_00a98290 = puVar24;
                  }
                  pBVar32 = (BAPFlowCIf *)(puVar19 + 2);
                  *DAT_00a98290 = 0;
                }
              }
              else {
                pBVar32 = (BAPFlowCIf *)(DAT_00a9828c + 1);
                DAT_00a9828c = (undefined4 *)*DAT_00a9828c;
              }
            }
            else {
              pBVar32 = operator_new(0x28);
            }
            if (pBVar32 == (BAPFlowCIf *)0x0) {
              std::string::string(asStack_3094,"");
              std::string::string(asStack_3088,"");
              pBVar25 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x740,4,uVar3 - 0x3094,0,uVar3 - 0x3088);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_740);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_740);
              std::string::~string(asStack_3088);
              std::string::~string(asStack_3094);
            }
            else {
              BAPFlowCIf::BAPFlowCIf(pBVar32,pBVar34,pBVar31,(undefined8)_pBVar52,piVar7[2],0);
              pBVar25 = SUB84(_pBVar52,0);
            }
          }
          else {
            iVar8 = (**(code **)(*(int *)local_88 + 0xe0))();
            uVar2 = *(undefined4 *)(piVar7[6] + iVar8 * 4);
            if (BAPConObjectLineOfFire::s_pool == 0x14) {
              if (DAT_00a97d44 == (BAPCondition *)0x0) {
                if (DAT_00a97d3c == DAT_00a97d38) {
                  pBVar29 = (BAPConObjectLineOfFire *)0x0;
                }
                else {
                  DAT_00a97d3c = DAT_00a97d3c + 1;
                  puVar19 = operator_new(DAT_00a97d34 * 0x18 + 4);
                  DAT_00a97d44 = (BAPCondition *)(puVar19 + 7);
                  *puVar19 = DAT_00a97d40;
                  iVar8 = 0x30;
                  DAT_00a97d40 = puVar19;
                  DAT_00a97d48 = DAT_00a97d44;
                  for (uVar44 = 2; uVar44 < DAT_00a97d34; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)DAT_00a97d48 = pBVar25;
                    iVar8 = iVar8 + 0x18;
                    DAT_00a97d48 = pBVar25;
                  }
                  pBVar29 = (BAPConObjectLineOfFire *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97d48 = 0;
                }
              }
              else {
                pBVar29 = (BAPConObjectLineOfFire *)(DAT_00a97d44 + 4);
                DAT_00a97d44 = *(BAPCondition **)DAT_00a97d44;
              }
            }
            else {
              pBVar29 = operator_new(0x14);
            }
            if (pBVar29 == (BAPConObjectLineOfFire *)0x0) {
              std::string::string(asStack_325c,"");
              std::string::string(asStack_3250,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1288,4,uVar3 - 0x325c,0,uVar3 - 0x3250);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1288);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1288);
              std::string::~string(asStack_3250);
              std::string::~string(asStack_325c);
            }
            else {
              BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar29,uVar2,0);
            }
            _pBVar52 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar52 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_3244,"");
                std::string::string(asStack_3238,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x11f0,4,uVar3 - 0x3244,0,uVar3 - 0x3238);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_11f0);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_11f0);
                std::string::~string(asStack_3238);
                std::string::~string(asStack_3244);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar52,1,puVar19);
            }
            if (((ulonglong)_pBVar52 & 0xffffffff) == 0) {
              std::string::string(asStack_322c,"");
              std::string::string(asStack_3220,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1158,4,uVar3 - 0x322c,0,uVar3 - 0x3220);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1158);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1158);
              std::string::~string(asStack_3220);
              std::string::~string(asStack_322c);
            }
            if (BAPConObjectLineOfFire::s_pool == 0x14) {
              if (DAT_00a97d44 == (BAPCondition *)0x0) {
                if (DAT_00a97d3c == DAT_00a97d38) {
                  pBVar30 = (BAPConObjectLineOfFire *)0x0;
                }
                else {
                  DAT_00a97d3c = DAT_00a97d3c + 1;
                  puVar19 = operator_new(DAT_00a97d34 * 0x18 + 4);
                  DAT_00a97d44 = (BAPCondition *)(puVar19 + 7);
                  *puVar19 = DAT_00a97d40;
                  iVar8 = 0x30;
                  DAT_00a97d40 = puVar19;
                  DAT_00a97d48 = DAT_00a97d44;
                  for (uVar44 = 2; uVar44 < DAT_00a97d34; uVar44 = uVar44 + 1) {
                    pBVar25 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)DAT_00a97d48 = pBVar25;
                    iVar8 = iVar8 + 0x18;
                    DAT_00a97d48 = pBVar25;
                  }
                  pBVar30 = (BAPConObjectLineOfFire *)(puVar19 + 2);
                  *(undefined4 *)DAT_00a97d48 = 0;
                }
              }
              else {
                pBVar30 = (BAPConObjectLineOfFire *)(DAT_00a97d44 + 4);
                DAT_00a97d44 = *(BAPCondition **)DAT_00a97d44;
              }
            }
            else {
              pBVar30 = operator_new(0x14);
            }
            if (pBVar30 == (BAPConObjectLineOfFire *)0x0) {
              std::string::string(asStack_3214,"");
              std::string::string(asStack_3208,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x10c0,4,uVar3 - 0x3214,0,uVar3 - 0x3208);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_10c0);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_10c0);
              std::string::~string(asStack_3208);
              std::string::~string(asStack_3214);
            }
            else {
              BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar30,uVar2,0);
            }
            _pBVar53 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar53 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_31fc,"");
                std::string::string(asStack_31f0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x1028,4,uVar3 - 0x31fc,0,uVar3 - 0x31f0);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_1028);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1028);
                std::string::~string(asStack_31f0);
                std::string::~string(asStack_31fc);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar53,2,puVar19);
            }
            if (((ulonglong)_pBVar53 & 0xffffffff) == 0) {
              std::string::string(asStack_31e4,"");
              std::string::string(asStack_31d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xf90,4,uVar3 - 0x31e4,0,uVar3 - 0x31d8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_f90);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_f90);
              std::string::~string(asStack_31d8);
              std::string::~string(asStack_31e4);
            }
            _pBVar54 = (BAPASoldierPose *)
                       MemoryPool::allocate((MemoryPool *)&BAPASoldierPose::s_pool,0x40);
            if (_pBVar54 != (BAPASoldierPose *)0x0) {
              puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar19 == (undefined4 *)0x0) {
                std::string::string(asStack_31cc,"");
                std::string::string(asStack_31c0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0xef8,4,uVar3 - 0x31cc,0,uVar3 - 0x31c0);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_ef8);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_ef8);
                std::string::~string(asStack_31c0);
                std::string::~string(asStack_31cc);
              }
              else {
                puVar19[1] = 0;
                *puVar19 = &PTR_evaluate_009724e8;
              }
              BAPASoldierPose::BAPASoldierPose(_pBVar54,3,puVar19);
            }
            if (((ulonglong)_pBVar54 & 0xffffffff) == 0) {
              std::string::string(asStack_31b4,"");
              std::string::string(asStack_31a8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xe60,4,uVar3 - 0x31b4,0,uVar3 - 0x31a8);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_e60);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_e60);
              std::string::~string(asStack_31a8);
              std::string::~string(asStack_31b4);
            }
            if (BAPFlowCIf::s_pool == 0x28) {
              if (DAT_00a9828c == (undefined4 *)0x0) {
                if (DAT_00a98284 == DAT_00a98280) {
                  pBVar31 = (BAPFlowCIf *)0x0;
                }
                else {
                  DAT_00a98284 = DAT_00a98284 + 1;
                  puVar19 = operator_new(DAT_00a9827c * 0x2c + 4);
                  DAT_00a9828c = puVar19 + 0xc;
                  *puVar19 = DAT_00a98288;
                  iVar8 = 0x58;
                  DAT_00a98288 = puVar19;
                  DAT_00a98290 = DAT_00a9828c;
                  for (uVar44 = 2; uVar44 < DAT_00a9827c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                    *DAT_00a98290 = puVar24;
                    iVar8 = iVar8 + 0x2c;
                    DAT_00a98290 = puVar24;
                  }
                  pBVar31 = (BAPFlowCIf *)(puVar19 + 2);
                  *DAT_00a98290 = 0;
                }
              }
              else {
                pBVar31 = (BAPFlowCIf *)(DAT_00a9828c + 1);
                DAT_00a9828c = (undefined4 *)*DAT_00a9828c;
              }
            }
            else {
              pBVar31 = operator_new(0x28);
            }
            if (pBVar31 == (BAPFlowCIf *)0x0) {
              std::string::string(asStack_319c,"");
              std::string::string(asStack_3190,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xdc8,4,uVar3 - 0x319c,0,uVar3 - 0x3190);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_dc8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_dc8);
              std::string::~string(asStack_3190);
              std::string::~string(asStack_319c);
            }
            else {
              BAPFlowCIf::BAPFlowCIf
                        (pBVar31,pBVar30,(undefined8)_pBVar54,(undefined8)_pBVar53,piVar7[2],0);
            }
            if (BAPFlowCIf::s_pool == 0x28) {
              if (DAT_00a9828c == (undefined4 *)0x0) {
                if (DAT_00a98284 == DAT_00a98280) {
                  pBVar32 = (BAPFlowCIf *)0x0;
                }
                else {
                  DAT_00a98284 = DAT_00a98284 + 1;
                  puVar19 = operator_new(DAT_00a9827c * 0x2c + 4);
                  DAT_00a9828c = puVar19 + 0xc;
                  *puVar19 = DAT_00a98288;
                  iVar8 = 0x58;
                  DAT_00a98288 = puVar19;
                  DAT_00a98290 = DAT_00a9828c;
                  for (uVar44 = 2; uVar44 < DAT_00a9827c; uVar44 = uVar44 + 1) {
                    puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                    *DAT_00a98290 = puVar24;
                    iVar8 = iVar8 + 0x2c;
                    DAT_00a98290 = puVar24;
                  }
                  pBVar32 = (BAPFlowCIf *)(puVar19 + 2);
                  *DAT_00a98290 = 0;
                }
              }
              else {
                pBVar32 = (BAPFlowCIf *)(DAT_00a9828c + 1);
                DAT_00a9828c = (undefined4 *)*DAT_00a9828c;
              }
            }
            else {
              pBVar32 = operator_new(0x28);
            }
            if (pBVar32 == (BAPFlowCIf *)0x0) {
              std::string::string(asStack_3184,"");
              std::string::string(asStack_3178,"");
              pBVar25 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0xd30,4,uVar3 - 0x3184,0,uVar3 - 0x3178);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_d30);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_d30);
              std::string::~string(asStack_3178);
              std::string::~string(asStack_3184);
            }
            else {
              BAPFlowCIf::BAPFlowCIf(pBVar32,pBVar29,pBVar31,(undefined8)_pBVar52,piVar7[2],0);
              pBVar25 = SUB84(_pBVar52,0);
            }
          }
          (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,pBVar32);
          if ((local_84 & 0xff) == 0) {
            if (BAPConLineOfFire::s_pool == 0x1c) {
              if (DAT_00a97a4c == (BAPCondition *)0x0) {
                if (DAT_00a97a44 == DAT_00a97a40) {
                  pBVar34 = (BAPConLineOfFire *)0x0;
                }
                else {
                  DAT_00a97a44 = DAT_00a97a44 + 1;
                  puVar19 = operator_new(DAT_00a97a3c * 0x20 + 4);
                  DAT_00a97a4c = (BAPCondition *)(puVar19 + 9);
                  *puVar19 = DAT_00a97a48;
                  iVar8 = 0x40;
                  DAT_00a97a48 = puVar19;
                  pBVar25 = DAT_00a97a4c;
                  for (uVar44 = 2; uVar44 < DAT_00a97a3c; uVar44 = uVar44 + 1) {
                    pBVar41 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)pBVar25 = pBVar41;
                    iVar8 = iVar8 + 0x20;
                    pBVar25 = pBVar41;
                  }
                  pBVar34 = (BAPConLineOfFire *)(puVar19 + 2);
                  DAT_00a97a50 = pBVar25;
                  *(undefined4 *)pBVar25 = 0;
                }
              }
              else {
                pBVar34 = (BAPConLineOfFire *)(DAT_00a97a4c + 4);
                DAT_00a97a4c = *(BAPCondition **)DAT_00a97a4c;
              }
            }
            else {
              pBVar34 = operator_new(0x1c);
            }
            if (pBVar34 == (BAPConLineOfFire *)0x0) {
              std::string::string(asStack_3064,"");
              std::string::string(asStack_3058,"");
              pBVar25 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x610,4,uVar3 - 0x3064,0,uVar3 - 0x3058);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_610);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_610);
              std::string::~string(asStack_3058);
              std::string::~string(asStack_3064);
            }
            else {
              BAPConLineOfFire::BAPConLineOfFire(pBVar34,uVar3 - 0x388c,0);
            }
          }
          else {
            if (BAPConObjectLineOfFire::s_pool == 0x14) {
              if (DAT_00a97d44 == (BAPCondition *)0x0) {
                if (DAT_00a97d3c == DAT_00a97d38) {
                  pBVar34 = (BAPConLineOfFire *)0x0;
                }
                else {
                  DAT_00a97d3c = DAT_00a97d3c + 1;
                  puVar19 = operator_new(DAT_00a97d34 * 0x18 + 4);
                  DAT_00a97d44 = (BAPCondition *)(puVar19 + 7);
                  *puVar19 = DAT_00a97d40;
                  iVar8 = 0x30;
                  DAT_00a97d40 = puVar19;
                  pBVar25 = DAT_00a97d44;
                  for (uVar44 = 2; uVar44 < DAT_00a97d34; uVar44 = uVar44 + 1) {
                    pBVar41 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                    *(BAPCondition **)pBVar25 = pBVar41;
                    iVar8 = iVar8 + 0x18;
                    pBVar25 = pBVar41;
                  }
                  pBVar34 = (BAPConLineOfFire *)(puVar19 + 2);
                  DAT_00a97d48 = pBVar25;
                  *(undefined4 *)pBVar25 = 0;
                }
              }
              else {
                pBVar34 = (BAPConLineOfFire *)(DAT_00a97d44 + 4);
                DAT_00a97d44 = *(BAPCondition **)DAT_00a97d44;
              }
            }
            else {
              pBVar34 = operator_new(0x14);
            }
            if (pBVar34 == (BAPConLineOfFire *)0x0) {
              std::string::string(asStack_307c,"");
              std::string::string(asStack_3070,"");
              pBVar25 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x6a8,4,uVar3 - 0x307c,0,uVar3 - 0x3070);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_6a8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_6a8);
              std::string::~string(asStack_3070);
              std::string::~string(asStack_307c);
            }
            else {
              iVar8 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPConObjectLineOfFire::BAPConObjectLineOfFire
                        ((BAPConObjectLineOfFire *)pBVar34,*(undefined4 *)(piVar7[6] + iVar8 * 4),0)
              ;
            }
          }
          if (BAPConNot::s_pool == 0x14) {
            if (DAT_00a97a94 == (BAPCondition *)0x0) {
              if (DAT_00a97a8c == DAT_00a97a88) {
                pBVar20 = (BAPConNot *)0x0;
              }
              else {
                DAT_00a97a8c = DAT_00a97a8c + 1;
                puVar19 = operator_new(DAT_00a97a84 * 0x18 + 4);
                DAT_00a97a94 = (BAPCondition *)(puVar19 + 7);
                *puVar19 = DAT_00a97a90;
                iVar8 = 0x30;
                DAT_00a97a90 = puVar19;
                pBVar25 = DAT_00a97a94;
                for (uVar44 = 2; uVar44 < DAT_00a97a84; uVar44 = uVar44 + 1) {
                  pBVar41 = (BAPCondition *)((int)puVar19 + iVar8 + 4);
                  *(BAPCondition **)pBVar25 = pBVar41;
                  iVar8 = iVar8 + 0x18;
                  pBVar25 = pBVar41;
                }
                pBVar20 = (BAPConNot *)(puVar19 + 2);
                DAT_00a97a98 = pBVar25;
                *(undefined4 *)pBVar25 = 0;
              }
            }
            else {
              pBVar20 = (BAPConNot *)(DAT_00a97a94 + 4);
              DAT_00a97a94 = *(BAPCondition **)DAT_00a97a94;
            }
          }
          else {
            pBVar20 = operator_new(0x14);
          }
          if (pBVar20 == (BAPConNot *)0x0) {
            std::string::string(asStack_304c,"");
            std::string::string(asStack_3040,"");
            pBVar25 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x578,4,uVar3 - 0x304c,0,uVar3 - 0x3040);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_578);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_578);
            std::string::~string(asStack_3040);
            std::string::~string(asStack_304c);
          }
          else {
            BAPConNot::BAPConNot(pBVar20,(BAPCondition *)pBVar34);
          }
          if ((local_84 & 0xff) == 0) {
            uVar39 = MemoryPool::allocate((MemoryPool *)&BAPALookInDir::s_pool,0x3c);
            if (uVar39 != 0) {
              pfVar11 = (float *)(**(code **)(*local_74 + 0x1c))();
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3730,
                         local_388c - *pfVar11,local_3888 - pfVar11[1],local_3884 - pfVar11[2]);
              local_3724 = local_3730;
              local_3720 = local_372c;
              local_371c = local_3728;
              pBVar25 = local_3730;
              uVar42 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar42 != 0) {
                ((undefined4 *)uVar42)[1] = 0;
                *(undefined4 *)uVar42 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
              if ((uVar42 & 0xffffffff) == 0) {
                std::string::string(asStack_3004,"");
                std::string::string(asStack_2ff8,"");
                lVar38 = uVar3 - 0x3004;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x3b0,4,lVar38,0,uVar3 - 0x2ff8);
                pBVar25 = (BAPCondition *)lVar38;
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_3b0);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_3b0);
                std::string::~string(asStack_2ff8);
                std::string::~string(asStack_3004);
              }
              BAPALookInDir::BAPALookInDir
                        ((BAPALookInDir *)uVar39,(Vec3 *)&local_3724,0.01,pBVar25,uVar42,
                         iVar8 >> 0x1f);
            }
            if ((uVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_2fec,"");
              std::string::string(asStack_2fe0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x318,4,uVar3 - 0x2fec,0,uVar3 - 0x2fe0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_318);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_318);
              std::string::~string(asStack_2fe0);
              std::string::~string(asStack_2fec);
            }
          }
          else {
            uVar39 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar39 != 0) {
              uVar42 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar42 != 0) {
                ((undefined4 *)uVar42)[1] = 0;
                *(undefined4 *)uVar42 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(local_80 + 4) + 0x20);
              iVar8 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
              if ((uVar42 & 0xffffffff) == 0) {
                std::string::string(asStack_3034,"");
                std::string::string(asStack_3028,"");
                pBVar25 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar3 - 0x4e0,4,uVar3 - 0x3034,0,uVar3 - 0x3028);
                poVar18 = (ostream *)ref2::Debug::stream(aDStack_4e0);
                std::operator<<(poVar18,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_4e0);
                std::string::~string(asStack_3028);
                std::string::~string(asStack_3034);
              }
              iVar9 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar39,local_88,*(uint *)(piVar7[6] + iVar9 * 4),0.01,
                         pBVar25,uVar42,iVar8 >> 0x1f);
            }
            if ((uVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_301c,"");
              std::string::string(asStack_3010,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x448,4,uVar3 - 0x301c,0,uVar3 - 0x3010);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_448);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_448);
              std::string::~string(asStack_3010);
              std::string::~string(asStack_301c);
            }
          }
          if (BAPFlowCWhile::s_pool == 0x20) {
            if (DAT_00a982fc == (undefined4 *)0x0) {
              if (DAT_00a982f4 == DAT_00a982f0) {
                pBVar21 = (BAPFlowCWhile *)0x0;
              }
              else {
                DAT_00a982f4 = DAT_00a982f4 + 1;
                puVar19 = operator_new(DAT_00a982ec * 0x24 + 4);
                DAT_00a982fc = puVar19 + 10;
                *puVar19 = DAT_00a982f8;
                iVar8 = 0x48;
                DAT_00a982f8 = puVar19;
                DAT_00a98300 = DAT_00a982fc;
                for (uVar44 = 2; uVar44 < DAT_00a982ec; uVar44 = uVar44 + 1) {
                  puVar24 = (undefined4 *)((int)puVar19 + iVar8 + 4);
                  *DAT_00a98300 = puVar24;
                  iVar8 = iVar8 + 0x24;
                  DAT_00a98300 = puVar24;
                }
                pBVar21 = (BAPFlowCWhile *)(puVar19 + 2);
                *DAT_00a98300 = 0;
              }
            }
            else {
              pBVar21 = (BAPFlowCWhile *)(DAT_00a982fc + 1);
              DAT_00a982fc = (undefined4 *)*DAT_00a982fc;
            }
          }
          else {
            pBVar21 = operator_new(0x20);
          }
          if (pBVar21 == (BAPFlowCWhile *)0x0) {
            std::string::string(asStack_2fd4,"");
            std::string::string(asStack_2fc8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x280,4,uVar3 - 0x2fd4,0,uVar3 - 0x2fc8);
            poVar18 = (ostream *)ref2::Debug::stream(aDStack_280);
            std::operator<<(poVar18,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_280);
            std::string::~string(asStack_2fc8);
            std::string::~string(asStack_2fd4);
          }
          else {
            BAPFlowCWhile::BAPFlowCWhile
                      (pBVar21,(BAPCondition *)pBVar20,(BAPStatement *)uVar39,piVar7[2]);
          }
          (**(code **)(*(int *)this_03 + 0x1c))(this_03,(undefined8)pBVar23);
          (**(code **)(*(int *)this_03 + 0x1c))(this_03,pBVar27);
          (**(code **)(*(int *)this_03 + 0x1c))(this_03,pBVar28);
          (**(code **)(*(int *)this_03 + 0x1c))(this_03,pBVar21);
          if ((local_84 & 0xff) == 0) {
            if (BAPIWTakeCover::s_pool == 0x2c) {
              uVar5 = ZEXT48(DAT_00a984dc);
              if (uVar5 == 0) {
                if (DAT_00a984d4 == DAT_00a984d0) {
                  uVar5 = 0;
                }
                else {
                  DAT_00a984d4 = DAT_00a984d4 + 1;
                  puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x34;
                  *puVar19 = DAT_00a984d8;
                  lVar38 = 0x60;
                  DAT_00a984dc = (undefined4 *)lVar40;
                  DAT_00a984d8 = puVar19;
                  for (uVar44 = 2; DAT_00a984e0 = (undefined4 *)lVar40, uVar44 < DAT_00a984cc;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a984e0 = (int)lVar40;
                    lVar38 = lVar38 + 0x30;
                  }
                  uVar5 = lVar6 + 8;
                  *DAT_00a984e0 = 0;
                }
              }
              else {
                DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                uVar5 = uVar5 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x2c);
              uVar5 = (ulonglong)(int)pvVar17;
            }
            if ((uVar5 & 0xffffffff) != 0) {
              BAPIWTakeCover::BAPIWTakeCover
                        ((BAPIWTakeCover *)uVar5,(Pos3 *)&local_388c,(BAPStatement *)this_03,
                         piVar7[2]);
            }
            if ((uVar5 & 0xffffffff) == 0) {
              std::string::string(asStack_2fa4,"");
              std::string::string(asStack_2f98,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x150,4,uVar3 - 0x2fa4,0,uVar3 - 0x2f98);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_150);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_150);
              std::string::~string(asStack_2f98);
              std::string::~string(asStack_2fa4);
            }
          }
          else {
            if (BAPIWTakeCover::s_pool == 0x2c) {
              uVar5 = ZEXT48(DAT_00a984dc);
              if (uVar5 == 0) {
                if (DAT_00a984d4 == DAT_00a984d0) {
                  uVar5 = 0;
                }
                else {
                  DAT_00a984d4 = DAT_00a984d4 + 1;
                  puVar19 = operator_new(DAT_00a984cc * 0x30 + 4);
                  lVar6 = (longlong)(int)puVar19;
                  lVar40 = lVar6 + 0x34;
                  *puVar19 = DAT_00a984d8;
                  lVar38 = 0x60;
                  DAT_00a984dc = (undefined4 *)lVar40;
                  DAT_00a984d8 = puVar19;
                  for (uVar44 = 2; DAT_00a984e0 = (undefined4 *)lVar40, uVar44 < DAT_00a984cc;
                      uVar44 = uVar44 + 1) {
                    lVar40 = lVar6 + lVar38 + 4;
                    *DAT_00a984e0 = (int)lVar40;
                    lVar38 = lVar38 + 0x30;
                  }
                  uVar5 = lVar6 + 8;
                  *DAT_00a984e0 = 0;
                }
              }
              else {
                DAT_00a984dc = (undefined4 *)*DAT_00a984dc;
                uVar5 = uVar5 + 4;
              }
            }
            else {
              pvVar17 = operator_new(0x2c);
              uVar5 = (ulonglong)(int)pvVar17;
            }
            if ((uVar5 & 0xffffffff) != 0) {
              iVar8 = (**(code **)(*(int *)local_88 + 0xe0))();
              BAPIWTakeCover::BAPIWTakeCover
                        ((BAPIWTakeCover *)uVar5,*(uint *)(piVar7[6] + iVar8 * 4),
                         (BAPStatement *)this_03,piVar7[2]);
            }
            if ((uVar5 & 0xffffffff) == 0) {
              std::string::string(asStack_2fbc,"");
              std::string::string(asStack_2fb0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar3 - 0x1e8,4,uVar3 - 0x2fbc,0,uVar3 - 0x2fb0);
              poVar18 = (ostream *)ref2::Debug::stream(aDStack_1e8);
              std::operator<<(poVar18,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1e8);
              std::string::~string(asStack_2fb0);
              std::string::~string(asStack_2fbc);
            }
          }
          *(int **)((int)uVar5 + 4) = piVar7;
        }
      }
    }
  }
LAB_006ba8c8:
  FUN_007a4518(uVar5);
  return;
}


