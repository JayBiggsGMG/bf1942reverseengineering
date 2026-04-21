/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
 * Entry: 0062e2fc
 * Naming: semantic
 */


void __ZN4dice2bf2ai14CommonControls20actionStatusDecisionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec2EPNS1_10BAPAMoveToERfSN_SN_
               (undefined8 param_1,longlong param_2,undefined8 *param_3,BAPAMoveTo *param_4,
               float *param_5,float *param_6,float *param_7)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  Bot *pBVar5;
  undefined8 uVar4;
  Pos3 *pPVar6;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *this;
  float *pfVar7;
  char cVar9;
  char cVar10;
  int iVar8;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double in_f26;
  double in_f28;
  double dVar20;
  float local_4a0;
  undefined1 auStack_49c [4];
  undefined1 auStack_498 [4];
  undefined1 auStack_494 [4];
  undefined1 auStack_490 [4];
  undefined1 auStack_48c [4];
  float local_488;
  float local_484;
  undefined8 local_480;
  undefined8 local_478;
  float local_470;
  float fStack_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float fStack_44c;
  undefined8 local_448;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> local_440 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_438 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_430 [8];
  float local_428;
  float fStack_424;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_420 [8];
  float local_418;
  float local_414;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_410 [8];
  float local_408;
  float fStack_404;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_400 [8];
  float local_3f8;
  float local_3f4;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3f0 [8];
  float local_3e8;
  float local_3e4;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3e0 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3d8 [8];
  float local_3d0;
  float local_3cc;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3c8 [8];
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3b0 [8];
  float local_3a8;
  float local_3a4;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_3a0 [8];
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_388 [8];
  float local_380;
  float local_37c;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_378 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_370 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_368 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_360 [8];
  float local_358;
  float local_354;
  float local_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_340 [8];
  float local_338;
  float local_334;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_330 [8];
  undefined8 local_328;
  undefined8 local_320;
  float local_318;
  float local_314;
  undefined8 local_310;
  undefined8 local_308;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_300 [8];
  float local_2f8;
  float local_2f4;
  BaseVector2 aBStack_2f0 [8];
  BaseVector2 aBStack_2e8 [8];
  undefined8 local_2e0;
  undefined8 local_2d8;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_2d0 [8];
  float local_2c8;
  float local_2c4;
  BaseVector2 aBStack_2c0 [8];
  float local_2b8;
  float local_2b4;
  BaseVector2 aBStack_2b0 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_2a8 [8];
  undefined8 local_2a0;
  undefined8 local_298;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_290 [8];
  float local_288;
  float local_284;
  BaseVector2 aBStack_280 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_278 [8];
  float local_270;
  float local_26c;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_268 [8];
  undefined8 local_260;
  undefined8 local_258;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_250 [8];
  float local_248;
  float local_244;
  BaseVector2 aBStack_240 [8];
  BaseVector2 aBStack_238 [8];
  BaseVector2 aBStack_230 [8];
  undefined8 local_228;
  undefined8 local_220;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_218 [8];
  float local_210;
  float local_20c;
  BaseVector2 aBStack_208 [8];
  BaseVector2 aBStack_200 [8];
  BaseVector2 aBStack_1f8 [8];
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_1b0 [8];
  BaseVector2 aBStack_1a8 [8];
  BaseVector2 aBStack_1a0 [8];
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> a_Stack_188 [12];
  undefined1 auStack_17c [12];
  float local_170;
  float local_16c;
  float local_168;
  float afStack_164 [3];
  float afStack_158 [3];
  float afStack_14c [3];
  float afStack_140 [3];
  float afStack_134 [3];
  float afStack_128 [3];
  float afStack_11c [3];
  float afStack_110 [3];
  float afStack_104 [3];
  float afStack_f8 [3];
  float afStack_ec [3];
  float afStack_e0 [3];
  float afStack_d4 [3];
  float afStack_c8 [3];
  float afStack_bc [3];
  float afStack_b0 [3];
  float afStack_a4 [3];
  float afStack_98 [3];
  float afStack_8c [3];
  float afStack_80 [32];
  
  pBVar5 = (Bot *)FUN_007a44bc();
  piVar2 = (int *)param_2;
  if (param_2 == -0x24) {
    piVar11 = (int *)0x0;
    piVar12 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar2[0xb];
    piVar12 = (int *)piVar2[9];
  }
  if ((piVar11 == (int *)0x0) || (piVar12 == (int *)0x0)) {
    uVar4 = 0;
    goto LAB_00630544;
  }
  (**(code **)(*piVar12 + 0x28))(piVar12);
  local_480 = *param_3;
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_478);
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_470);
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_468);
  pPVar6 = (Pos3 *)(**(code **)(*piVar2 + 0x1c))(param_2);
  dice::ref2::pos3ToPos2XZ(pPVar6,(Pos2 *)&local_478);
  (**(code **)(*piVar2 + 0x2c))(auStack_17c,param_2);
  dice::ref2::vec3ToVec2XZ(auStack_17c,(Vec2 *)&local_470);
  this = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
         dice::ref2::getNormal((Vec2 *)&local_470,(Vec2 *)&local_468);
  dVar15 = (double)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitudeSqr
                             (this);
  dVar16 = (double)dice::ref2::abs((float)(dVar15 - 1.0));
  if (1.1920928955078125e-07 <= dVar16) {
    dVar16 = (double)dice::ref2::abs((float)dVar15);
    if (1.4210854715202004e-14 <= dVar16) {
      dVar15 = (double)dice::ref2::sqrt((float)dVar15);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                (this,(float)(1.0 / dVar15));
    }
    else {
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set(this,0.0,0.0);
    }
  }
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_460);
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_458);
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_450);
  local_448 = local_478;
  bVar13 = local_480._0_4_ * local_480._0_4_ + local_480._4_4_ * local_480._4_4_ == 0.0;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(a_Stack_188);
  (**(code **)(*(int *)pBVar5 + 0x124))(pBVar5,a_Stack_188);
  if (bVar13) {
    dVar15 = 1.0;
    *param_6 = 1.0;
  }
  else {
    dVar14 = (double)(local_468 * local_480._0_4_ + local_464 * local_480._4_4_);
    dVar16 = -1.0;
    dVar15 = (double)(local_470 * local_480._0_4_ + fStack_46c * local_480._4_4_);
    if ((-1.0 <= dVar14) && (dVar16 = dVar14, 1.0 < dVar14)) {
      dVar16 = 1.0;
    }
    dVar14 = 1.0;
    if ((dVar16 <= 1.0) && (dVar14 = dVar16, dVar16 < -1.0)) {
      dVar14 = -1.0;
    }
    dVar16 = (double)_acosf(dVar14);
    *param_6 = (float)(dVar16 - 1.5707963705062866) * -1.0;
  }
  dVar16 = (double)*param_6;
  dVar14 = 0.0;
  if (dVar16 <= 0.0) {
    if (dVar16 < 0.0) {
      dVar14 = -1.0;
    }
  }
  else {
    dVar14 = 1.0;
  }
  if (dVar16 < 0.0) {
    dVar16 = -dVar16;
  }
  dVar17 = (double)(**(code **)(*piVar11 + 0x1c))(piVar11);
  pfVar7 = (float *)(**(code **)(*piVar11 + 0x14))(piVar11);
  (**(code **)(*piVar2 + 0x2c))(&local_170,param_2);
  fVar1 = 0.0;
  fVar3 = local_168 * pfVar7[2] + local_170 * *pfVar7 + local_16c * pfVar7[1];
  if (fVar3 <= 0.0) {
    if (fVar3 < 0.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  *param_7 = fVar1;
  dVar17 = (double)(float)(dVar17 * (double)fVar1);
  dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(local_440);
  if (*param_7 != 0.0) {
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*(aBStack_330,*param_7)
    ;
    pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                (aBStack_330,1);
    dVar18 = (double)*pfVar7;
    pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                (aBStack_330,0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
              (local_440,*pfVar7,(float)dVar18);
  }
  *param_5 = 0.0;
  switch(*(undefined4 *)(param_4 + 0x60)) {
  case 0:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_360);
    if (0.0 <= dVar15) {
      *param_5 = 1.0;
    }
    else {
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_358);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_350);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_348);
      iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
      dVar16 = (double)*(float *)(*(int *)(iVar8 + 0x14) + 0xc);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_340);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_338);
      cVar9 = dice::bf::ai::CommonControls::getBox
                        (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                         (Pos2 *)&local_450);
      cVar10 = '\0';
      if ((cVar9 != '\0') &&
         (cVar10 = dice::bf::ai::getIntersection
                             ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                              (Pos2 *)&local_448,(Pos2 *)aBStack_340), cVar10 != '\0')) {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_98,(float *)&local_478,(float *)aBStack_340);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1b8,afStack_98);
        local_1c0 = local_1b8;
        cVar9 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_1c0,aBStack_360,&local_484);
        if (cVar9 == '\0') {
          cVar10 = '\0';
        }
        else {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_1b0,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_1b0,1);
          dVar17 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_1b0,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_340,*pfVar7,(float)dVar17);
          in_f26 = (double)local_484;
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_1a8);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                       aBStack_1a8,1);
          dVar17 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                       aBStack_1a8,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_338,*pfVar7,
                     (float)dVar17);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_1a0);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                       aBStack_1a0,1);
          dVar17 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                       aBStack_1a0,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_358,*pfVar7,
                     (float)dVar17);
        }
      }
      if ((cVar10 == '\0') || (in_f26 <= dVar16)) {
        if (cVar10 != '\0') {
          dVar18 = (double)*param_6;
          dVar17 = (double)_fabs(dVar18);
          if (1.2566371 < (float)dVar17) {
            local_454 = local_454 - local_45c;
            if (local_458 - local_460 < local_454) {
              local_454 = local_458 - local_460;
            }
            if ((float)(dVar16 * 0.5) <= local_454) {
              if (local_338 * local_358 + local_334 * local_354 <= 0.0) {
                if (dVar15 < 0.0) {
                  dVar18 = (double)(float)(dVar14 * 3.1415927410125732 - dVar18);
                }
                *param_6 = (float)dVar18;
                if (local_470 * local_480._0_4_ + fStack_46c * local_480._4_4_ <= 0.0) {
                  dice::bf::ai::BAPAMoveTo::setStatus(param_4,7);
                }
                else {
                  dice::bf::ai::BAPAMoveTo::setStatus(param_4,6);
                }
              }
              else {
                _local_350 = CONCAT44(local_450 + local_338,fStack_44c - local_334);
                _local_348 = CONCAT44(local_450 - local_338,fStack_44c + local_334);
                dice::ref2::VectorTraits2<float>::getVectorTo
                          (afStack_8c,(float *)&local_478,&local_350);
                dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                          ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_198,
                           afStack_8c);
                dVar17 = (double)(local_198 * local_468 + local_194 * local_464);
                dice::ref2::VectorTraits2<float>::getVectorTo
                          (afStack_80,(float *)&local_478,&local_348);
                dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                          ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_190,
                           afStack_80);
                dVar16 = (double)(local_190 * local_468 + local_18c * local_464);
                if (dVar15 < 0.0) {
                  fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
                }
                else {
                  fVar1 = *param_6;
                }
                *param_6 = fVar1;
                if (dVar16 < 0.0) {
                  dVar16 = -dVar16;
                }
                if (dVar17 < 0.0) {
                  dVar17 = -dVar17;
                }
                if (dVar16 <= dVar17) {
                  dice::bf::ai::BAPAMoveTo::setStatus(param_4,4);
                }
                else {
                  dice::bf::ai::BAPAMoveTo::setStatus(param_4,2);
                }
              }
              break;
            }
          }
        }
        dice::bf::ai::BAPAMoveTo::setStatus(param_4,8);
        if (dVar15 < 0.0) {
          fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
        }
        else {
          fVar1 = *param_6;
        }
        *param_6 = fVar1;
      }
      else {
        dice::bf::ai::BAPAMoveTo::setStatus(param_4,9);
        if (dVar15 < 0.0) {
          fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
        }
        else {
          fVar1 = *param_6;
        }
        *param_6 = fVar1;
      }
    }
    break;
  case 2:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_428);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_420);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_418);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_410);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if (cVar9 != '\0') {
      dice::ref2::VectorTraits2<float>::getVectorTo(afStack_158,&local_450,&local_458);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_318,afStack_158);
      in_f28 = (double)(local_318 * local_318 + local_314 * local_314);
      if (bVar13) {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_420);
      }
      else {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_480,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_420);
      }
      cVar10 = '\0';
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_14c,(float *)&local_478,(float *)aBStack_420);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_308,afStack_14c);
        local_310 = local_308;
        cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_310,aBStack_410,auStack_49c);
        if (cVar10 != '\0') {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_300,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_300,1);
          dVar18 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_300,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_420,*pfVar7,(float)dVar18);
        }
      }
      if (cVar10 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_140,(float *)&local_478,(float *)aBStack_420);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2f8,afStack_140);
        dVar16 = (double)_sqrt((double)(local_2f8 * local_2f8 + local_2f4 * local_2f4));
        dVar20 = (double)(float)dVar16;
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_2f0);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2f0,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2f0,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_418,*pfVar7,
                   (float)dVar16);
        _local_428 = CONCAT44(local_450 + local_418,fStack_44c - local_414);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_2e8);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2e8,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2e8,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_418,*pfVar7,
                   (float)dVar16);
        dVar19 = (double)(local_418 * local_418 + local_414 * local_414);
        local_418 = local_418 * (float)(1.0 / dVar19);
        local_414 = local_414 * (float)(1.0 / dVar19);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::clip
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_418);
        dVar16 = (double)_fabs((double)*param_6);
        dVar16 = (double)(float)dVar16;
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        dVar18 = (double)(fVar1 * fVar1);
        if (dVar19 < dVar18) {
          dVar18 = dVar19;
        }
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        dVar19 = (double)(fVar1 * fVar1);
        if (dVar18 < dVar19) {
          dVar19 = dVar18;
        }
        in_f26 = (double)(float)(dVar19 + (double)(float)(dVar20 * dVar20));
      }
    }
    if ((cVar10 == '\0') ||
       (((0.0 <= local_418 * local_470 + local_414 * fStack_46c && (in_f28 <= in_f26)) &&
        ((double)((float)(dVar17 + 1.0) * (float)(dVar17 + 1.0)) <= in_f26)))) {
      if ((cVar10 == '\0') || ((0.0 < dVar15 && (dVar16 < 0.5235987901687622)))) {
        dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
        if (dVar15 < 0.0) {
          fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
        }
        else {
          fVar1 = *param_6;
        }
        *param_6 = fVar1;
      }
      else {
        dVar15 = -1.0;
        *param_5 = 1.0;
        dVar16 = (double)(local_468 * local_418 + local_464 * local_414);
        if ((-1.0 <= dVar16) && (dVar15 = dVar16, 1.0 < dVar16)) {
          dVar15 = 1.0;
        }
        dVar16 = 1.0;
        if ((dVar15 <= 1.0) && (dVar16 = dVar15, dVar15 < -1.0)) {
          dVar16 = -1.0;
        }
        dVar15 = (double)_acosf(dVar16);
        *param_6 = (float)(dVar15 - 1.5707963705062866) * -1.0;
      }
    }
    else {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,3);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    break;
  case 3:
  case 5:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3e8);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3e0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3d8);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3d0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3c8);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if (cVar9 != '\0') {
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator-
                (aBStack_2a8,(BaseVector2 *)&local_458);
      pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                  (aBStack_2a8,1);
      dVar18 = (double)*pfVar7;
      pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                                  (aBStack_2a8,0);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3e8,*pfVar7,
                 (float)dVar18);
      in_f26 = (double)(local_3e8 * local_3e8 + local_3e4 * local_3e4);
      local_3e8 = local_3e8 * 0.5 + local_460;
      local_3e4 = local_3e4 * 0.5 + local_45c;
      if (bVar13) {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_3d8);
      }
      else {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_480,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_3d8);
      }
      cVar10 = '\0';
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_110,(float *)&local_478,(float *)aBStack_3d8);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_298,afStack_110);
        local_2a0 = local_298;
        cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_2a0,aBStack_3c8,auStack_494);
        if (cVar10 != '\0') {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_290,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_290,1);
          dVar18 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_290,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_3d8,*pfVar7,(float)dVar18);
        }
      }
      if (cVar10 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_104,(float *)&local_478,(float *)aBStack_3d8);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_288,afStack_104);
        dVar16 = (double)_sqrt((double)(local_288 * local_288 + local_284 * local_284));
        dVar20 = (double)(float)dVar16;
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_280);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_280,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_280,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3d0,*pfVar7,
                   (float)dVar16);
        dVar16 = (double)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                         getMagnitudeSqr((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                         &local_3d0);
        dVar18 = (double)dice::ref2::abs((float)(dVar16 - 1.0));
        if (1.1920928955078125e-07 <= dVar18) {
          dVar18 = (double)dice::ref2::abs((float)dVar16);
          if (1.4210854715202004e-14 <= dVar18) {
            dVar16 = (double)dice::ref2::sqrt((float)dVar16);
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3d0,
                       (float)(1.0 / dVar16));
          }
          else {
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3d0,0.0,0.0);
          }
        }
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator-
                  (aBStack_278,(BaseVector2 *)&local_3e8);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[](aBStack_278,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[](aBStack_278,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  (aBStack_3e0,*pfVar7,(float)dVar16);
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        dVar16 = (double)(fVar1 * fVar1);
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_f8,(float *)&local_478,(float *)aBStack_3e0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_270,afStack_f8);
        dVar18 = (double)(local_270 * local_270 + local_26c * local_26c);
        if (dVar18 < dVar16) {
          dVar16 = dVar18;
        }
        in_f28 = (double)(float)(dVar16 + (double)(float)(dVar20 * dVar20));
        dVar16 = (double)_fabs((double)*param_6);
        dVar16 = (double)(float)dVar16;
      }
    }
    if ((((cVar10 == '\0') || (in_f28 < in_f26)) ||
        (in_f28 < (double)((float)(dVar17 + 1.0) * (float)(dVar17 + 1.0)))) ||
       ((0.0 < dVar15 && (dVar16 < 0.5235987901687622)))) {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    else {
      dVar15 = -1.0;
      *param_5 = -1.0;
      dVar16 = (double)(local_468 * local_3d0 + local_464 * local_3cc);
      if ((-1.0 <= dVar16) && (dVar15 = dVar16, 1.0 < dVar16)) {
        dVar15 = 1.0;
      }
      dVar16 = 1.0;
      if ((dVar15 <= 1.0) && (dVar16 = dVar15, dVar15 < -1.0)) {
        dVar16 = -1.0;
      }
      dVar15 = (double)_acosf(dVar16);
      *param_6 = (float)(dVar15 - 1.5707963705062866);
    }
    break;
  case 4:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_408);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_400);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3f8);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3f0);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if (cVar9 != '\0') {
      if (bVar13) {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_400);
      }
      else {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_480,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_400);
      }
      cVar10 = '\0';
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_134,(float *)&local_478,(float *)aBStack_400);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2d8,afStack_134);
        local_2e0 = local_2d8;
        cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_2e0,aBStack_3f0,auStack_498);
        if (cVar10 != '\0') {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_2d0,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_2d0,1);
          dVar18 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_2d0,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_400,*pfVar7,(float)dVar18);
        }
      }
      if (cVar10 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_128,(float *)&local_478,(float *)aBStack_400);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2c8,afStack_128);
        dVar16 = (double)_sqrt((double)(local_2c8 * local_2c8 + local_2c4 * local_2c4));
        dVar19 = (double)(float)dVar16;
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_2c0);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2c0,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2c0,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3f8,*pfVar7,
                   (float)dVar16);
        dice::ref2::VectorTraits2<float>::getVectorTo(afStack_11c,&local_450,&local_458);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2b8,afStack_11c);
        in_f26 = (double)(local_2b8 * local_2b8 + local_2b4 * local_2b4);
        _local_408 = CONCAT44(local_450 - local_3f8,fStack_44c + local_3f4);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_2b0);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2b0,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_2b0,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3f8,*pfVar7,
                   (float)dVar16);
        dVar20 = (double)(local_3f8 * local_3f8 + local_3f4 * local_3f4);
        local_3f8 = local_3f8 * (float)(1.0 / dVar20);
        local_3f4 = local_3f4 * (float)(1.0 / dVar20);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::clip
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3f8);
        dVar16 = (double)_fabs((double)*param_6);
        dVar16 = (double)(float)dVar16;
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        dVar18 = (double)(fVar1 * fVar1);
        if (dVar20 < dVar18) {
          dVar18 = dVar20;
        }
        in_f28 = (double)(float)(dVar18 + (double)(float)(dVar19 * dVar19));
      }
    }
    if ((cVar10 == '\0') ||
       (((0.0 <= local_3f8 * local_470 + local_3f4 * fStack_46c && (in_f26 <= in_f28)) &&
        ((double)((float)(dVar17 + 1.0) * (float)(dVar17 + 1.0)) <= in_f28)))) {
      if ((cVar10 == '\0') || ((0.0 < dVar15 && (dVar16 < 0.5235987901687622)))) {
        dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
        if (dVar15 < 0.0) {
          fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
        }
        else {
          fVar1 = *param_6;
        }
        *param_6 = fVar1;
      }
      else {
        dVar15 = -1.0;
        *param_5 = 1.0;
        dVar16 = (double)(local_468 * local_3f8 + local_464 * local_3f4);
        if ((-1.0 <= dVar16) && (dVar15 = dVar16, 1.0 < dVar16)) {
          dVar15 = 1.0;
        }
        dVar16 = 1.0;
        if ((dVar15 <= 1.0) && (dVar16 = dVar15, dVar15 < -1.0)) {
          dVar16 = -1.0;
        }
        dVar15 = (double)_acosf(dVar16);
        *param_6 = (float)(dVar15 - 1.5707963705062866) * -1.0;
      }
    }
    else {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,5);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    break;
  case 6:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_398);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_390);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_388);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_380);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_378);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if (cVar9 != '\0') {
      if (bVar13) {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_388);
      }
      else {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_480,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_388);
      }
      cVar10 = '\0';
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_c8,(float *)&local_478,(float *)aBStack_388);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_220,afStack_c8);
        local_228 = local_220;
        cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_228,aBStack_378,auStack_48c);
        if (cVar10 != '\0') {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_218,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_218,1);
          dVar18 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_218,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_388,*pfVar7,(float)dVar18);
        }
      }
      if (cVar10 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_bc,(float *)&local_478,(float *)aBStack_388);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_210,afStack_bc);
        dVar16 = (double)_sqrt((double)(local_210 * local_210 + local_20c * local_20c));
        dVar20 = (double)(float)dVar16;
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_208);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_208,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_208,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_380,*pfVar7,
                   (float)dVar16);
        local_398 = local_450 - (local_380 * -0.7071 - local_37c * 0.7071);
        local_394 = fStack_44c - (local_380 * -0.7071 + local_37c * 0.7071);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_200);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_200,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_200,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_380,*pfVar7,
                   (float)dVar16);
        dVar16 = (double)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                         getMagnitudeSqr((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                         &local_380);
        dVar18 = (double)dice::ref2::abs((float)(dVar16 - 1.0));
        if (1.1920928955078125e-07 <= dVar18) {
          dVar18 = (double)dice::ref2::abs((float)dVar16);
          if (1.4210854715202004e-14 <= dVar18) {
            dVar16 = (double)dice::ref2::sqrt((float)dVar16);
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_380,
                       (float)(1.0 / dVar16));
          }
          else {
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_380,0.0,0.0);
          }
        }
        dVar16 = (double)*param_6;
        if (dVar16 < 0.0) {
          dVar16 = -dVar16;
        }
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_1f8);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_1f8,1);
        dVar18 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_1f8,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_390,*pfVar7,
                   (float)dVar18);
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        fVar3 = local_390 * local_390 + local_38c * local_38c;
        fVar1 = fVar1 * fVar1;
        if (fVar3 < fVar1) {
          fVar1 = fVar3;
        }
        in_f26 = (double)(fVar1 + (float)(dVar20 * dVar20));
      }
    }
    if ((((cVar10 == '\0') || (0.0 < local_390 * local_470 + local_38c * fStack_46c)) ||
        (in_f26 < (double)((float)(dVar17 + 1.0) * (float)(dVar17 + 1.0)))) ||
       ((0.0 < dVar15 && (dVar16 < 0.5235987901687622)))) {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    else {
      dVar15 = -1.0;
      *param_5 = -1.0;
      dVar16 = (double)(local_468 * local_380 + local_464 * local_37c);
      if ((-1.0 <= dVar16) && (dVar15 = dVar16, 1.0 < dVar16)) {
        dVar15 = 1.0;
      }
      dVar16 = 1.0;
      if ((dVar15 <= 1.0) && (dVar16 = dVar15, dVar15 < -1.0)) {
        dVar16 = -1.0;
      }
      dVar15 = (double)_acosf(dVar16);
      *param_6 = (float)(dVar15 - 1.5707963705062866) * -1.0;
    }
    break;
  case 7:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3c0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3b8);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3b0);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a8);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_3a0);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if (cVar9 != '\0') {
      dice::ref2::VectorTraits2<float>::getVectorTo(afStack_ec,&local_450,&local_458);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                (aBStack_268,afStack_ec);
      if (bVar13) {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_3b0);
      }
      else {
        cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_480,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_3b0);
      }
      cVar10 = '\0';
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_e0,(float *)&local_478,(float *)aBStack_3b0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_258,afStack_e0);
        local_260 = local_258;
        cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_260,aBStack_3a0,auStack_490);
        if (cVar10 != '\0') {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator+
                    (aBStack_250,(BaseVector2 *)&local_478);
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_250,1);
          dVar18 = (double)*pfVar7;
          pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                            operator[](aBStack_250,0);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_3b0,*pfVar7,(float)dVar18);
        }
      }
      if (cVar10 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_d4,(float *)&local_478,(float *)aBStack_3b0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_248,afStack_d4);
        dVar16 = (double)_sqrt((double)(local_248 * local_248 + local_244 * local_244));
        dVar20 = (double)(float)dVar16;
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_240);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_240,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_240,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a8,*pfVar7,
                   (float)dVar16);
        local_3c0 = local_450 - (local_3a8 * 0.7071 - local_3a4 * 0.7071);
        local_3bc = fStack_44c - (local_3a8 * 0.7071 + local_3a4 * 0.7071);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_238);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_238,1);
        dVar16 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_238,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a8,*pfVar7,
                   (float)dVar16);
        dVar16 = (double)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                         getMagnitudeSqr((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                         &local_3a8);
        dVar18 = (double)dice::ref2::abs((float)(dVar16 - 1.0));
        if (1.1920928955078125e-07 <= dVar18) {
          dVar18 = (double)dice::ref2::abs((float)dVar16);
          if (1.4210854715202004e-14 <= dVar18) {
            dVar16 = (double)dice::ref2::sqrt((float)dVar16);
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a8,
                       (float)(1.0 / dVar16));
          }
          else {
            dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                      ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a8,0.0,0.0);
          }
        }
        dVar16 = (double)*param_6;
        if (dVar16 < 0.0) {
          dVar16 = -dVar16;
        }
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getVectorTo(aBStack_230);
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_230,1);
        dVar18 = (double)*pfVar7;
        pfVar7 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                          operator[]((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                                     aBStack_230,0);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3b8,*pfVar7,
                   (float)dVar18);
        iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar8 + 0x14) + 0xc) * 0.5;
        fVar3 = local_3b8 * local_3b8 + local_3b4 * local_3b4;
        fVar1 = fVar1 * fVar1;
        if (fVar3 < fVar1) {
          fVar1 = fVar3;
        }
        in_f26 = (double)(fVar1 + (float)(dVar20 * dVar20));
      }
    }
    if (((cVar10 == '\0') || (0.0 < local_3b8 * local_470 + local_3b4 * fStack_46c)) ||
       ((in_f26 < (double)((float)(dVar17 + 1.0) * (float)(dVar17 + 1.0)) ||
        ((0.0 < dVar15 && (dVar16 < 0.5235987901687622)))))) {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    else {
      dVar15 = -1.0;
      *param_5 = -1.0;
      dVar16 = (double)(local_468 * local_3a8 + local_464 * local_3a4);
      if ((-1.0 <= dVar16) && (dVar15 = dVar16, 1.0 < dVar16)) {
        dVar15 = 1.0;
      }
      dVar16 = 1.0;
      if ((dVar15 <= 1.0) && (dVar16 = dVar15, dVar15 < -1.0)) {
        dVar16 = -1.0;
      }
      dVar15 = (double)_acosf(dVar16);
      *param_6 = (float)(dVar15 - 1.5707963705062866) * -1.0;
    }
    break;
  case 8:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_370);
    cVar10 = dice::bf::ai::CommonControls::getBox
                       (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                        (Pos2 *)&local_450);
    if (cVar10 != '\0') {
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_368);
      in_f26 = 0.0;
      cVar9 = dice::bf::ai::getIntersection
                        ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_470,(Pos2 *)&local_448
                         ,(Pos2 *)aBStack_368);
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_b0,(float *)&local_478,(float *)aBStack_368);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1e8,afStack_b0);
        local_1f0 = local_1e8;
        cVar9 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_1f0,aBStack_370,&local_488);
        if (cVar9 != '\0') {
          in_f26 = (double)local_488;
        }
      }
      in_f28 = 0.0;
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1d8,-local_470,
                 -fStack_46c);
      local_1e0 = local_1d8;
      cVar9 = dice::bf::ai::getIntersection
                        ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)&local_1e0,(Pos2 *)&local_448
                         ,(Pos2 *)aBStack_368);
      if (cVar9 != '\0') {
        dice::ref2::VectorTraits2<float>::getVectorTo
                  (afStack_a4,(float *)&local_478,(float *)aBStack_368);
        dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1c8,afStack_a4);
        local_1d0 = local_1c8;
        cVar9 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_1d0,aBStack_370,&local_488);
        if (cVar9 != '\0') {
          in_f28 = (double)local_488;
        }
      }
    }
    if ((((0.0 < dVar15) && (dVar16 < 0.5235987901687622)) || (cVar10 == '\0')) ||
       ((iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2)
        , (double)*(float *)(*(int *)(iVar8 + 0x14) + 0xc) <= in_f26 ||
        (dVar16 = (double)(**(code **)(*piVar12 + 0x28))(piVar12),
        in_f28 <= (double)(float)(dVar16 * 1.100000023841858))))) {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
      if (dVar15 < 0.0) {
        fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
      }
      else {
        fVar1 = *param_6;
      }
      *param_6 = fVar1;
    }
    else {
      *param_5 = -1.0;
      *param_6 = *param_6 * -1.0;
    }
    break;
  case 9:
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_438);
    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_430);
    cVar9 = dice::bf::ai::CommonControls::getBox
                      (pBVar5,(Pos2 *)&local_448,(Pos2 *)&local_460,(Pos2 *)&local_458,
                       (Pos2 *)&local_450);
    cVar10 = '\0';
    if ((cVar9 != '\0') &&
       (cVar9 = dice::bf::ai::getIntersection
                          ((Pos2 *)&local_460,(Pos2 *)&local_458,(Vec2 *)local_440,
                           (Pos2 *)&local_448,(Pos2 *)aBStack_438), cVar10 = '\0', cVar9 != '\0')) {
      dice::ref2::VectorTraits2<float>::getVectorTo
                (afStack_164,(float *)&local_478,(float *)aBStack_438);
      dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_320,afStack_164);
      local_328 = local_320;
      cVar10 = FUN_0062dfa8(pBVar5,param_2,piVar12,&local_328,aBStack_430,&local_4a0);
    }
    if (dVar15 < 0.0) {
      fVar1 = (float)(dVar14 * 3.1415927410125732 - (double)*param_6);
    }
    else {
      fVar1 = *param_6;
    }
    *param_6 = fVar1;
    if ((cVar10 == '\0') ||
       (iVar8 = (**(code **)(**(int **)(piVar11[1] + 0x20) + 0x98))(*(int **)(piVar11[1] + 0x20),2),
       local_4a0 < *(float *)(*(int *)(iVar8 + 0x14) + 0xc))) {
      dice::bf::ai::BAPAMoveTo::setStatus(param_4,0);
    }
    else {
      *param_5 = 1.0;
    }
  }
  std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::~__list_imp
            ((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)a_Stack_188);
  uVar4 = 1;
LAB_00630544:
  FUN_007a4508(uVar4);
  return;
}


