// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x0827E2D0


/* dice::ref2::world::BFSoldier::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::BFSoldier::handleMessage(BFSoldier *this,int param_2,FireArms *param_3)

{
  uint *puVar1;
  AnimationStateMachineInstance *this_00;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  FireArms *pFVar6;
  int *piVar7;
  undefined4 uVar8;
  FireArms *this_01;
  undefined4 *puVar9;
  FireArms *pFVar10;
  int *piVar11;
  FireArms *pFVar12;
  int iVar13;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *paVar14;
  undefined4 extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  allocator *extraout_ECX_06;
  allocator *extraout_ECX_07;
  allocator *extraout_ECX_08;
  allocator *extraout_ECX_09;
  allocator *extraout_ECX_10;
  allocator *extraout_ECX_11;
  allocator *extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  allocator *extraout_ECX_15;
  allocator *extraout_ECX_16;
  allocator *extraout_ECX_17;
  allocator *extraout_ECX_18;
  allocator *extraout_ECX_19;
  allocator *extraout_ECX_20;
  allocator *extraout_ECX_21;
  allocator *extraout_ECX_22;
  allocator *extraout_ECX_23;
  allocator *extraout_ECX_24;
  allocator *extraout_ECX_25;
  allocator *extraout_ECX_26;
  allocator *extraout_ECX_27;
  allocator *extraout_ECX_28;
  allocator *extraout_ECX_29;
  allocator *extraout_ECX_30;
  allocator *extraout_ECX_31;
  longdouble lVar15;
  char *pcVar16;
  float local_178;
  float local_174;
  float local_170;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  if (param_2 == 0x15) {
    Bundle::handleMessage((Bundle *)this,0x15,param_3,0x15);
    return;
  }
  if (this[0x245] != (BFSoldier)0x0) {
    return;
  }
  pFVar6 = *(FireArms **)(this + 0x4c);
  if (param_2 == 0x12) {
    iVar13 = anim::AnimationStateMachineInstance::getCurrentState
                       ((AnimationStateMachineInstance *)(this + 0x294));
    if (*(int *)(pFVar6 + 0x1e4) != iVar13) {
      return;
    }
    setIsParachuting(SUB41(iVar13,0));
    return;
  }
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
  if ((uVar5 & 2) != 0) {
    return;
  }
  pFVar12 = (FireArms *)(param_2 - 6);
  *(undefined4 *)(this + 0x20c) = 0xbf800000;
  *(undefined4 *)(this + 0x204) = 0xbf800000;
  bVar2 = false;
  bVar3 = false;
  paVar14 = extraout_ECX;
  pFVar10 = pFVar6;
  switch(pFVar12) {
  case (FireArms *)0x0:
    bVar2 = true;
    this_01 = (FireArms *)
              (**(code **)(*(int *)this + 0xec))
                        (this,*(undefined4 *)(this + 0x3b8),extraout_ECX,extraout_ECX);
    pFVar12 = (FireArms *)0x0;
    paVar14 = extraout_ECX_06;
    if (this_01 == (FireArms *)0x0) goto LAB_0827e378;
    if ((*(uint *)(this_01 + 4) & 1) != 0) {
      return;
    }
    pFVar12 = (FireArms *)
              (**(code **)(**(int **)(this_01 + 0x4c) + 0x1c))(*(int **)(this_01 + 0x4c));
    if (pFVar12 == *(FireArms **)(pFVar6 + 0x2a8)) {
      pFVar12 = (FireArms *)FireArms::isReadyToUseFire(this_01);
      paVar14 = extraout_ECX_12;
      if ((char)pFVar12 != '\0') {
        pFVar10 = (FireArms *)(**(code **)(*(int *)this + 0xec))(this,4,pFVar12,pFVar12);
        uVar8 = extraout_ECX_13;
        if ((pFVar10 == (FireArms *)0x0) ||
           (iVar13 = (**(code **)(**(int **)(pFVar10 + 0x4c) + 0x1c))(*(int **)(pFVar10 + 0x4c)),
           uVar8 = extraout_ECX_14, iVar13 != *(int *)(pFVar6 + 0x2a4))) {
          formatString((ref2 *)local_2c,"ExpPack NotFound!",uVar8,uVar8);
          std::string::string((string *)local_12c,"",local_13c);
          std::string::string((string *)local_14c,"",local_15c);
          Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c);
          std::operator<<(local_10c,(string *)local_2c);
          pFVar10 = (FireArms *)0xffffffff;
          Debug::~Debug(local_11c);
          LOCK();
          piVar7 = (int *)(local_14c[0] + -4);
          iVar13 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar13 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_12c[0] + -4);
          iVar13 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar13 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
          }
          paVar14 = (allocator *)(local_2c[0] + -0xc);
          LOCK();
          puVar1 = (uint *)(local_2c[0] + -4);
          pFVar12 = (FireArms *)*puVar1;
          *puVar1 = *puVar1 - 1;
          UNLOCK();
          if ((int)pFVar12 < 1) {
            pFVar12 = (FireArms *)std::string::_Rep::_M_destroy(paVar14);
            paVar14 = extraout_ECX_15;
          }
        }
        else {
          pFVar12 = (FireArms *)FireArms::detonateProjectiles(pFVar10);
          paVar14 = extraout_ECX_16;
        }
      }
      goto LAB_0827e378;
    }
    if (pFVar12 == *(FireArms **)(pFVar6 + 0x2ac)) {
      pFVar6 = *(FireArms **)(this_01 + 0x4c);
      puVar9 = (undefined4 *)(**(code **)(*(int *)this_01 + 0x100))(this_01);
      pFVar12 = (FireArms *)(int)ROUND(*(float *)(pFVar6 + 0x23c));
      paVar14 = extraout_ECX_10;
      pFVar10 = pFVar6;
      if (*(int *)*puVar9 <= (int)pFVar12) goto LAB_0827e378;
      pFVar12 = (FireArms *)useMedPack(this);
      paVar14 = extraout_ECX_11;
    }
    else {
      paVar14 = extraout_ECX_07;
      if (pFVar12 != *(FireArms **)(pFVar6 + 0x2b0)) goto LAB_0827e378;
      pFVar6 = *(FireArms **)(this_01 + 0x4c);
      puVar9 = (undefined4 *)(**(code **)(*(int *)this_01 + 0x100))(this_01);
      pFVar12 = (FireArms *)(int)ROUND(*(float *)(pFVar6 + 0x23c));
      paVar14 = extraout_ECX_08;
      pFVar10 = pFVar6;
      if (*(int *)*puVar9 <= (int)pFVar12) goto LAB_0827e378;
      pFVar12 = (FireArms *)useRepairPack(this);
      paVar14 = extraout_ECX_09;
    }
    pFVar10 = pFVar6;
    if ((char)pFVar12 != '\0') goto LAB_0827e378;
    goto LAB_0827e7a0;
  case (FireArms *)0x1:
    bVar2 = true;
    piVar7 = (int *)(**(code **)(*(int *)this + 0xec))
                              (this,*(undefined4 *)(this + 0x3b8),extraout_ECX,extraout_ECX);
    pFVar12 = (FireArms *)0x0;
    paVar14 = extraout_ECX_17;
    if (piVar7 == (int *)0x0) goto LAB_0827e378;
    uVar5 = piVar7[1] & 1;
    if ((char)uVar5 != '\0') {
      return;
    }
    piVar11 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IItemObject,uVar5,uVar5);
    pFVar12 = (FireArms *)(**(code **)(*piVar11 + 0x30))(piVar11);
    paVar14 = extraout_ECX_18;
    if ((char)pFVar12 == '\0') goto LAB_0827e378;
    pFVar12 = (FireArms *)(**(code **)(*(int *)piVar7[0x13] + 0x1c))((int *)piVar7[0x13]);
    if (pFVar12 != *(FireArms **)(pFVar6 + 0x2a4)) {
      pFVar12 = (FireArms *)(**(code **)(*(int *)piVar7[0x13] + 0x1c))((int *)piVar7[0x13]);
      paVar14 = extraout_ECX_20;
      if (pFVar12 == *(FireArms **)(pFVar6 + 0x2a8)) {
        param_2 = 0xd;
        pFVar12 = (FireArms *)(**(code **)(*(int *)this + 0x9c))(this,0xd,param_3,extraout_ECX_20);
        bVar2 = false;
        paVar14 = extraout_ECX_21;
      }
      goto LAB_0827e378;
    }
    bVar3 = true;
    paVar14 = extraout_ECX_19;
LAB_0827e7a0:
    bVar2 = false;
    pFVar10 = pFVar6;
    goto LAB_0827e378;
  case (FireArms *)0x2:
  case (FireArms *)0x3:
    bVar2 = true;
    goto LAB_0827e378;
  case (FireArms *)0x4:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_00;
    if (((char)pFVar12 == '\0') || (*(int *)(this + 0x544) != 0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 1;
    break;
  case (FireArms *)0x5:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_22;
    if (((char)pFVar12 == '\0') ||
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 != (FireArms *)0x0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 2;
    pFVar12 = (FireArms *)0x0;
    break;
  case (FireArms *)0x6:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_23;
    if (((char)pFVar12 == '\0') ||
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 != (FireArms *)0x0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 3;
    pFVar12 = (FireArms *)0x0;
    break;
  case (FireArms *)0x7:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_24;
    if (((char)pFVar12 != '\0') &&
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 == (FireArms *)0x0)) {
      (**(code **)(*(int *)this + 0x100))(this,4,extraout_ECX_24,extraout_ECX_24);
      iVar13 = (**(code **)(*(int *)this + 0xec))(this,*(undefined4 *)(this + 0x3b8));
      pFVar12 = (FireArms *)0x0;
      paVar14 = extraout_ECX_25;
      if ((iVar13 != 0) &&
         (pFVar12 = (FireArms *)
                    (**(code **)(**(int **)(iVar13 + 0x4c) + 0x1c))(*(int **)(iVar13 + 0x4c)),
         paVar14 = extraout_ECX_26, pFVar12 != *(FireArms **)(pFVar6 + 0x2a4))) {
        bVar3 = true;
      }
    }
    goto LAB_0827e378;
  case (FireArms *)0x8:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_27;
    if (((char)pFVar12 == '\0') || (*(int *)(this + 0x544) != 0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 5;
    break;
  case (FireArms *)0x9:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_28;
    if (((char)pFVar12 == '\0') ||
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 != (FireArms *)0x0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 6;
    pFVar12 = (FireArms *)0x0;
    break;
  case (FireArms *)0xa:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_29;
    if (((char)pFVar12 == '\0') ||
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 != (FireArms *)0x0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 7;
    pFVar12 = (FireArms *)0x0;
    break;
  case (FireArms *)0xb:
    pFVar12 = (FireArms *)isNotFireingOrHaveRecoil(this);
    paVar14 = extraout_ECX_30;
    if (((char)pFVar12 == '\0') ||
       (pFVar12 = *(FireArms **)(this + 0x544), pFVar12 != (FireArms *)0x0)) goto LAB_0827e378;
    iVar13 = *(int *)this;
    uVar8 = 8;
    pFVar12 = pFVar6;
    break;
  default:
    pFVar12 = (FireArms *)Bundle::handleMessage((Bundle *)this,param_2,param_3,pFVar12);
    paVar14 = extraout_ECX_31;
    pFVar10 = param_3;
    goto LAB_0827e378;
  case (FireArms *)0x10:
    *(undefined4 *)(this + 0x580) = 0;
    goto LAB_0827e378;
  }
  pFVar12 = (FireArms *)(**(code **)(iVar13 + 0x100))(this,uVar8,pFVar12,pFVar12);
  paVar14 = extraout_ECX_05;
LAB_0827e378:
  if (bVar2) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0xec))
                              (this,*(undefined4 *)(this + 0x3b8),paVar14,paVar14);
    pFVar12 = (FireArms *)0x0;
    paVar14 = extraout_ECX_03;
    if ((piVar7 != (int *)0x0) &&
       (pFVar12 = (FireArms *)((*(byte *)(piVar7 + 1) ^ 1) & 1), (char)pFVar12 != '\0')) {
      pFVar12 = (FireArms *)(**(code **)(*piVar7 + 0x9c))(piVar7,param_2,param_3,pFVar10);
      paVar14 = extraout_ECX_04;
    }
  }
  if (bVar3) {
    pFVar12 = (FireArms *)(**(code **)(*(int *)this + 0x100))(this,0xb,pFVar10,pFVar10);
    paVar14 = extraout_ECX_02;
  }
  if (param_2 == 8) {
    pFVar6 = (FireArms *)
             (**(code **)(*(int *)this + 0xec))(this,*(undefined4 *)(this + 0x3b8),paVar14,paVar14);
    if (pFVar6 == (FireArms *)0x0) {
      return;
    }
    if (this[0x268] == (BFSoldier)0x0) {
      return;
    }
    cVar4 = FireArms::startedEjecting(pFVar6);
    if (cVar4 == '\0') {
      return;
    }
    uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
    if ((uVar5 & 0x40) == 0) {
      pcVar16 = "Ub_StandEjectClip";
    }
    else {
      pcVar16 = "Ub_LieEjectClip";
    }
    std::string::string((string *)local_16c,pcVar16,local_15c);
    setAnimationState(this,1,(string *)local_16c,true);
  }
  else {
    if (8 < param_2) {
      if (param_2 != 9) {
        return;
      }
      pFVar6 = (FireArms *)
               (**(code **)(*(int *)this + 0xec))
                         (this,*(undefined4 *)(this + 0x3b8),paVar14,paVar14);
      if (pFVar6 == (FireArms *)0x0) {
        return;
      }
      cVar4 = FireArms::startedReloading(pFVar6);
      if (cVar4 == '\0') {
        return;
      }
      uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags(this_00);
      if ((uVar5 & 0x40) == 0) {
        pcVar16 = "Ub_StandReload";
      }
      else {
        if ((this[0x268] == (BFSoldier)0x0) &&
           (anim::AnimationStateMachineInstance::getCurrentState
                      (this_00,&local_178,&local_174,&local_170),
           (byte)(local_178 < 0.0 | (byte)((ushort)((ushort)NAN(local_178) << 10) >> 8) |
                 (byte)((ushort)((ushort)(local_178 == 0.0) << 0xe) >> 8)) != 0x40)) {
          return;
        }
        pcVar16 = "Ub_LieReload";
      }
      std::string::string((string *)local_16c,pcVar16,local_15c);
      setAnimationState(this,1,(string *)local_16c,true);
      LOCK();
      piVar7 = (int *)(local_16c[0] + -4);
      iVar13 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      *(undefined4 *)(this + 0x290) = 0;
      *(undefined4 *)(this + 0x28c) = 0;
      return;
    }
    if (param_2 != 6) {
      return;
    }
    pFVar6 = (FireArms *)
             (**(code **)(*(int *)this + 0xec))(this,*(undefined4 *)(this + 0x3b8),pFVar12,pFVar12);
    if (pFVar6 == (FireArms *)0x0) {
      return;
    }
    if (this[0x268] == (BFSoldier)0x0) {
      return;
    }
    iVar13 = *(int *)(pFVar6 + 0x4c);
    piVar7 = (int *)(**(code **)(*(int *)pFVar6 + 0x100))(pFVar6);
    lVar15 = (longdouble)FireArms::getTimeToReloadFinished(pFVar6);
    if ((longdouble)0 < lVar15) {
      return;
    }
    if (*(int *)(iVar13 + 0x228) < 1) {
      return;
    }
    if ((piVar7[1] - *piVar7 >> 2 != 0) && (0 < *(int *)*piVar7)) {
      return;
    }
    piVar7 = (int *)(**(code **)(*(int *)pFVar6 + 8))
                              (pFVar6,IID_IAnimatedBundle,extraout_ECX_01,extraout_ECX_01);
    if (piVar7 == (int *)0x0) {
      return;
    }
    uVar8 = (**(code **)(**(int **)(pFVar6 + 0x4c) + 0x14))(*(int **)(pFVar6 + 0x4c));
    std::operator+((char *)local_16c,(string *)"WeaponOutOfAmmo");
    (**(code **)(*piVar7 + 0x14))(piVar7,local_16c,uVar8);
  }
  LOCK();
  piVar7 = (int *)(local_16c[0] + -4);
  iVar13 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar13 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  return;
}

