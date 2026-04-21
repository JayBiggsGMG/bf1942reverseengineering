// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08278EA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::BFSoldier::handleUpdate(BFSoldier *this,float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  BFSoldier *pBVar3;
  EventLogger *this_00;
  undefined4 uVar4;
  double dVar5;
  char cVar6;
  string *psVar7;
  int iVar8;
  string *psVar9;
  int iVar10;
  BFSoldier *pBVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  float *pfVar16;
  uint uVar17;
  string *psVar18;
  undefined4 uVar19;
  ICompositeObject *pIVar20;
  undefined4 extraout_ECX;
  string *extraout_ECX_00;
  string *extraout_ECX_01;
  ushort uVar21;
  string *psVar22;
  BFSoldier *pBVar23;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar24;
  AnimationStateMachineInstance *pAVar25;
  float *pfVar26;
  undefined4 *puVar27;
  ushort uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  float fVar31;
  char *pcVar32;
  Mat4 *pMVar33;
  allocator *paVar34;
  string *psVar35;
  BFSoldier *pBVar36;
  int local_18c;
  int *local_158;
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  string *local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  string *local_8c;
  float local_88;
  float local_84;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  string *local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_44;
  string *local_3c;
  float local_38;
  float local_34;
  string *local_2c;
  float local_28;
  float local_24;
  
  if ((param_2 & 4) == 0) {
    (**(code **)(*(int *)this + 0x1d8))(this,param_1);
    if (*(float *)(this + 0x55c) <= 0.0) {
      *(undefined4 *)(this + 0x55c) = 0;
    }
    else {
      *(float *)(this + 0x55c) = *(float *)(this + 0x55c) - param_1;
    }
    iVar12 = *(int *)(this + 0x134);
    iVar8 = (**(code **)(*(int *)this + 0x40))(this);
    uVar19 = *(undefined4 *)(iVar8 + 0x34);
    uVar4 = *(undefined4 *)(iVar8 + 0x38);
    *(undefined4 *)(this + iVar12 * 0xc + 0x138) = *(undefined4 *)(iVar8 + 0x30);
    *(undefined4 *)(this + iVar12 * 0xc + 0x140) = uVar4;
    *(undefined4 *)(this + iVar12 * 0xc + 0x13c) = uVar19;
    *(uint *)(this + 0x134) =
         *(int *)(this + 0x134) + 1U & (*(int *)(this + 0x134) + 1U == 0x10) - 1;
  }
  psVar7 = (string *)(*(uint *)(this + 4) & 1);
  if ((char)psVar7 != '\0') {
    return;
  }
  pBVar3 = *(BFSoldier **)(this + 0x60);
  if (pBVar3 == (BFSoldier *)0x0) {
    return;
  }
  pcVar32 = (char *)param_1;
  psVar35 = (string *)param_2;
  SimpleObject::handleUpdate((SimpleObject *)this,param_1,param_2);
  iVar12 = *(int *)(this + 0x4c);
  pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1;
  if (*(int *)(this + 0x50) == 0) {
    psVar9 = *(string **)(this + 0x3c8);
    if (psVar9 != (string *)0x0) {
      pIVar20 = (ICompositeObject *)
                (**(code **)(*(int *)psVar9 + 8))
                          (psVar9,IID_ICompositeObject,extraout_ECX,extraout_ECX);
      psVar7 = (string *)0x0;
      if (pIVar20 != (ICompositeObject *)0x0) {
        psVar7 = (string *)getRootParent(pIVar20);
        psVar9 = psVar7;
      }
      psVar35 = (string *)0xc4a4;
      pcVar32 = (char *)0xc4a4;
      piVar14 = (int *)(**(code **)(*(int *)psVar9 + 0x28))(psVar9,0xc4a4,0xc4a4,psVar7);
      if ((piVar14 != (int *)0x0) &&
         ((cVar6 = (**(code **)(*piVar14 + 200))(piVar14), cVar6 != '\0' ||
          (cVar6 = (**(code **)(*piVar14 + 0xcc))(piVar14), cVar6 != '\0')))) {
        stopClimbing(this);
        *(undefined4 *)(this + 0x3c8) = 0;
      }
    }
    if (((int *)**(int **)(this + 0x11c) != *(int **)(this + 0x11c)) &&
       (cVar6 = ghostActiveKitPart((world *)this,(IPlayerObject *)pcVar32), cVar6 == '\0')) {
      local_2c = (string *)**(undefined4 **)(this + 0x11c);
      local_3c = *(string **)(this + 0x11c);
      if (local_2c != local_3c) {
        do {
          (**(code **)(**(int **)(local_2c + 8) + 0xe8))
                    (*(int **)(local_2c + 8),pcVar32,psVar35,psVar7);
          local_2c = *(string **)local_2c;
          local_3c = *(string **)(this + 0x11c);
        } while (local_2c != local_3c);
      }
    }
    puVar15 = (undefined4 *)(**(code **)(*(string **)pBVar3 + 0x20))(pBVar3);
    psVar35 = (string *)local_7c;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)psVar35 = *puVar15;
      puVar15 = puVar15 + 1;
      psVar35 = psVar35 + 4;
    }
    uVar17 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                       ((AnimationStateMachineInstance *)(this + 0x294));
    if (this[0x245] == (BFSoldier)0x0) {
      if ((uVar17 & 0x40) != 0) goto LAB_0827a591;
      if (local_68 <= _DAT_08665fa0) {
LAB_0827a770:
        local_8c = (string *)0x0;
        local_88 = 1.0;
        local_6c = 0.0;
        local_84 = 0.0;
        local_68 = 1.0;
        local_64 = 0.0;
      }
      else {
        local_2c = (string *)(0.0 - local_6c);
        local_88 = 1.0;
        local_28 = 1.0 - local_68;
        local_8c = (string *)0x0;
        local_84 = 0.0;
        local_24 = 0.0 - local_64;
        local_38 = local_28 * _DAT_086648e8;
        local_3c = (string *)((float)local_2c * _DAT_086648e8);
        local_34 = local_24 * _DAT_086648e8;
        local_6c = local_6c + (float)local_3c;
        local_68 = local_38 + local_68;
        local_64 = local_64 + local_34;
      }
    }
    else {
      iVar8 = **(int **)(this + 0x270) + *(int *)(iVar12 + 0x288) * 0xe8;
      local_3c = *(string **)(iVar8 + 0x78);
      local_34 = *(float *)(iVar8 + 0x80);
      local_38 = 0.0;
      (**(code **)(**(int **)(this + 0x130) + 0x3c))
                (*(undefined4 *)(this + 0x130),&local_3c,psVar35,psVar35);
LAB_0827a591:
      if (this[0x3dc] == (BFSoldier)0x0) {
        if (*(float *)(this + 0x3d4) < _DAT_0867460c) goto LAB_0827a770;
        local_38 = *(float *)(this + 0x3d4) - local_68;
        local_3c = (string *)(*(float *)(this + 0x3d0) - local_6c);
        local_34 = *(float *)(this + 0x3d8) - local_64;
        local_88 = local_38 * _DAT_08665fa0;
        local_8c = (string *)((float)local_3c * _DAT_08665fa0);
        local_84 = _DAT_08665fa0 * local_34;
        local_6c = local_6c + (float)local_8c;
        local_68 = local_88 + local_68;
        local_64 = local_84 + local_64;
      }
      else {
        local_3c = (string *)0x0;
        local_38 = 0.0;
        local_34 = 0.0;
        (**(code **)(*geom::terrainBase + 0x50))(geom::terrainBase,local_4c,local_44,&local_3c);
        local_88 = local_38 - local_68;
        local_8c = (string *)((float)local_3c - local_6c);
        local_84 = local_34 - local_64;
        local_28 = local_88 * _DAT_08665fa0;
        local_2c = (string *)((float)local_8c * _DAT_08665fa0);
        local_24 = _DAT_08665fa0 * local_84;
        local_6c = local_6c + (float)local_2c;
        local_68 = local_28 + local_68;
        local_64 = local_24 + local_64;
      }
    }
    pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c;
    iVar8 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_6c);
    if ((iVar8 == 0) &&
       (iVar8 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar24), iVar8 == 0)
       ) {
      local_7c[0] = local_68 * local_54 - local_58 * local_64;
      local_7c[1] = local_64 * (float)local_5c - local_54 * local_6c;
      local_7c[2] = local_6c * local_58 - local_68 * (float)local_5c;
      iVar8 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_7c);
      if (iVar8 == 0) {
        local_5c = (string *)(local_7c[1] * local_64 - local_68 * local_7c[2]);
        local_54 = local_7c[0] * local_68 - local_7c[1] * local_6c;
        local_58 = local_7c[2] * local_6c - local_64 * local_7c[0];
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar24);
        local_6c = local_58 * local_7c[2] - local_7c[1] * local_54;
        local_68 = local_54 * local_7c[0] - local_7c[2] * (float)local_5c;
        local_64 = (float)local_5c * local_7c[1] - local_58 * local_7c[0];
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_6c);
      }
    }
    pcVar32 = (char *)local_7c;
    psVar7 = psVar35;
    (**(code **)(*(string **)pBVar3 + 0x24))(pBVar3,pcVar32,psVar35,psVar35);
  }
  uVar28 = *(ushort *)(this + 0x3e6);
  if ((uVar28 & 0x10) == 0) {
    iVar8 = (**(code **)(*(string **)pBVar3 + 0x38))(pBVar3);
    pAVar25 = (AnimationStateMachineInstance *)(this + 0x294);
    iVar10 = anim::AnimationStateMachineInstance::getCurrentState(pAVar25);
    if ((iVar10 == *(int *)(iVar12 + 0x1e4)) && (ABS(*(float *)(iVar8 + 4)) < (float)_DAT_08674630))
    {
      std::string::string((string *)&local_8c,"Lb_ParachuteHitGround",(allocator *)&local_3c);
      setAnimationState(this,0,(string *)&local_8c,true);
      LOCK();
      psVar35 = local_8c + -4;
      psVar7 = *(string **)psVar35;
      *(int *)psVar35 = *(int *)psVar35 + -1;
      UNLOCK();
      if ((int)psVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
        psVar7 = extraout_ECX_01;
      }
      psVar35 = (string *)&local_3c;
      pcVar32 = "Ub_ParachuteHitGround";
      std::string::string((string *)&local_8c,"Ub_ParachuteHitGround",(allocator *)psVar35);
      setAnimationState(this,1,(string *)&local_8c,true);
      LOCK();
      psVar9 = local_8c + -4;
      psVar22 = *(string **)psVar9;
      *(int *)psVar9 = *(int *)psVar9 + -1;
      UNLOCK();
      if ((int)psVar22 < 1) {
        pcVar32 = (char *)&local_2c;
        psVar7 = psVar22;
        std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
        psVar35 = psVar22;
      }
    }
    cVar6 = ghostActiveKitPart((world *)this,(IPlayerObject *)pcVar32);
    if (((((cVar6 != '\0') && ((int *)**(int **)(this + 0x11c) != *(int **)(this + 0x11c))) &&
         (*(int *)(this + 0x50) == 0)) &&
        ((iVar10 != *(int *)(iVar12 + 0x1e4) && (*(int *)(this + 0x3c8) == 0)))) &&
       (uVar17 = anim::AnimationStateMachineInstance::getCurrentStateFlags(pAVar25),
       (uVar17 & 8) == 0)) {
      LOCK();
      UNLOCK();
      local_8c = (string *)&DAT_0871273c;
      LOCK();
      DAT_08712738 = DAT_08712738 + 2;
      UNLOCK();
      local_3c = (string *)&DAT_0871273c;
      uVar17 = 0;
      iVar8 = anim::AnimationStateMachineInstance::getCurrentStateFlags(pAVar25);
      psVar9 = (string *)**(undefined4 **)(this + 0x11c);
      local_2c = *(string **)(this + 0x11c);
      uVar30 = CONCAT44(psVar9,local_2c);
      if (psVar9 != local_2c) {
        do {
          uVar29 = ActiveKitPartTemplate::animOverride
                             (*(ActiveKitPartTemplate **)(*(int *)(psVar9 + 8) + 0x4c),
                              (string *)&local_8c,(string *)&local_3c,iVar8,
                              (uint)*(ushort *)(this + 0x3e6));
          uVar17 = (uint)uVar29;
          if (uVar17 != 0) {
            uVar30 = uVar29 & 0xffffffff00000001;
            if ((uVar29 & 1) != 0) {
              if (*(int *)(this + 0x124) == -1) {
                uVar19 = getAnimationState(this,0);
                *(undefined4 *)(this + 0x124) = uVar19;
              }
              psVar7 = (string *)0x1;
              psVar35 = (string *)&local_8c;
              pcVar32 = (char *)0x0;
              uVar30 = setAnimationState(this,0,psVar35,true);
            }
            if ((uVar29 & 2) != 0) {
              if (*(int *)(this + 0x128) == -1) {
                uVar19 = getAnimationState(this,1);
                *(undefined4 *)(this + 0x128) = uVar19;
              }
              psVar7 = (string *)0x1;
              psVar35 = (string *)&local_3c;
              pcVar32 = (char *)0x1;
              uVar30 = setAnimationState(this,1,psVar35,true);
            }
            break;
          }
          psVar9 = *(string **)psVar9;
          local_2c = *(string **)(this + 0x11c);
          uVar30 = CONCAT44(psVar9,local_2c);
        } while (psVar9 != local_2c);
      }
      psVar22 = (string *)(uVar30 >> 0x20);
      psVar9 = (string *)uVar30;
      if (((uVar17 & 1) == 0) && (*(int *)(this + 0x124) != -1)) {
        pcVar32 = (char *)0x0;
        psVar7 = psVar22;
        psVar18 = (string *)getAnimationState(this,0);
        psVar9 = *(string **)(this + 0x124);
        psVar35 = psVar22;
        if (psVar9 != psVar18) {
          pcVar32 = (char *)0x0;
          setAnimationState(this,0,(int)psVar9);
          psVar35 = psVar9;
          psVar7 = psVar18;
        }
        *(undefined4 *)(this + 0x124) = 0xffffffff;
        psVar9 = (string *)this;
      }
      if (((uVar17 & 2) == 0) && (*(int *)(this + 0x128) != -1)) {
        pcVar32 = (char *)0x1;
        psVar7 = psVar9;
        psVar18 = (string *)getAnimationState(this,1);
        psVar22 = *(string **)(this + 0x128);
        psVar35 = psVar9;
        if (psVar22 != psVar18) {
          pcVar32 = (char *)0x1;
          setAnimationState(this,1,(int)psVar22);
          psVar35 = psVar22;
          psVar7 = psVar18;
        }
        *(undefined4 *)(this + 0x128) = 0xffffffff;
      }
      pMVar33 = (Mat4 *)&local_2c;
      LOCK();
      psVar9 = local_3c + -4;
      iVar8 = *(int *)psVar9;
      *(int *)psVar9 = *(int *)psVar9 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        pcVar32 = (char *)pMVar33;
        psVar35 = local_3c;
        psVar7 = local_3c;
        std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
      }
      LOCK();
      psVar9 = local_8c + -4;
      psVar22 = *(string **)psVar9;
      *(int *)psVar9 = *(int *)psVar9 + -1;
      UNLOCK();
      if ((int)psVar22 < 1) {
        psVar7 = psVar22;
        std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
        pcVar32 = (char *)pMVar33;
        psVar35 = psVar22;
      }
    }
  }
  else {
    if (this[0x268] == (BFSoldier)0x0) {
      pcVar32 = (char *)bf::IID_IGameServer;
      psVar7 = (string *)pBVar24;
      iVar8 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,pBVar24,pBVar24);
      psVar35 = (string *)pBVar24;
      if (iVar8 == 0) goto LAB_08278f7d;
      uVar28 = *(ushort *)(this + 0x3e6);
    }
    *(ushort *)(this + 0x3e6) = uVar28 & 0xffbf;
    iVar8 = (**(code **)(*(string **)pBVar3 + 0x38))(pBVar3);
    dVar5 = ABS((double)*(float *)(iVar8 + 4));
    uVar28 = (ushort)(_DAT_08674630 < dVar5) << 8 | (ushort)(NAN(_DAT_08674630) || NAN(dVar5)) << 10
             | (ushort)(_DAT_08674630 == dVar5) << 0xe;
    psVar9 = (string *)(uint)uVar28;
    if ((char)(uVar28 >> 8) == '\0') {
      pcVar32 = (char *)0x0;
      psVar7 = psVar9;
      setIsParachuting(false);
      psVar35 = psVar9;
    }
  }
LAB_08278f7d:
  if ((param_2 & 4) == 0) {
    psVar9 = (string *)**(undefined4 **)(this + 0x3f0);
    piVar14 = *(int **)(psVar9 + 8);
    local_158 = (int *)0x0;
    local_8c = psVar9;
    if (piVar14 != (int *)0x0) {
      pcVar32 = (char *)IID_ICompositeObject;
      psVar7 = psVar9;
      local_158 = (int *)(**(code **)(*piVar14 + 8))(piVar14,IID_ICompositeObject,psVar9,psVar9);
      psVar35 = psVar9;
    }
    if (local_158 != (int *)0x0) {
      setRotateXDeg<float>((BaseMatrix4 *)local_7c,_DAT_08686a00 * *(float *)(this + 0x284));
      setRotateYDeg<float>((BaseMatrix4 *)&local_cc,_DAT_086869fc * *(float *)(this + 0x288));
      local_10c[0] = local_7c[0] * local_cc + (float)local_bc * local_7c[1] + local_7c[2] * local_ac
      ;
      local_fc = local_ac * local_64 + (float)local_bc * local_68 + local_6c * local_cc;
      local_ec = local_cc * (float)local_5c + (float)local_bc * local_58 + local_ac * local_54;
      local_10c[1] = local_7c[2] * local_a8 + local_7c[0] * local_c8 + local_7c[1] * local_b8;
      local_f8 = local_6c * local_c8 + local_b8 * local_68 + local_a8 * local_64;
      local_e8 = local_b8 * local_58 + local_c8 * (float)local_5c + local_a8 * local_54;
      local_10c[2] = local_7c[2] * local_a4 + local_7c[0] * local_c4 + local_7c[1] * local_b4;
      local_f4 = local_64 * local_a4 + local_68 * local_b4 + local_6c * local_c4;
      local_e4 = local_58 * local_b4 + local_c4 * (float)local_5c + local_54 * local_a4;
      iVar8 = getPose(this);
      iVar10 = (**(code **)(*local_158 + 0x74))(local_158);
      pcVar32 = (char *)local_10c;
      iVar8 = iVar12 + iVar8 * 0xc;
      local_3c = (string *)(*(float *)(iVar8 + 0x1a4) - *(float *)(iVar10 + 0x30));
      local_38 = *(float *)(iVar8 + 0x1a8) - *(float *)(iVar10 + 0x34);
      local_34 = *(float *)(iVar8 + 0x1ac) - *(float *)(iVar10 + 0x38);
      local_8c = (string *)((float)local_3c * _DAT_086648e8);
      local_88 = local_38 * _DAT_086648e8;
      local_84 = local_34 * _DAT_086648e8;
      local_dc = (float)local_8c + *(float *)(iVar10 + 0x30);
      local_d8 = local_88 + *(float *)(iVar10 + 0x34);
      local_d4 = local_84 + *(float *)(iVar10 + 0x38);
      (**(code **)(*local_158 + 0x78))(local_158,pcVar32);
    }
    if ((*(int *)(this + 0x274) != 0) &&
       (fVar31 = *(float *)(this + 0x57c), *(float *)(this + 0x57c) = fVar31 - param_1,
       fVar31 - param_1 <= 0.0)) {
      iVar8 = rand();
      piVar14 = bf::game;
      psVar7 = (string *)(iVar8 % (int)ROUND(g_simulationFps));
      *(float *)(this + 0x57c) = (float)(int)psVar7 / g_simulationFps + _DAT_086648e8;
      pcVar32 = (char *)bf::IID_IGameServer;
      iVar8 = (**(code **)(*piVar14 + 8))(piVar14,bf::IID_IGameServer);
      if (iVar8 != 0) {
        uVar19 = *(undefined4 *)(this + 0x23c);
        uVar4 = *(undefined4 *)(this + 0x238);
        *(undefined4 *)(this + 0x23c) = 0;
        *(undefined4 *)(this + 0x238) = 0;
        psVar35 = (string *)0x0;
        pcVar32 = (char *)param_1;
        psVar7 = extraout_ECX_00;
        (**(code **)(*(int *)this + 0x4c))(this,param_1,0,extraout_ECX_00);
        *(undefined4 *)(this + 0x23c) = uVar19;
        *(undefined4 *)(this + 0x238) = uVar4;
      }
      if (this[0x268] == (BFSoldier)0x0) {
        local_18c = 0;
        piVar14 = *(int **)(this + 0x274);
        if (0 < piVar14[1]) {
          iVar8 = 0;
          do {
            puVar15 = (undefined4 *)(**(int **)(this + 0x270) + iVar8 + 0x48);
            puVar27 = (undefined4 *)(iVar8 + *piVar14 + 0x48);
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar27 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar27 = puVar27 + 1;
            }
            local_18c = local_18c + 1;
            piVar14 = *(int **)(this + 0x274);
            iVar8 = iVar8 + 0xe8;
          } while (local_18c < piVar14[1]);
        }
      }
      else {
        iVar8 = 1;
        pAVar25 = (AnimationStateMachineInstance *)(this + 0x294);
        do {
          anim::AnimationStateMachineInstance::forceUpdateAnimations
                    (pAVar25,*(Skeleton **)(this + 0x274),0,0x1000a);
          iVar8 = iVar8 + -1;
          pAVar25 = pAVar25 + 0x44;
        } while (-1 < iVar8);
        psVar7 = (string *)&rotate90aroundX;
        pfVar16 = local_10c;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar16 = *(float *)psVar7;
          psVar7 = psVar7 + 4;
          pfVar16 = pfVar16 + 1;
        }
        pcVar32 = (char *)local_10c;
        local_d8 = *(float *)(iVar12 + 0x158);
        psVar35 = (string *)0xffffffff;
        anim::Skeleton::transform(*(Skeleton **)(this + 0x274),(Mat4 *)pcVar32,-1);
      }
    }
  }
  fVar31 = _DAT_086648ec;
  if (*(int *)(this + 0x50) == 0) {
    fVar1 = *(float *)(this + 0x20c);
    if ((byte)(fVar1 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      fVar2 = *(float *)(this + 0x208);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(this + 0x210);
        *(float *)(this + 0x210) = fVar1 - param_1;
        if (fVar1 - param_1 < 0.0) {
          *(undefined4 *)(this + 0x210) = 0;
          *(float *)(this + 0x208) = fVar31;
          *(float *)(this + 0x20c) = fVar31;
        }
      }
      else {
        *(float *)(this + 0x208) = fVar1;
        *(undefined4 *)(this + 0x210) = 0x3f800000;
      }
    }
    if (this[0x245] == (BFSoldier)0x0) {
      pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)0x0;
      pBVar11 = this;
      if (((_mWorldTime - *(double *)(this + 0x584) < _DAT_0867c978) &&
          (pBVar11 = (BFSoldier *)(*(ushort *)(this + 0x3e6) & 0x10), (short)pBVar11 == 0)) &&
         ((pBVar11 = (BFSoldier *)
                     anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(this + 0x294)),
          pBVar11 != *(BFSoldier **)(iVar12 + 0x1ec) && (pBVar11 != *(BFSoldier **)(iVar12 + 0x1f0))
          ))) {
        pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_bc;
        puVar15 = (undefined4 *)(**(code **)(*(string **)pBVar3 + 0x38))(pBVar3);
        local_bc = (string *)*puVar15;
        local_b8 = (float)puVar15[1];
        local_b4 = (float)puVar15[2];
        fVar31 = local_b4 * local_b4 + local_b8 * local_b8 + (float)local_bc * (float)local_bc;
        uVar28 = (ushort)(fVar31 < _DAT_08686a04) << 8 |
                 (ushort)(NAN(fVar31) || NAN(_DAT_08686a04)) << 10 |
                 (ushort)(fVar31 == _DAT_08686a04) << 0xe;
        pBVar11 = (BFSoldier *)CONCAT22((short)((uint)local_b4 >> 0x10),uVar28);
        if ((char)(uVar28 >> 8) == '\0') {
          iVar8 = (**(code **)(*(int *)this + 0x40))(this);
          local_cc = *(float *)(iVar8 + 0x20);
          local_c8 = *(float *)(iVar8 + 0x24);
          local_c4 = *(float *)(iVar8 + 0x28);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar24);
          if (local_c4 * local_b4 + local_c8 * local_b8 + local_cc * (float)local_bc <= 0.0) {
            std::string::string((string *)&local_8c,"Lb_ExplosionBackward",(allocator *)&local_3c);
            setAnimationState(this,0,(string *)&local_8c,true);
            LOCK();
            psVar7 = local_8c + -4;
            iVar8 = *(int *)psVar7;
            *(int *)psVar7 = *(int *)psVar7 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
            }
            pcVar32 = "Ub_ExplosionBackward";
          }
          else {
            std::string::string((string *)&local_8c,"Lb_ExplosionForward",(allocator *)&local_3c);
            setAnimationState(this,0,(string *)&local_8c,true);
            LOCK();
            psVar7 = local_8c + -4;
            iVar8 = *(int *)psVar7;
            *(int *)psVar7 = *(int *)psVar7 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
            }
            pcVar32 = "Ub_ExplosionForward";
          }
          pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_8c;
          std::string::string((string *)pBVar24,pcVar32,(allocator *)&local_3c);
          setAnimationState(this,1,(string *)pBVar24,true);
          LOCK();
          psVar7 = local_8c + -4;
          pBVar11 = *(BFSoldier **)psVar7;
          *(int *)psVar7 = *(int *)psVar7 + -1;
          UNLOCK();
          if ((int)pBVar11 < 1) {
            pBVar24 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c;
            pBVar11 = (BFSoldier *)std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
          }
        }
      }
      fVar31 = param_1;
      pBVar36 = pBVar11;
      updateSwimming((float)this);
      iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + 0x294));
      uVar28 = *(ushort *)(this + 0x3e6);
      uVar21 = uVar28 & 0xdfff;
      *(ushort *)(this + 0x3e6) = uVar21;
      if ((uVar28 & 0x10) == 0) {
        pBVar23 = this;
        if (iVar8 == *(int *)(iVar12 + 0x1e4)) {
          *(ushort *)(this + 0x3e6) = uVar21 | 0x2000;
          piVar13 = (int *)0x0;
          local_bc = (string *)**(undefined4 **)(this + 0x3f0);
          piVar14 = *(int **)(local_bc + 8);
          if (piVar14 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar14 + 8))
                                       (piVar14,IID_ICompositeObject,local_bc,local_bc);
          }
          if (piVar13 != (int *)0x0) {
            iVar8 = (**(code **)(*piVar13 + 0x40))(piVar13);
            local_b4 = *(float *)(iVar12 + 0x2e8);
            local_bc = (string *)(*(float *)(iVar8 + 0x20) * local_b4);
            local_b8 = *(float *)(iVar8 + 0x24) * local_b4;
            local_b4 = local_b4 * *(float *)(iVar8 + 0x28);
            if (0.0 < local_b8) {
              local_b8 = 0.0;
            }
            if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
              DAT_08770e94 = 0.0;
              DAT_08770e98 = 0.0;
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
            }
            local_cc = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
            local_c8 = DAT_08770e94;
            local_c4 = DAT_08770e98;
            (**(code **)(*(string **)pBVar3 + 0x6c))(pBVar3,&local_cc,&local_bc,pBVar24);
            pBVar23 = pBVar3;
          }
        }
      }
      else {
        pBVar23 = (BFSoldier *)&local_bc;
        iVar8 = (**(code **)(*(int *)this + 0x40))(this,fVar31,pBVar11,pBVar36);
        local_b4 = *(float *)(iVar12 + 0x2e8);
        local_bc = (string *)(*(float *)(iVar8 + 0x20) * local_b4);
        local_b8 = *(float *)(iVar8 + 0x24) * local_b4;
        local_b4 = local_b4 * *(float *)(iVar8 + 0x28);
        if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
          DAT_08770e94 = 0.0;
          DAT_08770e98 = 0.0;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
        }
        local_cc = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
        local_c8 = DAT_08770e94;
        local_c4 = DAT_08770e98;
        (**(code **)(*(string **)pBVar3 + 0x6c))(pBVar3,&local_cc,pBVar23,DAT_08770e98);
      }
      this_00 = *(EventLogger **)(bf::setup + 0x410);
      iVar12 = bf::Setup::getStatsRecorder(bf::setup);
      if ((this_00 == (EventLogger *)0x0) && (iVar12 == 0)) {
        fVar31 = *(float *)(this + 0x590);
      }
      else {
        piVar13 = (int *)(**(code **)(*(int *)this + 0xec))
                                   (this,*(undefined4 *)(this + 0x3b8),pBVar23,pBVar23);
        iVar12 = (**(code **)(*piVar13 + 8))(piVar13,IID_IItemObject);
        piVar14 = (int *)0x0;
        if (iVar12 != 0) {
          piVar14 = piVar13;
        }
        if (*(float *)(this + 0x594) < 0.0) {
          fVar31 = *(float *)(this + 0x590);
        }
        else {
          fVar31 = *(float *)(this + 0x590);
          if (*(float *)(this + 0x594) < fVar31) {
            if (this_00 != (EventLogger *)0x0) {
              std::string::string((string *)&local_bc,"endMedPack",(allocator *)&local_cc);
              bf::EventLogger::beginEvent(this_00,(string *)&local_bc,*(IPlayer **)(this + 1000));
              LOCK();
              psVar7 = local_bc + -4;
              iVar12 = *(int *)psVar7;
              *(int *)psVar7 = *(int *)psVar7 + -1;
              UNLOCK();
              psVar7 = local_bc;
              if (iVar12 < 1) {
                psVar7 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
              }
              if (piVar14 != (int *)0x0) {
                paVar34 = (allocator *)&local_cc;
                pcVar32 = "medpack_status";
                std::string::string((string *)&local_bc,"medpack_status",paVar34);
                piVar13 = (int *)(**(code **)(*piVar14 + 0xfc))(piVar14,pcVar32,paVar34,psVar7);
                bf::EventLogger::addEventParam(this_00,(string *)&local_bc,*piVar13);
                LOCK();
                psVar7 = local_bc + -4;
                iVar12 = *(int *)psVar7;
                *(int *)psVar7 = *(int *)psVar7 + -1;
                UNLOCK();
                if (iVar12 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
                }
              }
              bf::EventLogger::endEvent(this_00);
              fVar31 = *(float *)(this + 0x590);
            }
            *(undefined4 *)(this + 0x594) = 0xbf800000;
          }
        }
        if ((0.0 <= *(float *)(this + 0x598)) && (*(float *)(this + 0x598) < fVar31)) {
          if (this_00 != (EventLogger *)0x0) {
            std::string::string((string *)&local_bc,"endRepair",(allocator *)&local_cc);
            bf::EventLogger::beginEvent(this_00,(string *)&local_bc,*(IPlayer **)(this + 1000));
            LOCK();
            psVar7 = local_bc + -4;
            iVar12 = *(int *)psVar7;
            *(int *)psVar7 = *(int *)psVar7 + -1;
            UNLOCK();
            psVar7 = local_bc;
            if (iVar12 < 1) {
              psVar7 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
            }
            if (piVar14 != (int *)0x0) {
              paVar34 = (allocator *)&local_cc;
              pcVar32 = "repair_status";
              std::string::string((string *)&local_bc,"repair_status",paVar34);
              piVar14 = (int *)(**(code **)(*piVar14 + 0xfc))(piVar14,pcVar32,paVar34,psVar7);
              bf::EventLogger::addEventParam(this_00,(string *)&local_bc,*piVar14);
              LOCK();
              psVar7 = local_bc + -4;
              iVar12 = *(int *)psVar7;
              *(int *)psVar7 = *(int *)psVar7 + -1;
              UNLOCK();
              if (iVar12 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
              }
            }
            bf::EventLogger::endEvent(this_00);
            fVar31 = *(float *)(this + 0x590);
          }
          *(undefined4 *)(this + 0x598) = 0xbf800000;
        }
      }
      *(float *)(this + 0x590) = fVar31 + param_1;
    }
    else {
      iVar8 = (**(code **)(**(int **)(this + 100) + 0x78))
                        (*(int **)(this + 100),pcVar32,psVar35,psVar7);
      local_88 = *(float *)(iVar8 + 4);
      local_8c = (string *)0x0;
      local_84 = 0.0;
      (**(code **)(**(int **)(this + 100) + 0x74))(*(int **)(this + 100),&local_8c);
      local_8c = (string *)0x0;
      local_88 = 0.0;
      local_84 = 0.0;
      (**(code **)(*(string **)pBVar3 + 0x44))(pBVar3,&local_8c);
      pfVar16 = (float *)(**(code **)(*(string **)pBVar3 + 0x20))(pBVar3);
      pfVar26 = local_10c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar26 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        pfVar26 = pfVar26 + 1;
      }
      local_38 = *(float *)(this + 0x3d4) - local_f8;
      local_3c = (string *)(*(float *)(this + 0x3d0) - local_fc);
      local_34 = *(float *)(this + 0x3d8) - local_f4;
      local_88 = local_38 * _DAT_08674bb0;
      local_8c = (string *)((float)local_3c * _DAT_08674bb0);
      local_84 = _DAT_08674bb0 * local_34;
      local_fc = local_fc + (float)local_8c;
      local_f8 = local_88 + local_f8;
      local_f4 = local_84 + local_f4;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_10c,
                 (BaseVector3 *)&local_fc,(BaseVector3 *)&local_ec);
      (**(code **)(*(string **)pBVar3 + 0x24))
                (pBVar3,(BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_10c);
      cVar6 = (**(code **)(*(string **)pBVar3 + 0xbc))(pBVar3);
      if (((cVar6 == '\0') &&
          (iVar8 = (**(code **)(*(string **)pBVar3 + 0x38))(pBVar3),
          (*(ushort *)(this + 0x3e6) & 0x10) != 0)) &&
         (ABS(*(float *)(iVar8 + 4)) < (float)_DAT_08674630)) {
        setIsParachuting(false);
      }
      local_8c = (string *)0x0;
      local_88 = 0.0;
      local_84 = 0.0;
      (**(code **)(*(string **)pBVar3 + 0x44))(pBVar3,&local_8c,0,0);
      if ((((*(ushort *)(this + 0x3e6) & 0x10) == 0) &&
          (iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                             ((AnimationStateMachineInstance *)(this + 0x294)),
          iVar8 != *(int *)(iVar12 + 0x1ec))) && (iVar8 != *(int *)(iVar12 + 0x1f0))) {
        pfVar16 = (float *)(**(code **)(*(string **)pBVar3 + 0x38))(pBVar3);
        local_8c = (string *)*pfVar16;
        local_88 = pfVar16[1];
        local_84 = pfVar16[2];
        if (_DAT_08686a04 <
            local_84 * local_84 + local_88 * local_88 + (float)local_8c * (float)local_8c) {
          iVar12 = (**(code **)(*(int *)this + 0x40))(this);
          local_3c = *(string **)(iVar12 + 0x20);
          local_38 = *(float *)(iVar12 + 0x24);
          local_34 = *(float *)(iVar12 + 0x28);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_8c);
          if (local_34 * local_84 + local_38 * local_88 + (float)local_3c * (float)local_8c <= 0.0)
          {
            paVar34 = (allocator *)&local_cc;
            std::string::string((string *)&local_bc,"Lb_ExplosionBackward",paVar34);
            setAnimationState(this,0,(string *)&local_bc,true);
            LOCK();
            psVar7 = local_bc + -4;
            iVar12 = *(int *)psVar7;
            *(int *)psVar7 = *(int *)psVar7 + -1;
            UNLOCK();
            psVar7 = local_bc;
            if (iVar12 < 1) {
              psVar7 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
            }
            pcVar32 = "Ub_ExplosionBackward";
            std::string::string((string *)&local_bc,"Ub_ExplosionBackward",paVar34);
            setAnimationState(this,1,(string *)&local_bc,true);
            LOCK();
            psVar35 = local_bc + -4;
            psVar9 = *(string **)psVar35;
            *(int *)psVar35 = *(int *)psVar35 + -1;
            UNLOCK();
            if ((int)psVar9 < 1) {
              pcVar32 = (char *)&local_2c;
              psVar7 = psVar9;
              std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
              paVar34 = (allocator *)psVar9;
            }
            local_8c = (string *)((uint)local_8c ^ 0x80000000);
            local_88 = -local_88;
            local_84 = -local_84;
          }
          else {
            psVar35 = (string *)&local_2c;
            std::string::string(psVar35,"Lb_ExplosionForward",(allocator *)&local_cc);
            psVar9 = (string *)&local_bc;
            setAnimationState(this,0,psVar35,true);
            LOCK();
            psVar7 = local_2c + -4;
            iVar12 = *(int *)psVar7;
            *(int *)psVar7 = *(int *)psVar7 + -1;
            UNLOCK();
            psVar7 = local_2c;
            if (iVar12 < 1) {
              psVar7 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
            }
            paVar34 = (allocator *)&local_cc;
            pcVar32 = "Ub_ExplosionForward";
            std::string::string(psVar9,"Ub_ExplosionForward",paVar34);
            setAnimationState(this,1,psVar9,true);
            LOCK();
            psVar22 = local_bc + -4;
            iVar12 = *(int *)psVar22;
            *(int *)psVar22 = *(int *)psVar22 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              psVar7 = psVar9;
              std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
              pcVar32 = (char *)psVar35;
              paVar34 = (allocator *)psVar9;
            }
          }
          pfVar16 = (float *)(**(code **)(*(int *)this + 0x40))(this,pcVar32,paVar34,psVar7);
          pfVar26 = local_7c;
          for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
            *pfVar26 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            pfVar26 = pfVar26 + 1;
          }
          local_5c = local_8c;
          local_58 = local_88;
          local_54 = local_84;
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_7c,
                     (BaseVector3 *)&local_6c,(BaseVector3 *)&local_5c);
          (**(code **)(*(int *)this + 0x44))
                    (this,(BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_7c);
        }
      }
      updateSwimming((float)this);
    }
  }
  return;
}

