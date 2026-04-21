/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::updateAnimations
 * Entry: 000ce644
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::updateAnimations(float) */

void dice::ref2::world::BFSoldier::updateAnimations(float param_1)

{
  float fVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 *puVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  int *piVar10;
  ulonglong uVar8;
  string *psVar11;
  int *piVar12;
  int iVar13;
  longlong lVar9;
  int iVar14;
  int iVar15;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar16;
  float *pfVar17;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  ref2 *prVar18;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar19;
  int *piVar20;
  char *pcVar21;
  Skeleton *pSVar22;
  AnimationStateMachineInstance *this_02;
  string *psVar23;
  longlong lVar24;
  code *pcVar25;
  string *psVar26;
  int iVar27;
  double extraout_f1;
  double dVar28;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  double extraout_f1_05;
  double extraout_f1_06;
  double extraout_f1_07;
  double extraout_f1_08;
  double extraout_f1_09;
  double extraout_f1_10;
  double extraout_f1_11;
  double extraout_f1_12;
  double extraout_f1_13;
  double extraout_f1_14;
  double extraout_f1_15;
  double extraout_f1_16;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  string asStack_2c8 [12];
  string asStack_2bc [12];
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_270 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_260 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_250 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_240 [16];
  BaseMatrix4<float> aBStack_230 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_220 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_210 [32];
  BaseMatrix4<float> aBStack_1f0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1e0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_1d0 [32];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  BaseMatrix4<float> aBStack_130 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_120 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_110 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_100 [16];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_90 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_80 [128];
  
  piVar10 = (int *)FUN_007a44c8((double)param_1);
  if (piVar10[0xa0] != 0) {
    dVar31 = extraout_f1;
    uVar8 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(piVar10 + 0xa9));
    dVar32 = -(double)(float)piVar10[0xa5];
    dVar29 = -(double)(float)piVar10[0xa6];
    if (((uVar8 & 4) != 0) && (*(char *)(piVar10 + 0x9e) == '\0')) {
      dVar32 = 0.0;
      dVar29 = dVar32;
    }
    bVar2 = *(byte *)(piVar10 + 0x9e);
    psVar11 = (string *)(uint)bVar2;
    iVar27 = piVar10[0x13];
    psVar26 = psVar11;
    if ((bVar2 != 0) && (piVar10[0x14] != 0)) {
      psVar26 = (string *)0x0;
    }
    pcVar25 = (code *)0xffffffff;
    if ((psVar26 == (string *)0x0) && (100.0 < (float)piVar10[0x93])) {
      pcVar25 = IDirectInputDeviceA_MacJoystick::GetDeviceData;
    }
    if (bVar2 != 0) {
      lVar24 = -1;
      piVar12 = (int *)0x0;
      if (piVar10[0xf2] != -1) {
        piVar12 = (int *)(**(code **)(*piVar10 + 0x104))(piVar10);
      }
      this_02 = (AnimationStateMachineInstance *)(piVar10 + 0xa9);
      iVar15 = 0;
      do {
        psVar23 = psVar11;
        if ((*(char *)(piVar10 + 0x9e) != '\0') && (iVar15 == 0)) {
          psVar23 = (string *)0x3a;
        }
        anim::AnimationStateMachineInstance::getOtherState(this_02,0);
        if ((piVar10[0xed] != -1) &&
           (iVar13 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(piVar10 + 0xba)),
           piVar10[0xed] != iVar13)) {
          piVar10[0xed] = -1;
        }
        iVar13 = 1;
        lVar9 = anim::AnimationStateMachineInstance::getOtherState(this_02,1);
        if ((-1 < lVar9) &&
           (iVar14 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(piVar10 + 0xba)),
           piVar10[0xed] != iVar14)) {
          iVar14 = anim::AnimationStateMachineInstance::getCurrentState
                             ((AnimationStateMachineInstance *)(piVar10 + 0xba));
          piVar10[0xed] = iVar14;
          lVar24 = lVar9;
        }
        if (piVar12 == (int *)0x0) {
          pcVar21 = "";
          std::string::string(asStack_2c8,"");
          anim::AnimationStateMachineInstance::updateState
                    (this_02,(float)dVar31,(int)pcVar21,psVar23);
          std::string::~string(asStack_2c8);
        }
        else {
          (**(code **)(*(int *)piVar12[0x13] + 0x14))();
          anim::AnimationStateMachineInstance::updateState(this_02,(float)dVar31,iVar13,psVar23);
        }
        iVar15 = iVar15 + 1;
        this_02 = this_02 + 0x44;
      } while (iVar15 < 2);
      if (piVar10[0xed] == -1) {
        lVar24 = -1;
      }
      if (((-1 < (int)lVar24) && (piVar12 != (int *)0x0)) &&
         (piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c49e), piVar12 != (int *)0x0
         )) {
        (**(code **)(*piVar12 + 0x18))(piVar12,lVar24);
      }
    }
    iVar15 = 0;
    pSVar22 = (Skeleton *)(piVar10 + 0xa9);
    do {
      if ((*(char *)(piVar10 + 0x9e) == '\0') || (iVar15 != 0)) {
        anim::AnimationStateMachineInstance::updateAnimations(pSVar22,piVar10[0xa0],(int)psVar26);
      }
      iVar15 = iVar15 + 1;
      pSVar22 = pSVar22 + 0x44;
    } while (iVar15 < 2);
    iVar15 = anim::AnimationStateMachineInstance::getCurrentState
                       ((AnimationStateMachineInstance *)(piVar10 + 0xdc));
    if (iVar15 != 0) {
      pcVar21 = "";
      std::string::string(asStack_2bc,"");
      anim::AnimationStateMachineInstance::updateState
                ((AnimationStateMachineInstance *)(piVar10 + 0xdc),(float)dVar31,(int)pcVar21,
                 (string *)0x0);
      std::string::~string(asStack_2bc);
      iVar15 = anim::AnimationStateMachineInstance::getCurrentState
                         ((AnimationStateMachineInstance *)(piVar10 + 0xdc));
      if (iVar15 == 0) {
        piVar10[199] = (int)0.0;
      }
      else {
        anim::AnimationStateMachineInstance::updateAnimations
                  ((Skeleton *)(piVar10 + 0xdc),piVar10[0xa0],(int)psVar26);
      }
    }
    if (pcVar25 == (code *)0xffffffff) {
      uVar3 = *(ushort *)((int)piVar10 + 0x3f6);
      if ((uVar3 & 0xc) == 0) {
        piVar10[0xf4] = (int)0.0;
      }
      else if ((uVar3 & 3) == 0) {
        if ((uVar3 & 4) == 0) {
          piVar10[0xf4] = (int)0.8;
        }
        else {
          piVar10[0xf4] = (int)-0.8;
        }
      }
      else {
        if ((uVar3 & 4) == 0) {
          piVar10[0xf4] = (int)0.5;
        }
        else {
          piVar10[0xf4] = (int)-0.4;
        }
        if ((*(ushort *)((int)piVar10 + 0x3f6) & 2) != 0) {
          piVar10[0xf4] = (int)-(float)piVar10[0xf4];
        }
      }
      dVar28 = (double)(float)piVar10[0xf3];
      if ((double)(float)piVar10[0xf4] != dVar28) {
        if ((double)(float)piVar10[0xf4] <= dVar28) {
          fVar1 = -(float)(dVar31 * 3.0 - dVar28);
          piVar10[0xf3] = (int)fVar1;
          if (fVar1 < (float)piVar10[0xf4]) {
            piVar10[0xf3] = piVar10[0xf4];
          }
        }
        else {
          fVar1 = (float)(dVar31 * 3.0 + dVar28);
          piVar10[0xf3] = (int)fVar1;
          if ((float)piVar10[0xf4] < fVar1) {
            piVar10[0xf3] = piVar10[0xf4];
          }
        }
      }
      if (psVar26 == (string *)0x0) {
        if ((uVar8 & 0x40) == 0) {
          dVar28 = 20.0;
          if ((dVar32 <= 20.0) && (dVar28 = dVar32, dVar32 < -20.0)) {
            dVar28 = -20.0;
          }
        }
        else {
          dVar28 = (double)*(float *)(iVar27 + 0x1d4);
          if ((dVar32 <= dVar28) && (dVar28 = dVar32, dVar32 < (double)*(float *)(iVar27 + 0x1d8)))
          {
            dVar28 = (double)*(float *)(iVar27 + 0x1d8);
          }
        }
        if ((float)piVar10[0xf3] == 0.0) {
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar28);
          sincos(prVar18,(float)extraout_f1_00,&local_350,&local_34c);
          dVar32 = (double)local_34c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_350;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          dVar32 = -(double)local_350;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_34c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_01,&local_348,&local_344);
          dVar32 = (double)local_344;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar32;
          dVar32 = -(double)local_348;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_348;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_344;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar32;
          piVar12 = (int *)piVar10[0xa0];
          iVar15 = *(int *)(iVar27 + 0x2c8) * 0xe8;
          iVar13 = *piVar12 + iVar15;
          if (*(int *)(iVar13 + 0x88) == 0) {
            *(int *)(iVar13 + 0x88) = iVar13 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar15 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar28);
          sincos(prVar18,(float)extraout_f1_02,&local_340,&local_33c);
          dVar32 = (double)local_33c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_340;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          dVar32 = -(double)local_340;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_33c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_03,&local_338,&local_334);
          dVar32 = (double)local_334;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar32;
          dVar32 = -(double)local_338;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_338;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_334;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar32 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar32 = (double)(float)((double)*pfVar17 * dVar32 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar32;
          piVar12 = (int *)piVar10[0xa0];
          iVar13 = (*(int *)(iVar27 + 0x2c8) + 1) * 0xe8;
          iVar15 = *piVar12 + iVar13;
          if (*(int *)(iVar15 + 0x88) == 0) {
            *(int *)(iVar15 + 0x88) = iVar15 + 0x8c;
          }
          dVar32 = (double)(float)(dVar28 * 0.5);
          puVar4 = *(undefined8 **)(*piVar12 + iVar13 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar32);
          sincos(prVar18,(float)extraout_f1_04,&local_330,&local_32c);
          dVar32 = (double)local_32c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_330;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          dVar32 = -(double)local_330;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar32;
          dVar32 = (double)local_32c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar32;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_05,&local_328,&local_324);
          dVar29 = (double)local_324;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_328;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_328;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_324;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar13 = (*(int *)(iVar27 + 0x2c8) + 2) * 0xe8;
          iVar15 = *piVar12 + iVar13;
          if (*(int *)(iVar15 + 0x88) == 0) {
            *(int *)(iVar15 + 0x88) = iVar15 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar13 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          dVar29 = (double)((float)piVar10[0xa7] * -1.0);
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_06,&local_320,&local_31c);
          dVar29 = (double)local_31c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_320;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_320;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_31c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)((float)piVar10[0xa8] * -2.0);
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_07,&local_318,&local_314);
          dVar29 = (double)local_314;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_318;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_318;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_314;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar15 = (*(int *)(iVar27 + 0x2c8) + 5) * 0xe8;
          iVar13 = *piVar12 + iVar15;
          if (*(int *)(iVar13 + 0x88) == 0) {
            *(int *)(iVar13 + 0x88) = iVar13 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar15 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
        }
        else {
          dVar30 = (double)((float)piVar10[0xf3] * -30.0);
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar28);
          sincos(prVar18,(float)extraout_f1_08,&local_310,&local_30c);
          dVar29 = (double)local_30c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_310;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_310;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_30c;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar30);
          sincos(prVar18,(float)extraout_f1_09,&local_308,&local_304);
          dVar29 = (double)local_304;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_308;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_308;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_304;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar15 = *(int *)(iVar27 + 0x2c8) * 0xe8;
          iVar13 = *piVar12 + iVar15;
          if (*(int *)(iVar13 + 0x88) == 0) {
            *(int *)(iVar13 + 0x88) = iVar13 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar15 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar28);
          sincos(prVar18,(float)extraout_f1_10,&local_300,&local_2fc);
          dVar29 = (double)local_2fc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_300;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_300;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2fc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar30);
          sincos(prVar18,(float)extraout_f1_11,&local_2f8,&local_2f4);
          dVar29 = (double)local_2f4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2f8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2f8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2f4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar13 = (*(int *)(iVar27 + 0x2c8) + 1) * 0xe8;
          iVar15 = *piVar12 + iVar13;
          if (*(int *)(iVar15 + 0x88) == 0) {
            *(int *)(iVar15 + 0x88) = iVar15 + 0x8c;
          }
          dVar29 = (double)(float)(dVar28 * 0.5);
          puVar4 = *(undefined8 **)(*piVar12 + iVar13 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_12,&local_2f0,&local_2ec);
          dVar29 = (double)local_2ec;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2f0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2f0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2ec;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar30);
          sincos(prVar18,(float)extraout_f1_13,&local_2e8,&local_2e4);
          dVar29 = (double)local_2e4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2e8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2e8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2e4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar13 = (*(int *)(iVar27 + 0x2c8) + 2) * 0xe8;
          iVar15 = *piVar12 + iVar13;
          if (*(int *)(iVar15 + 0x88) == 0) {
            *(int *)(iVar15 + 0x88) = iVar15 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar13 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
          dVar29 = (double)((float)piVar10[0xa7] * -1.0);
          BaseMatrix4<float>::setIdentity(aBStack_230);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_14,&local_2e0,&local_2dc);
          dVar29 = (double)local_2dc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2e0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,1);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2e0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,1);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2dc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_230,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)((float)piVar10[0xa8] * -2.0);
          BaseMatrix4<float>::setIdentity(aBStack_1f0);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_15,&local_2d8,&local_2d4);
          dVar29 = (double)local_2d4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2d8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2d8;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2d4;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_1f0,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_230,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_220,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_1a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1e0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_1f0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_1d0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_210,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_190,2);
          *pfVar17 = (float)dVar29;
          piVar12 = (int *)piVar10[0xa0];
          iVar15 = (*(int *)(iVar27 + 0x2c8) + 5) * 0xe8;
          iVar13 = *piVar12 + iVar15;
          if (*(int *)(iVar13 + 0x88) == 0) {
            *(int *)(iVar13 + 0x88) = iVar13 + 0x8c;
          }
          puVar4 = *(undefined8 **)(*piVar12 + iVar15 + 0x88);
          *puVar4 = local_1b0;
          puVar4[1] = local_1a8;
          puVar4[2] = local_1a0;
          puVar4[3] = local_198;
          puVar4[4] = local_190;
          puVar4[5] = local_188;
          puVar4[6] = local_180;
          puVar4[7] = local_178;
        }
        if ((float)piVar10[0xf3] == 0.0) {
          local_170 = DAT_0098ca90;
          local_168 = DAT_0098ca98;
          local_160 = DAT_0098caa0;
          local_158 = DAT_0098caa8;
          local_150 = DAT_0098cab0;
          local_148 = DAT_0098cab8;
          local_140 = (undefined4)((ulonglong)DAT_0098cac0 >> 0x20);
          local_138 = DAT_0098cac8;
        }
        else {
          dVar29 = (double)((float)piVar10[0xf3] * 90.0);
          BaseMatrix4<float>::setIdentity(aBStack_130);
          prVar18 = (ref2 *)degToRad((float)dVar29);
          sincos(prVar18,(float)extraout_f1_16,&local_2d0,&local_2cc);
          dVar29 = (double)local_2cc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_130,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = -(double)local_2d0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_130,0);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2d0;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_130,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,0);
          *pfVar17 = (float)dVar29;
          dVar29 = (double)local_2cc;
          pBVar19 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[](aBStack_130,2);
          pfVar17 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar19,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_170,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_160,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_150,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_100,0);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_140,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_170,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_160,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_150,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_100,1);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_140,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_170,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_160,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_150,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_120,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        aBStack_130,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_110,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_100,2);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_140,2);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_170,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_160,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_150,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 1.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_140,3);
          *pfVar17 = (float)dVar29;
        }
        _local_140 = CONCAT44(local_140,*(undefined4 *)(iVar27 + 0x198));
        anim::Skeleton::transform((Skeleton *)piVar10[0xa0],(Mat4 *)&local_170,-1);
      }
      else {
        piVar12 = *(int **)(piVar10[0x102] + 8);
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378);
        }
        if (piVar12 != (int *)0x0) {
          pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                    (**(code **)(*piVar12 + 0x6c))();
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,0);
          *pfVar17 = (float)dVar29;
          this = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(piVar10 + 0x14d);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,1)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,0)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,2)
          ;
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,0);
          *pfVar17 = (float)dVar29;
          this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(piVar10 + 0x151);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,0);
          *pfVar17 = (float)dVar29;
          this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(piVar10 + 0x155);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x30,0);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,1)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,0)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,2)
          ;
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x30,1);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (piVar10 + 0x149),2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,1)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,0)
          ;
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this,2)
          ;
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_00,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x10,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x20,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (this_01,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16 + 0x30,2);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,2);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 1.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,3);
          *pfVar17 = (float)dVar29;
          fVar1 = *(float *)(iVar27 + 0x19c) + (float)piVar10[0x99];
          fVar6 = *(float *)(iVar27 + 0x1a0) + (float)piVar10[0x9a];
          fVar7 = *(float *)(iVar27 + 0x1a4) + (float)piVar10[0x9b];
          local_278 = local_278 + local_298 * fVar6 + local_2a8 * fVar1 + local_288 * fVar7;
          local_280 = local_280 + local_2a0 * fVar6 + local_2b0 * fVar1 + local_290 * fVar7;
          local_27c = local_27c + local_29c * fVar6 + local_2ac * fVar1 + local_28c * fVar7;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_270,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_260,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_250,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,0);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,0);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_240,0);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_270,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_260,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_250,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,1);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,1);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_240,1);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098ca90,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_270,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caa0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_260,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cab0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_250,2);
          *pfVar17 = (float)dVar29;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2a0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,1);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_2b0,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,0);
          dVar32 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_290,2);
          dVar29 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cac0,2);
          dVar29 = (double)(float)((double)*pfVar17 * dVar29 + dVar32);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_280,2);
          dVar29 = (double)(float)((double)*pfVar17 + dVar29);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_240,2);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_270,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_260,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 0.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_250,3);
          *pfVar17 = (float)dVar29;
          dVar29 = 1.0;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_240,3);
          *pfVar17 = (float)dVar29;
          anim::Skeleton::transform((Skeleton *)piVar10[0xa0],(Mat4 *)aBStack_270,-1);
        }
      }
    }
    else {
      local_f0 = DAT_0098ca90;
      local_e8 = DAT_0098ca98;
      local_e0 = DAT_0098caa0;
      local_d8 = DAT_0098caa8;
      local_d0 = DAT_0098cab0;
      local_c8 = DAT_0098cab8;
      local_b8 = DAT_0098cac8;
      _local_c0 = CONCAT44((int)((ulonglong)DAT_0098cac0 >> 0x20),*(undefined4 *)(iVar27 + 0x198));
      anim::Skeleton::transform((Skeleton *)piVar10[0xa0],(Mat4 *)&local_f0,(int)pcVar25);
    }
    piVar12 = (int *)(**(code **)(*piVar10 + 0x104))(piVar10,piVar10[0xf2]);
    if ((piVar12 != (int *)0x0) &&
       (piVar20 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c49e), piVar20 != (int *)0x0))
    {
      (**(code **)(*piVar20 + 0xc))
                (piVar20,0,
                 (ulonglong)*(uint *)piVar10[0xa0] + (ulonglong)*(uint *)(iVar27 + 0x2cc) * 0xe8 +
                 0x48);
      if ((piVar12[1] & 0x2000U) != 0) {
        (**(code **)(*piVar12 + 0x24))(piVar12,0,0x2000);
      }
      (**(code **)(*piVar12 + 0x44))(dVar31,0,piVar12);
    }
    dVar32 = 0.0;
    dVar29 = 1.0;
    for (iVar27 = piVar10[0xa2]; iVar27 != piVar10[0xa2] + piVar10[0xa3] * 0x10;
        iVar27 = iVar27 + 0x10) {
      piVar12 = *(int **)(iVar27 + 4);
      uVar5 = piVar12[1];
      if ((((uVar5 & 2) != 0) && ((uVar5 & 1) == 0)) && (-1 < *(int *)(iVar27 + 8))) {
        if ((uVar5 & 0x2000) != 0) {
          (**(code **)(*piVar12 + 0x24))(piVar12,0,0x2000);
        }
        if (*(int *)(iVar27 + 0xc) == 0) {
          iVar15 = *(int *)piVar10[0xa0] + *(int *)(iVar27 + 8) * 0xe8;
          pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar15 + 0x48);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b0,0);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_a0,0);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_90,0);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),0);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x78),0);
          dVar28 = (double)(float)((double)*pfVar17 + dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_80,0);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b0,1);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_a0,1);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_90,1);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),1);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x78),1);
          dVar28 = (double)(float)((double)*pfVar17 + dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_80,1);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cad0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b0,2);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cae0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_a0,2);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,0);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098caf0,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_90,2);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x58),2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,1);
          dVar30 = (double)(float)((double)*pfVar17 * dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar16,2);
          dVar28 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,0);
          dVar28 = (double)(float)((double)*pfVar17 * dVar28 + dVar30);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x68),2);
          dVar30 = (double)*pfVar17;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &DAT_0098cb00,2);
          dVar28 = (double)(float)((double)*pfVar17 * dVar30 + dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (iVar15 + 0x78),2);
          dVar28 = (double)(float)((double)*pfVar17 + dVar28);
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_80,2);
          *pfVar17 = (float)dVar28;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b0,3);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_a0,3);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_90,3);
          *pfVar17 = (float)dVar32;
          pfVar17 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_80,3);
          *pfVar17 = (float)dVar29;
          (**(code **)(**(int **)(iVar27 + 4) + 0x70))(*(int **)(iVar27 + 4),aBStack_b0);
          (**(code **)(**(int **)(iVar27 + 4) + 0x44))(dVar31,0);
          (**(code **)(**(int **)(iVar27 + 4) + 0x54))();
        }
        else {
          piVar12 = (int *)(**(code **)(**(int **)(iVar27 + 4) + 8))
                                     (*(int **)(iVar27 + 4),&DAT_0000c49e);
          if (piVar12 != (int *)0x0) {
            for (lVar24 = 0; iVar15 = (int)lVar24, iVar15 < *(int *)(iVar27 + 0xc);
                lVar24 = lVar24 + 1) {
              if (iVar15 == 0) {
                (**(code **)(*piVar12 + 0xc))
                          (piVar12,lVar24,
                           (ulonglong)*(uint *)piVar10[0xa0] +
                           (lVar24 + (ulonglong)*(uint *)(iVar27 + 8)) * 0xe8 + 0x48);
              }
              else {
                (**(code **)(*piVar12 + 0xc))
                          (piVar12,lVar24,
                           (ulonglong)*(uint *)piVar10[0xa0] +
                           (lVar24 + (ulonglong)*(uint *)(iVar27 + 8)) * 0xe8 + 8);
                if (*(int *)(*(int *)piVar10[0xa0] + (iVar15 + *(int *)(iVar27 + 8)) * 0xe8 + 0x88)
                    != 0) {
                  (**(code **)(*piVar12 + 0x10))(piVar12,lVar24);
                }
              }
            }
            (**(code **)(**(int **)(iVar27 + 4) + 0x44))(dVar31,0);
          }
        }
      }
    }
  }
  FUN_007a4514();
  return;
}


