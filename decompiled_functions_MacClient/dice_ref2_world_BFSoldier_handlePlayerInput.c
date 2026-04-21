/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handlePlayerInput
 * Entry: 000d72d8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::BFSoldier::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  ushort uVar2;
  BFSoldier *pBVar3;
  int *piVar4;
  SeatObjectTemplate *this;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  undefined4 *puVar9;
  BFSoldier *this_00;
  ulonglong uVar10;
  longlong lVar11;
  int iVar13;
  int iVar14;
  float *pfVar15;
  FireArms *this_01;
  char cVar20;
  undefined *puVar16;
  Mat4 *pMVar17;
  BFSoldier BVar21;
  ulonglong uVar12;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_02;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_03;
  int *piVar18;
  int iVar19;
  longlong lVar22;
  BFSoldier *pBVar23;
  longlong in_r5;
  undefined4 *puVar24;
  AnimationStateMachineInstance *this_04;
  FireArms *pFVar25;
  longlong lVar26;
  double extraout_f1;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  float local_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  string asStack_480 [12];
  string asStack_474 [12];
  string asStack_468 [12];
  string asStack_45c [12];
  string asStack_450 [12];
  string asStack_444 [12];
  string asStack_438 [12];
  string asStack_42c [12];
  string asStack_420 [12];
  string asStack_414 [12];
  string asStack_408 [12];
  string asStack_3fc [12];
  string asStack_3f0 [12];
  string asStack_3e4 [12];
  string asStack_3d8 [12];
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  Mat4 aMStack_360 [64];
  Mat4 aMStack_320 [60];
  undefined4 uStack_2e4;
  float local_2e0 [3];
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c0;
  float local_2bc;
  float local_2b0;
  float local_284;
  float local_280;
  float local_270;
  float local_26c;
  undefined4 local_204;
  uint local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  
  lVar22 = (longlong)(int)param_2;
  this_00 = (BFSoldier *)FUN_007a44a8((double)param_3,param_1,lVar22);
  local_c0 = 0x43300000;
  local_b8 = 0x43300000;
  if (this_00[0x255] == (BFSoldier)0x0) {
    piVar18 = *(int **)(this_00 + 0x60);
    iVar19 = *(int *)(this_00 + 0x4c);
    if (piVar18 != (int *)0x0) {
      local_48c = 0.0;
      lVar6 = (-(ulonglong)*(uint *)(this_00 + 0x50) | (ulonglong)*(uint *)(this_00 + 0x50)) << 0x20
      ;
      local_488 = 0.0;
      local_484 = 0.0;
      dVar38 = extraout_f1;
      (**(code **)(*piVar18 + 0x44))(piVar18,&local_48c);
      uVar10 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                         ((AnimationStateMachineInstance *)(this_00 + 0x2a4));
      lVar26 = 0x1b;
      lVar11 = in_r5 + -4;
      puVar9 = &uStack_2e4;
      do {
        puVar24 = puVar9;
        iVar13 = (int)lVar11;
        lVar11 = lVar11 + 8;
        uVar5 = *(undefined4 *)lVar11;
        puVar24[1] = *(undefined4 *)(iVar13 + 4);
        puVar24[2] = uVar5;
        lVar26 = lVar26 + -1;
        puVar9 = puVar24 + 2;
      } while (lVar26 != 0);
      lVar26 = 0x1b;
      puVar24[3] = ((undefined4 *)lVar11)[1];
      lVar11 = in_r5 + -4;
      iVar13 = (int)in_r5;
      local_204 = *(undefined4 *)(iVar13 + 0xdc);
      local_200 = *(uint *)(iVar13 + 0xe0);
      local_1fc = *(undefined4 *)(iVar13 + 0xe4);
      local_1f8 = *(undefined4 *)(iVar13 + 0xe8);
      pBVar3 = this_00 + 0x430;
      do {
        pBVar23 = pBVar3;
        iVar14 = (int)lVar11;
        lVar11 = lVar11 + 8;
        uVar5 = *(undefined4 *)lVar11;
        *(undefined4 *)(pBVar23 + 4) = *(undefined4 *)(iVar14 + 4);
        *(undefined4 *)(pBVar23 + 8) = uVar5;
        lVar26 = lVar26 + -1;
        pBVar3 = pBVar23 + 8;
      } while (lVar26 != 0);
      *(undefined4 *)(pBVar23 + 0xc) = ((undefined4 *)lVar11)[1];
      uVar5 = *(undefined4 *)(iVar13 + 0xdc);
      *(undefined4 *)(this_00 + 0x514) = *(undefined4 *)(iVar13 + 0xe0);
      *(undefined4 *)(this_00 + 0x510) = uVar5;
      uVar5 = *(undefined4 *)(iVar13 + 0xe4);
      *(undefined4 *)(this_00 + 0x51c) = *(undefined4 *)(iVar13 + 0xe8);
      *(undefined4 *)(this_00 + 0x518) = uVar5;
      iVar13 = (**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_4c8 = *(float *)(iVar13 + 0x20);
      local_4c4 = *(float *)(iVar13 + 0x24);
      local_4c0 = *(float *)(iVar13 + 0x28);
      handleClimbAction(this_00,(PlayerInput *)local_2e0,(Vec3 *)&local_4c8);
      handleSwimAction((PlayerInput *)this_00,(Vec3 *)local_2e0);
      if ((lVar6 < 0) && ((uVar10 & 4) != 0)) {
        if ((local_200 & 0x10) != 0) {
          local_2d0 = 0.0;
        }
        if ((local_200 & 1) != 0) {
          local_2e0[0] = 0.0;
        }
      }
      if ((*(ushort *)(this_00 + 0x3f6) & 0x10) != 0) {
        if ((local_200 & 8) != 0) {
          local_2d4 = 0.0;
        }
        if ((local_200 & 1) != 0) {
          local_2e0[0] = 0.0;
        }
      }
      fVar1 = local_2e0[0];
      if ((local_200 & 1) == 0) {
        fVar1 = 0.0;
      }
      dVar31 = (double)fVar1;
      fVar1 = local_2d4;
      if ((local_200 & 8) == 0) {
        fVar1 = 0.0;
      }
      dVar27 = (double)fVar1;
      fVar1 = local_2d0;
      if ((local_200 & 0x10) == 0) {
        fVar1 = 0.0;
      }
      dVar36 = (double)fVar1;
      if ((local_200 & 0x20) == 0) {
        local_2cc = 0.0;
      }
      dVar34 = (double)local_2cc;
      fVar1 = local_2bc;
      if ((local_200 & 0x200) == 0) {
        fVar1 = 0.0;
      }
      dVar39 = (double)fVar1;
      if ((local_200 & 0x1000) == 0) {
        local_2b0 = 0.0;
      }
      dVar33 = (double)local_2b0;
      if (((*(ushort *)(this_00 + 0x3f6) & 0x40) == 0) && (*(int *)(this_00 + 0x3d8) == 0)) {
        cVar20 = '\0';
        if ((-1 < lVar6) && (*(int *)(this_00 + 0x124) != 0)) {
          pBVar3 = *(BFSoldier **)(this_00 + 300);
          while ((pBVar3 != this_00 + 0x128 && (cVar20 == '\0'))) {
            pBVar23 = pBVar3 + 8;
            pBVar3 = *(BFSoldier **)(pBVar3 + 4);
            cVar20 = *(char *)(*(int *)(*(int *)pBVar23 + 0x4c) + 0x1c8);
          }
        }
        if (cVar20 == '\0') {
          if ((local_200 & 8) != 0) {
            local_2d4 = 0.0;
          }
          if ((local_200 & 1) != 0) {
            local_2e0[0] = 0.0;
          }
        }
      }
      if (dVar27 <= 0.10000000149011612) {
        if (dVar27 < -0.10000000149011612) {
          dVar27 = -1.0;
        }
      }
      else {
        dVar27 = 1.0;
      }
      if (dVar31 <= 0.10000000149011612) {
        if (dVar31 < -0.10000000149011612) {
          dVar31 = -1.0;
        }
      }
      else {
        dVar31 = 1.0;
      }
      dVar29 = dVar33;
      dVar35 = dVar34;
      dVar37 = dVar36;
      dVar28 = (double)_fabs(dVar27);
      if ((((float)dVar28 < 0.001) || (99999.0 < dVar27)) || (dVar27 < -99999.0)) {
        dVar27 = 0.0;
      }
      dVar28 = (double)_fabs(dVar29);
      if ((((float)dVar28 < 0.001) || (99999.0 < dVar29)) || (dVar29 < -99999.0)) {
        dVar33 = 0.0;
      }
      dVar29 = (double)_fabs(dVar37);
      if ((((float)dVar29 < 0.001) || (99999.0 < dVar37)) || (dVar37 < -99999.0)) {
        dVar36 = 0.0;
      }
      dVar29 = (double)_fabs(dVar31);
      if ((((float)dVar29 < 0.001) || (99999.0 < dVar31)) || (dVar31 < -99999.0)) {
        dVar31 = 0.0;
      }
      dVar29 = (double)_fabs(dVar35);
      if ((((float)dVar29 < 0.001) || (99999.0 < dVar35)) || (dVar35 < -99999.0)) {
        dVar34 = 0.0;
      }
      fVar1 = 0.0;
      if ('2' < (char)this_00[0x5bd]) {
        fVar1 = 1.0;
      }
      if ((char)this_00[0x5bd] < -0x32) {
        fVar1 = -1.0;
      }
      if ((local_200 & 8) != 0) {
        local_2d4 = fVar1;
      }
      fVar1 = 0.0;
      if ('2' < (char)this_00[0x5bc]) {
        fVar1 = 1.0;
      }
      if ((char)this_00[0x5bc] < -0x32) {
        fVar1 = -1.0;
      }
      if ((local_200 & 1) != 0) {
        local_2e0[0] = fVar1;
      }
      if ((((uVar10 & 0x60) != 0) || ((*(ushort *)(this_00 + 0x3f6) & 0x40) == 0)) ||
         (iVar13 = getSoundTrigger(this_00), iVar13 == 4)) {
        dVar39 = 0.0;
      }
      if ((dVar39 == 0.0) || (*(int *)(this_00 + 0x124) == 0)) {
        uVar10 = uVar10 << 0x20 | uVar10 & 0xffffff7f;
      }
      else {
        uVar10 = uVar10 | 0x80;
      }
      if ((*(ushort *)(this_00 + 0x3f6) & 0x10) == 0) {
        iVar13 = (**(code **)(*piVar18 + 0x38))(piVar18);
        iVar14 = anim::AnimationStateMachineInstance::getCurrentState
                           ((AnimationStateMachineInstance *)(this_00 + 0x2a4));
        cVar20 = '\0';
        if ((-1 < lVar6) && (*(int *)(this_00 + 0x124) != 0)) {
          pBVar3 = *(BFSoldier **)(this_00 + 300);
          while ((pBVar3 != this_00 + 0x128 && (cVar20 == '\0'))) {
            pBVar23 = pBVar3 + 8;
            pBVar3 = *(BFSoldier **)(pBVar3 + 4);
            cVar20 = *(char *)(*(int *)(*(int *)pBVar23 + 0x4c) + 0x1c8);
          }
        }
        if (((cVar20 == '\0') && (*(float *)(iVar13 + 4) < -8.0)) &&
           (*(int *)(iVar19 + 0x224) != iVar14)) {
          pfVar15 = (float *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
          local_4bc = 0.0;
          local_4b8 = 0.0;
          local_4b4 = 0.0;
          dVar29 = (double)(**(code **)(*geom::terrainBase + 0x54))
                                     ((double)*pfVar15,(double)pfVar15[2]);
          if (10.0 < (float)((double)pfVar15[1] - dVar29)) {
            setAnimationState(this_00,0,*(int *)(iVar19 + 0x224));
            setAnimationState(this_00,1,*(int *)(iVar19 + 0x228));
          }
        }
      }
      if ((((uVar10 & 0x40) != 0) && (this_00[0x278] == (BFSoldier)0x0)) && (dVar27 != 0.0)) {
        if ((local_200 & 0x100) != 0) {
          local_2c0 = 0.0;
        }
        if ((local_200 & 0x1000000) != 0) {
          local_280 = 0.0;
        }
      }
      this_01 = (FireArms *)
                (**(code **)(*(int *)this_00 + 0x104))(this_00,*(undefined4 *)(this_00 + 0x3c8));
      pFVar25 = (FireArms *)0x0;
      if ((this_01 != (FireArms *)0x0) && (-1 < lVar6)) {
        iVar13 = (**(code **)(*(int *)this_01 + 8))(this_01,&DAT_0000c49c);
        if (iVar13 == 0) {
          std::string::string(asStack_480,"");
          std::string::string(asStack_474,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_480,0,asStack_474);
          std::operator<<(aoStack_1d0,"item null");
          Debug::~Debug(aDStack_1f0);
          std::string::~string(asStack_474);
          std::string::~string(asStack_480);
        }
        if (((*(uint *)(this_01 + 4) & 1) == 0) && (this_00[0x5a9] == (BFSoldier)0x0)) {
          cVar20 = FireArms::isAnimationReadyToUse(this_01);
          if ((cVar20 == '\0') && ((local_200 & 0x100) != 0)) {
            local_2c0 = 0.0;
          }
          cVar20 = FireArms::isAltFireAnimationReadyToUse(this_01);
          if ((cVar20 == '\0') && ((local_200 & 0x800000) != 0)) {
            local_284 = 0.0;
          }
        }
        else {
          if ((local_200 & 0x100) != 0) {
            local_2c0 = 0.0;
          }
          if ((local_200 & 0x800000) != 0) {
            local_284 = 0.0;
          }
        }
        cVar20 = (**(code **)(*(int *)this_01 + 0x154))(this_01);
        if (cVar20 != '\0') {
          dVar36 = (double)(float)(dVar36 * (double)*(float *)(*(int *)(this_01 + 0x4c) + 0x2e8));
          dVar34 = (double)(float)(dVar34 * (double)*(float *)(*(int *)(this_01 + 0x4c) + 0x2e8));
        }
        if (*(int *)(this_00 + 0x56c) != 0) {
          dVar29 = (double)yawRecoil(this_00);
          dVar36 = (double)(float)(dVar36 + dVar29);
          dVar29 = (double)pitchRecoil(this_00);
          dVar34 = (double)(float)(dVar34 + dVar29);
          *(int *)(this_00 + 0x56c) = *(int *)(this_00 + 0x56c) + -1;
        }
        iVar13 = (**(code **)(*(int *)this_01 + 0x138))(this_01);
        pFVar25 = this_01;
        if ((iVar13 == 0) && (*(char *)(*(int *)(this_01 + 0x4c) + 0x23c) != '\0')) {
          selectBestLoadedWeapon(this_00);
        }
      }
      dVar37 = (double)*(float *)(iVar19 + 0x1c4);
      dVar35 = (double)*(float *)(iVar19 + 0x1c8);
      dVar29 = 30.0;
      *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) & 0xfff0;
      iVar13 = (int)(uVar10 & 0x40);
      if (lVar6 < 0) {
        piVar4 = *(int **)(*(int *)(this_00 + 0x50) + 0x4c);
        puVar16 = (undefined *)(**(code **)(*piVar4 + 0xc))(piVar4);
        if (puVar16 == &DAT_0000c4c6) {
          dVar28 = (double)(**(code **)(*piVar4 + 0xe8))(piVar4);
          dVar37 = (double)(float)(dVar37 * dVar28);
          dVar28 = (double)(**(code **)(*piVar4 + 0xec))(piVar4);
          dVar35 = (double)(float)(dVar35 * dVar28);
          dVar28 = (double)(**(code **)(*piVar4 + 0xf0))(piVar4);
          dVar29 = (double)(float)(dVar29 * dVar28);
        }
        else {
          dVar37 = (double)(float)(dVar37 * 0.6000000238418579);
          dVar35 = (double)(float)(dVar35 * 0.6000000238418579);
          dVar29 = (double)(float)(dVar29 * 0.6000000238418579);
        }
      }
      else {
        iVar14 = anim::AnimationStateMachineInstance::getCurrentState
                           ((AnimationStateMachineInstance *)(this_00 + 0x2a4));
        if (((*(ushort *)(this_00 + 0x3f6) & 0x10) == 0) && (iVar14 != *(int *)(iVar19 + 0x224))) {
          if ((local_200 & 0x20000000) == 0) {
            local_26c = 0.0;
          }
          if (local_26c != 0.0) {
            if ((uVar10 & 0x78) == 0) {
              std::string::string(asStack_468,"Lb_StandToCrouch");
              setAnimationState(this_00,0,asStack_468,1);
              std::string::~string(asStack_468);
              if ((this_00[0x278] == (BFSoldier)0x0) ||
                 ((pFVar25 != (FireArms *)0x0 &&
                  (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))) {
                std::string::string(asStack_45c,"Ub_StandToCrouch");
                setAnimationState(this_00,1,asStack_45c,1);
                std::string::~string(asStack_45c);
              }
            }
            else if (iVar13 != 0) {
              std::string::string(asStack_450,"Lb_LieToCrouch");
              setAnimationState(this_00,0,asStack_450,1);
              std::string::~string(asStack_450);
              if ((this_00[0x278] == (BFSoldier)0x0) ||
                 ((pFVar25 != (FireArms *)0x0 &&
                  (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))) {
                std::string::string(asStack_444,"Ub_LieToCrouch");
                setAnimationState(this_00,1,asStack_444,1);
                std::string::~string(asStack_444);
              }
            }
          }
          if ((local_200 & 0x10000000) == 0) {
            local_270 = 0.0;
          }
          if (local_270 != 0.0) {
            if ((uVar10 & 0x20) == 0) {
              if (iVar13 == 0) {
                if ((uVar10 & 0x18) == 0) {
                  anim::AnimationStateMachineInstance::getCurrentState
                            ((AnimationStateMachineInstance *)(this_00 + 0x2a4),&local_4e0,
                             &fStack_4dc,&fStack_4d8);
                  if ((float)((double)local_4e0 * dVar27) <= 0.0) {
                    std::string::string(asStack_3f0,"Lb_StandToLie");
                    setAnimationState(this_00,0,asStack_3f0,1);
                    std::string::~string(asStack_3f0);
                    if ((this_00[0x278] == (BFSoldier)0x0) ||
                       ((pFVar25 != (FireArms *)0x0 &&
                        (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))
                       ) {
                      std::string::string(asStack_3e4,"Ub_StandToLie");
                      setAnimationState(this_00,1,asStack_3e4,1);
                      std::string::~string(asStack_3e4);
                    }
                  }
                  else {
                    std::string::string(asStack_408,"Lb_RunStandToLie");
                    setAnimationState(this_00,0,asStack_408,1);
                    std::string::~string(asStack_408);
                    if ((this_00[0x278] == (BFSoldier)0x0) ||
                       ((pFVar25 != (FireArms *)0x0 &&
                        (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))
                       ) {
                      std::string::string(asStack_3fc,"Ub_RunStandToLie");
                      setAnimationState(this_00,1,asStack_3fc,1);
                      std::string::~string(asStack_3fc);
                    }
                  }
                }
              }
              else {
                std::string::string(asStack_420,"Lb_LieToStand");
                setAnimationState(this_00,0,asStack_420,1);
                std::string::~string(asStack_420);
                if ((this_00[0x278] == (BFSoldier)0x0) ||
                   ((pFVar25 != (FireArms *)0x0 &&
                    (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))) {
                  std::string::string(asStack_414,"Ub_LieToStand");
                  setAnimationState(this_00,1,asStack_414,1);
                  std::string::~string(asStack_414);
                }
              }
            }
            else {
              std::string::string(asStack_438,"Lb_CrouchToLie");
              setAnimationState(this_00,0,asStack_438,1);
              std::string::~string(asStack_438);
              if ((this_00[0x278] == (BFSoldier)0x0) ||
                 ((pFVar25 != (FireArms *)0x0 &&
                  (cVar20 = (**(code **)(*(int *)pFVar25 + 0x160))(pFVar25), cVar20 != '\0')))) {
                std::string::string(asStack_42c,"Ub_CrouchToLie");
                setAnimationState(this_00,1,asStack_42c,1);
                std::string::~string(asStack_42c);
              }
            }
          }
        }
        if (((*(ushort *)(this_00 + 0x3f6) & 0x40) == 0) && ((local_200 & 0x200) != 0)) {
          local_2bc = 0.0;
        }
      }
      dVar36 = (double)(_g_simulationFps * (float)(dVar36 * dVar38));
      *(float *)(this_00 + 0x298) = (float)((double)*(float *)(this_00 + 0x298) - dVar36);
      fVar1 = local_2c0;
      if ((local_200 & 0x100) == 0) {
        fVar1 = 0.0;
      }
      dVar28 = (double)fVar1;
      if ((dVar28 == 0.0) && (((dVar27 == 0.0 && (dVar31 == 0.0)) || (dVar36 != 0.0)))) {
        *(float *)(this_00 + 0x2a0) = -(float)(dVar36 * 2.0 - (double)*(float *)(this_00 + 0x2a0));
      }
      else {
        dVar32 = (double)*(float *)(this_00 + 0x2a0);
        if (dVar32 != 0.0) {
          if (dVar28 == 0.0) {
            if (dVar32 <= 0.0) {
              if ((dVar32 < 0.0) &&
                 (fVar1 = (float)(dVar38 * 150.0 + dVar32), *(float *)(this_00 + 0x2a0) = fVar1,
                 0.0 < fVar1)) {
                *(float *)(this_00 + 0x2a0) = 0.0;
              }
            }
            else {
              fVar1 = -(float)(dVar38 * 150.0 - dVar32);
              *(float *)(this_00 + 0x2a0) = fVar1;
              if (fVar1 < 0.0) {
                *(float *)(this_00 + 0x2a0) = 0.0;
              }
            }
          }
          else {
            *(float *)(this_00 + 0x2a0) = 0.0;
            *(float *)(this_00 + 0x29c) = 0.0;
          }
        }
      }
      if ((double)*(float *)(this_00 + 0x2a0) <= dVar29) {
        if ((double)*(float *)(this_00 + 0x2a0) < -dVar29) {
          *(float *)(this_00 + 0x2a0) = (float)-dVar29;
        }
      }
      else {
        *(float *)(this_00 + 0x2a0) = (float)dVar29;
      }
      if ((double)*(float *)(this_00 + 0x298) <= dVar37) {
        if (-dVar35 <= (double)*(float *)(this_00 + 0x298)) {
          if ((local_200 & 0x10) != 0) {
            local_2d0 = 0.0;
          }
          if ((dVar27 == 0.0) && (dVar31 == 0.0)) {
            dVar36 = 0.0;
          }
        }
        else {
          *(float *)(this_00 + 0x298) = (float)-dVar35;
        }
      }
      else {
        *(float *)(this_00 + 0x298) = (float)dVar37;
      }
      dVar35 = 1.0;
      if (this_00[0x5a9] == (BFSoldier)0x0) {
        dVar37 = 0.0;
        this_04 = (AnimationStateMachineInstance *)(this_00 + 0x2a4);
        iVar14 = 0;
        do {
          local_4d4 = (float)dVar37;
          local_4d0 = (float)dVar37;
          local_4cc = (float)dVar37;
          anim::AnimationStateMachineInstance::checkTransitions
                    (this_04,(PlayerInput *)local_2e0,&local_4d4,&local_4d0,&local_4cc);
          if (iVar14 == 0) {
            dVar35 = (double)local_4d4;
            dVar27 = (double)(float)(dVar27 * dVar35);
            dVar36 = (double)(float)(dVar36 * (double)local_4d0);
            dVar31 = (double)(float)(dVar31 * (double)local_4cc);
          }
          iVar14 = iVar14 + 1;
          this_04 = this_04 + 0x44;
        } while (iVar14 < 2);
      }
      if (this_00 == (BFSoldier *)0x0) {
        std::string::string(asStack_3d8,"");
        std::string::string(asStack_474,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_3d8,0,asStack_474);
        std::operator<<(aoStack_138,"TBM: this == NULL");
        Debug::~Debug(aDStack_158);
        std::string::~string(asStack_474);
        std::string::~string(asStack_3d8);
      }
      dVar37 = (double)*(float *)(iVar19 + 0x1cc);
      dVar32 = (double)*(float *)(iVar19 + 0x1d0);
      if (lVar6 < 0) {
        this = *(SeatObjectTemplate **)(*(int *)(this_00 + 0x50) + 0x4c);
        puVar16 = (undefined *)(**(code **)(*(int *)this + 0xc))(this);
        if (puVar16 == &DAT_0000c4c6) {
          dVar30 = (double)SeatObjectTemplate::getUpAngleMultiplier(this);
          dVar37 = (double)(float)(dVar37 * dVar30);
          dVar30 = (double)SeatObjectTemplate::getDownAngleMultiplier(this);
          dVar32 = (double)(float)(dVar32 * dVar30);
        }
        else {
          dVar37 = (double)(float)(dVar37 * 0.4000000059604645);
          dVar32 = (double)(float)(dVar32 * 0.4000000059604645);
        }
      }
      dVar30 = (double)(_g_simulationFps * (float)(dVar34 * dVar38));
      dVar34 = (double)(float)((double)*(float *)(this_00 + 0x294) - dVar30);
      *(float *)(this_00 + 0x294) = (float)((double)*(float *)(this_00 + 0x294) - dVar30);
      if (dVar34 <= dVar37) {
        if (dVar34 < -dVar32) {
          *(float *)(this_00 + 0x294) = (float)-dVar32;
        }
      }
      else {
        *(float *)(this_00 + 0x294) = (float)dVar37;
      }
      if (dVar36 != 0.0) {
        pMVar17 = (Mat4 *)getTransformation((IObject *)this_00);
        Mat4::Mat4(aMStack_360,pMVar17);
        yaw<float>((double)(float)(dVar36 * 3.0),aMStack_360);
        world::setTransformation((IObject *)this_00,aMStack_360);
      }
      if (((dVar31 != 0.0) || (dVar27 != 0.0)) &&
         (dVar36 = (double)*(float *)(this_00 + 0x298), dVar36 != 0.0)) {
        pMVar17 = (Mat4 *)getTransformation((IObject *)this_00);
        Mat4::Mat4(aMStack_320,pMVar17);
        yaw<float>((double)(float)(dVar36 * -3.0),aMStack_320);
        world::setTransformation((IObject *)this_00,aMStack_320);
        *(float *)(this_00 + 0x298) = 0.0;
      }
      if (dVar28 == 0.0) {
        *(float *)(this_00 + 0x29c) = -(float)(dVar30 * 2.0 - (double)*(float *)(this_00 + 0x29c));
      }
      if ((double)*(float *)(this_00 + 0x29c) <= dVar29) {
        if ((double)*(float *)(this_00 + 0x29c) < -dVar29) {
          *(float *)(this_00 + 0x29c) = (float)-dVar29;
        }
      }
      else {
        *(float *)(this_00 + 0x29c) = (float)dVar29;
      }
      BVar21 = this_00[0x5bd];
      iVar14 = (int)(char)BVar21;
      if ((dVar27 == 0.0) && (iVar14 != 0)) {
        uStack_bc = (int)(char)BVar21 ^ 0x80000000;
        if ((float)((double)(CONCAT44(local_c0,(int)(char)BVar21) ^ 0x80000000) - 4503601774854144.0
                   ) <= 0.0) {
          iVar14 = min<int>((int)(char)BVar21 + (int)(char)BFSoldierTemplate::moveDeacceleration,0);
          BVar21 = SUB41(iVar14,0);
        }
        else {
          iVar14 = max<int>((int)(char)BVar21 - (int)(char)BFSoldierTemplate::moveDeacceleration,0);
          BVar21 = SUB41(iVar14,0);
        }
      }
      else if (dVar27 <= 0.0) {
        if (dVar27 < 0.0) {
          if (0 < iVar14) {
            iVar14 = 0;
          }
          iVar14 = max<int>(iVar14 - (char)BFSoldierTemplate::moveAcceleration,-0x7f);
          BVar21 = SUB41(iVar14,0);
        }
      }
      else {
        if (iVar14 < 0) {
          iVar14 = 0;
        }
        iVar14 = min<int>(iVar14 + (char)BFSoldierTemplate::moveAcceleration,0x7f);
        BVar21 = SUB41(iVar14,0);
      }
      this_00[0x5bd] = BVar21;
      BVar21 = this_00[0x5bc];
      iVar14 = (int)(char)BVar21;
      if ((dVar31 == 0.0) && (iVar14 != 0)) {
        uStack_b4 = (int)(char)BVar21 ^ 0x80000000;
        if ((float)((double)(CONCAT44(local_b8,(int)(char)BVar21) ^ 0x80000000) - 4503601774854144.0
                   ) <= 0.0) {
          iVar14 = min<int>((int)(char)BVar21 + (int)(char)BFSoldierTemplate::moveDeacceleration,0);
          BVar21 = SUB41(iVar14,0);
        }
        else {
          iVar14 = max<int>((int)(char)BVar21 - (int)(char)BFSoldierTemplate::moveDeacceleration,0);
          BVar21 = SUB41(iVar14,0);
        }
      }
      else if (dVar31 <= 0.0) {
        if (dVar31 < 0.0) {
          if (0 < iVar14) {
            iVar14 = 0;
          }
          iVar14 = max<int>(iVar14 - (char)BFSoldierTemplate::moveAcceleration,-0x7f);
          BVar21 = SUB41(iVar14,0);
        }
      }
      else {
        if (iVar14 < 0) {
          iVar14 = 0;
        }
        iVar14 = min<int>(iVar14 + (char)BFSoldierTemplate::moveAcceleration,0x7f);
        BVar21 = SUB41(iVar14,0);
      }
      this_00[0x5bc] = BVar21;
      fVar1 = 1.0;
      if (this_00[0x5a8] != (BFSoldier)0x0) {
        this_00[0x5a8] = (BFSoldier)0x0;
        fVar1 = *(float *)(iVar19 + 0x338);
      }
      dVar36 = (double)fVar1;
      uStack_bc = (int)(char)this_00[0x5bd] ^ 0x80000000;
      dVar31 = (double)((float)((double)(CONCAT44(local_c0,(int)(char)this_00[0x5bd]) ^ 0x80000000)
                               - 4503601774854144.0) * 0.007874016);
      uVar12 = getPose(this_00);
      fVar1 = 0.0;
      dVar27 = (double)(float)(dVar35 * (double)(*(float *)(this_00 + 0x13c) *
                                                *(float *)(&BFSoldierTemplate::directionalSpeed +
                                                          (int)(((0x100000001 <<
                                                                  (LZCOUNT((int)(char)this_00[0x5bd]
                                                                          ) & 0x1fU) |
                                                                 0x100000001U >>
                                                                 0x40 - (LZCOUNT((int)(char)this_00[
                                                  0x5bd]) & 0x1fU)) & 1) << 2) +
                                                  (int)((uVar12 & 0xffffffff) << 3))));
      if (dVar31 <= 0.0) {
        if (dVar31 < 0.0) {
          fVar1 = -1.0;
        }
      }
      else {
        fVar1 = 1.0;
      }
      fVar1 = (float)(dVar36 * (double)((float)(dVar27 * (double)(float)(dVar31 * dVar31)) * fVar1))
      ;
      if ((dVar33 != 0.0) && ((int)uVar12 == 0)) {
        fVar1 = fVar1 * BFSoldierTemplate::walkSpeedFactor;
      }
      local_4c8 = local_4c8 * fVar1;
      local_4c4 = local_4c4 * fVar1;
      local_4c0 = local_4c0 * fVar1;
      fVar8 = 0.0;
      uStack_b4 = (int)(char)this_00[0x5bc] ^ 0x80000000;
      fVar1 = (float)((double)(CONCAT44(local_b8,(int)(char)this_00[0x5bc]) ^ 0x80000000) -
                     4503601774854144.0) * 0.007874016;
      if (fVar1 <= 0.0) {
        if (fVar1 < 0.0) {
          fVar8 = -1.0;
        }
      }
      else {
        fVar8 = 1.0;
      }
      dVar31 = (double)(float)(dVar36 * (double)(*(float *)(&BFSoldierTemplate::strafeSpeed +
                                                           (int)((uVar12 & 0xffffffff) << 2)) *
                                                 fVar1 * fVar1 * fVar8));
      if ((dVar33 != 0.0) && ((int)uVar12 == 0)) {
        dVar31 = (double)(float)(dVar31 * (double)BFSoldierTemplate::walkSpeedFactor);
      }
      pfVar15 = (float *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
      local_4c4 = local_4c4 + (float)((double)pfVar15[1] * dVar31);
      local_4c8 = local_4c8 + (float)((double)*pfVar15 * dVar31);
      local_4c0 = local_4c0 + (float)((double)pfVar15[2] * dVar31);
      if ((float)(dVar27 * dVar27) <
          local_4c0 * local_4c0 + local_4c8 * local_4c8 + local_4c4 * local_4c4) {
        dVar31 = (double)_sqrt();
        fVar1 = (float)(dVar27 / (double)(float)dVar31);
        local_4c8 = local_4c8 * fVar1;
        local_4c4 = local_4c4 * fVar1;
        local_4c0 = local_4c0 * fVar1;
      }
      if (((-1 < lVar6) && (*(int *)(this_00 + 0x124) != 0)) &&
         (cVar20 = ghostActiveKitPart((IPlayerObject *)this_00), cVar20 != '\0')) {
        for (pBVar3 = *(BFSoldier **)(this_00 + 300); pBVar3 != this_00 + 0x128;
            pBVar3 = *(BFSoldier **)(pBVar3 + 4)) {
          (**(code **)(**(int **)(pBVar3 + 8) + 0xfc))(*(int **)(pBVar3 + 8),in_r5,uVar10,lVar22);
        }
      }
      if (*(int *)(this_00 + 0x3d8) == 0) {
        (**(code **)(*piVar18 + 0xb4))(0x3ff0000000000000,piVar18);
        if (dVar39 == 0.0) {
          uStack_bc = *(uint *)(*(int *)(this_00 + 100) + 0xa4) ^ 0x80000000;
          if ((float)((double)(CONCAT44(local_c0,*(uint *)(*(int *)(this_00 + 100) + 0xa4)) ^
                              0x80000000) - 4503601774854144.0) == 0.0) {
            if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0')
            {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
              DAT_009751d4 = 0.0;
              DAT_009751d8 = 0.0;
              __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
            }
            local_3a8 = local_4c8 * 0.75;
            local_3a4 = local_4c4 * 0.75;
            local_3a0 = local_4c0 * 0.75;
            local_3b4 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
            local_3b0 = DAT_009751d4;
            local_3ac = DAT_009751d8;
            local_39c = local_3a8;
            local_398 = local_3a4;
            local_394 = local_3a0;
            (**(code **)(*piVar18 + 0x6c))(piVar18,&local_3b4,&local_3a8);
          }
        }
        else {
          local_4b0 = local_4c8;
          local_4ac = 0.0;
          local_4a8 = local_4c0;
          dVar31 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_4b0);
          dVar27 = (double)abs((float)(dVar31 - 1.0));
          if (1.1920928955078125e-07 <= dVar27) {
            dVar27 = (double)abs((float)dVar31);
            if (1.1920928955078125e-07 <= dVar27) {
              dVar31 = (double)sqrt((float)dVar31);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4b0,
                         (float)(1.0 / dVar31));
            }
            else {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4b0,0.0,0.0,
                         0.0);
            }
          }
          fVar1 = *(float *)(this_00 + 1000) * local_4a8 +
                  *(float *)(this_00 + 0x3e0) * local_4b0 + *(float *)(this_00 + 0x3e4) * local_4ac
                  + 1.0;
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
          local_4a4 = (0.0 - local_4c8 * 0.25) * _g_simulationFps;
          local_49c = (0.0 - local_4c0 * 0.25) * _g_simulationFps;
          local_4a0 = (fVar1 * *(float *)(this_00 + 0x3e4) * 6.0 - local_4c4 * 0.25) *
                      _g_simulationFps;
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          local_3c0 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          local_3bc = DAT_009751d4;
          local_3b8 = DAT_009751d8;
          local_3cc = local_4a4;
          local_3c8 = local_4a0;
          local_3c4 = local_49c;
          (**(code **)(*piVar18 + 0x6c))(piVar18,&local_3c0,&local_4a4);
          local_4c8 = local_4c8 * 0.0;
          local_4c4 = local_4c4 * 0.0;
          local_4c0 = local_4c0 * 0.0;
        }
        if (-1 < lVar6) {
          dVar27 = 0.0;
          dVar31 = 1.0;
          for (pBVar3 = *(BFSoldier **)(this_00 + 300); pBVar3 != this_00 + 0x128;
              pBVar3 = *(BFSoldier **)(pBVar3 + 4)) {
            this_02 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ActiveKitPart::getAcceleration(*(ActiveKitPart **)(pBVar3 + 8));
            if (dVar31 < (double)(*(float *)(this_02 + 8) * *(float *)(this_02 + 8) +
                                 *(float *)this_02 * *(float *)this_02 +
                                 *(float *)(this_02 + 4) * *(float *)(this_02 + 4))) {
              local_498 = (float)dVar27;
              local_494 = (float)dVar27;
              local_490 = (float)dVar27;
              this_03 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                        (**(code **)(*(int *)this_00 + 0x38))(this_00);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,1);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x10,2);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,0);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03,2);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36 + dVar34);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,2);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x20,2);
              dVar29 = (double)(float)((double)*pfVar15 * dVar36 + dVar34);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,1);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x10,1);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,0);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03,1);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36 + dVar34);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,2);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x20,1);
              dVar33 = (double)(float)((double)*pfVar15 * dVar36 + dVar34);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,1);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x10,0);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,0);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03,0);
              dVar34 = (double)(float)((double)*pfVar15 * dVar36 + dVar34);
              pfVar15 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (this_02,2);
              dVar36 = (double)*pfVar15;
              pfVar15 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                           (this_03 + 0x20,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_498,
                         (float)((double)*pfVar15 * dVar36 + dVar34),(float)dVar33,(float)dVar29);
              if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero ==
                  '\0') {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = (float)dVar27
                ;
                DAT_009751d4 = (float)dVar27;
                DAT_009751d8 = (float)dVar27;
                __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01'
                ;
              }
              local_390 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
              local_38c = DAT_009751d4;
              local_388 = DAT_009751d8;
              (**(code **)(*piVar18 + 0x6c))(piVar18,&local_390,&local_498);
            }
          }
        }
        if ((uVar10 & 8) != 0) {
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          local_378 = local_4c8 * 5.0;
          local_374 = local_4c4 * 5.0;
          local_370 = local_4c0 * 5.0;
          local_384 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          local_380 = DAT_009751d4;
          local_37c = DAT_009751d8;
          local_36c = local_378;
          local_368 = local_374;
          local_364 = local_370;
          (**(code **)(*piVar18 + 0x6c))(piVar18,&local_384,&local_378);
        }
      }
      else {
        (**(code **)(*piVar18 + 0xb4))(0,piVar18);
      }
      uVar7 = (uint)(char)this_00[0x5bd];
      if ((float)((double)(CONCAT44(local_b8,uVar7) ^ 0x80000000) - 4503601774854144.0) <= 0.0) {
        uStack_bc = uVar7 ^ 0x80000000;
        if ((float)((double)(CONCAT44(local_c0,uVar7) ^ 0x80000000) - 4503601774854144.0) < 0.0) {
          *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) | 2;
        }
      }
      else {
        *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) | 1;
      }
      uVar7 = (uint)(char)this_00[0x5bc];
      uStack_b4 = uVar7 ^ 0x80000000;
      if ((float)((double)(CONCAT44(local_b8,uVar7) ^ 0x80000000) - 4503601774854144.0) <= 0.0) {
        uStack_bc = uStack_b4;
        if ((float)((double)(CONCAT44(local_c0,uVar7) ^ 0x80000000) - 4503601774854144.0) < 0.0) {
          *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) | 4;
        }
      }
      else {
        *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) | 8;
      }
      if ((iVar13 != 0) &&
         (uStack_b4 = (int)(char)this_00[0x5bd] ^ 0x80000000,
         (float)((double)(CONCAT44(local_b8,(int)(char)this_00[0x5bd]) ^ 0x80000000) -
                4503601774854144.0) == 0.0)) {
        *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) & 0xfff0;
      }
      if (*(int *)(this_00 + 0x3d8) == 0) {
        (**(code **)(**(int **)(this_00 + 100) + 0x74))(*(int **)(this_00 + 100),&local_4c8);
      }
      else {
        (**(code **)(*piVar18 + 0x40))(piVar18,&local_4c8);
      }
      uVar2 = *(ushort *)(this_00 + 0x3f6);
      if ((uVar2 & 0x40) == 0) {
        *(ushort *)(this_00 + 0x3f6) = uVar2 | 0x4000;
      }
      else {
        *(ushort *)(this_00 + 0x3f6) = uVar2 & 0xbfff;
      }
      uVar2 = *(ushort *)(this_00 + 0x3f6);
      if ((uVar2 & 0x40) == 0) {
        if (*(float *)(this_00 + 0x3f0) <= 0.34) {
          *(ushort *)(this_00 + 0x3f6) = uVar2 & 0xbfff;
          *(float *)(this_00 + 0x3f0) = (float)((double)*(float *)(this_00 + 0x3f0) + dVar38);
        }
        else {
          *(ushort *)(this_00 + 0x3f6) = uVar2 | 0x4000;
        }
      }
      else {
        *(ushort *)(this_00 + 0x3f6) = uVar2 & 0xbfff;
        *(float *)(this_00 + 0x3f0) = (float)dVar38;
      }
      *(ushort *)(this_00 + 0x3f6) = *(ushort *)(this_00 + 0x3f6) & 0xffbf;
      if (((this_00[0x5a9] == (BFSoldier)0x0) &&
          (piVar18 = (int *)(**(code **)(*(int *)this_00 + 0x104))
                                      (this_00,*(undefined4 *)(this_00 + 0x3c8)),
          piVar18 != (int *)0x0)) &&
         (((int *)piVar18[0x13] != (int *)0x0 &&
          (iVar19 = (**(code **)(*(int *)piVar18[0x13] + 0xc))(), iVar19 == 0x9497)))) {
        if ((*(int *)(this_00 + 0x3d8) == 0) && (dVar39 != 0.0)) {
          (**(code **)(*piVar18 + 0x168))(piVar18,1);
        }
        else {
          (**(code **)(*piVar18 + 0x168))(piVar18,0);
        }
      }
    }
  }
  FUN_007a44f4();
  return;
}


