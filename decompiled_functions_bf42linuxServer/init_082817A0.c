// Original: init
// Cleaned: init
// Address: 0x082817A0


/* dice::ref2::world::BFSoldierTemplate::init() */

int __thiscall dice::ref2::world::BFSoldierTemplate::init(BFSoldierTemplate *this,EVP_PKEY_CTX *ctx)

{
  short sVar1;
  BoneManager *pBVar2;
  int iVar3;
  string *psVar4;
  undefined4 uVar5;
  BFSoldierTemplate *pBVar6;
  ostream *this_00;
  int iVar7;
  int *piVar8;
  allocator *paVar9;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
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
  ulong uVar10;
  char *this_01;
  undefined1 *puVar11;
  allocator *paVar12;
  int local_15c [4];
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  pBVar6 = this;
  if (*(int *)(this + 0x2a0) == -1) {
    std::string::string((string *)local_2c,"Bip01 Spine",local_3c);
    psVar4 = (string *)local_2c;
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar1 = anim::BoneManager::getBoneNameIndex(pBVar2,psVar4);
    sVar1 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x284),sVar1);
    *(int *)(this + 0x288) = (int)sVar1;
    LOCK();
    piVar8 = (int *)(local_2c[0] + -4);
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar3 = local_2c[0];
    if (iVar7 < 1) {
      iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (*(int *)(this + 0x288) == -1) {
      std::string::string((string *)local_4c,"",local_3c);
      paVar9 = local_14c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_2c,"",paVar9);
      Debug::Debug(local_13c,4,local_2c,0,local_4c,puVar11,paVar9,iVar3);
      std::operator<<(local_12c,"Bip01 Spine1 not found");
      Debug::~Debug(local_13c);
      LOCK();
      piVar8 = (int *)(local_2c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    std::string::string((string *)local_15c,"Bip01 Head",local_14c);
    psVar4 = (string *)local_15c;
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar1 = anim::BoneManager::getBoneNameIndex(pBVar2,psVar4);
    sVar1 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x284),sVar1);
    *(int *)(this + 0x290) = (int)sVar1;
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    if (*(int *)(this + 0x290) == -1) {
      std::string::string((string *)local_15c,"",local_14c);
      paVar9 = local_3c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_4c,"",paVar9);
      Debug::Debug(local_13c,4,local_4c,0,local_15c,puVar11,paVar9,iVar7);
      std::operator<<(local_12c,"Bip01 Head not found");
      Debug::~Debug(local_13c);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
    this_01 = "Bip01 R Hand";
    std::string::string((string *)local_15c,"Bip01 R Hand",local_14c);
    psVar4 = (string *)local_15c;
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar1 = anim::BoneManager::getBoneNameIndex(pBVar2,psVar4);
    sVar1 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x284),sVar1);
    *(int *)(this + 0x28c) = (int)sVar1;
    paVar9 = (allocator *)(local_15c[0] + -0xc);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      iVar7 = std::string::_Rep::_M_destroy(paVar9);
      paVar9 = extraout_ECX_11;
    }
    if (*(int *)(this + 0x28c) == -1) {
      std::string::string((string *)local_15c,"",local_14c);
      paVar9 = local_3c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_4c,"",paVar9);
      Debug::Debug(local_13c,4,local_4c,0,local_15c,puVar11,paVar9,iVar7);
      std::operator<<(local_12c,"Bip01 R Hand not found");
      Debug::~Debug(local_13c);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      paVar9 = (allocator *)*piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if ((int)paVar9 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        paVar9 = extraout_ECX_10;
      }
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        paVar9 = extraout_ECX_09;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"ExpPackProjectile",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    paVar9 = (allocator *)*piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar7 = local_15c[0];
    if ((int)paVar9 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      paVar9 = extraout_ECX_08;
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      this_01 = (char *)local_4c;
      std::string::string((string *)this_01,"ExpPackProjectile",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,iVar7);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2a0) = uVar5;
      paVar9 = (allocator *)(local_4c[0] + -0xc);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = extraout_ECX_07;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"ExpPack",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    paVar9 = (allocator *)*piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar7 = local_15c[0];
    if ((int)paVar9 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      paVar9 = extraout_ECX_06;
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      this_01 = (char *)local_4c;
      std::string::string((string *)this_01,"ExpPack",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,iVar7);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2a4) = uVar5;
      paVar9 = (allocator *)(local_4c[0] + -0xc);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = extraout_ECX_05;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"Detonator",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    paVar9 = (allocator *)*piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar7 = local_15c[0];
    if ((int)paVar9 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      paVar9 = extraout_ECX_04;
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      this_01 = (char *)local_4c;
      std::string::string((string *)this_01,"Detonator",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,iVar7);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2a8) = uVar5;
      paVar9 = (allocator *)(local_4c[0] + -0xc);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = extraout_ECX_03;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"MedPack",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    paVar9 = (allocator *)*piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar7 = local_15c[0];
    if ((int)paVar9 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      paVar9 = extraout_ECX_02;
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      this_01 = (char *)local_4c;
      std::string::string((string *)this_01,"MedPack",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,iVar7);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2ac) = uVar5;
      paVar9 = (allocator *)(local_4c[0] + -0xc);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = extraout_ECX_01;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"RepairPack",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    paVar9 = (allocator *)*piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    iVar7 = local_15c[0];
    if ((int)paVar9 < 1) {
      iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      paVar9 = extraout_ECX_00;
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      this_01 = (char *)local_4c;
      std::string::string((string *)this_01,"RepairPack",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,iVar7);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2b0) = uVar5;
      paVar9 = (allocator *)(local_4c[0] + -0xc);
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = extraout_ECX;
      }
    }
    paVar12 = local_14c;
    std::string::string((string *)local_15c,"LandmineProjectile",paVar12);
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))
                      (objectTemplateManager,local_15c,paVar12,paVar9);
    LOCK();
    piVar8 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    if (iVar3 != 0) {
      paVar9 = local_3c;
      std::string::string((string *)local_4c,"LandmineProjectile",paVar9);
      piVar8 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,local_4c,paVar9,this_01);
      uVar5 = (**(code **)(*piVar8 + 0x1c))(piVar8);
      *(undefined4 *)(this + 0x2b4) = uVar5;
      LOCK();
      piVar8 = (int *)(local_4c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
    }
    psVar4 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
    pBVar6 = (BFSoldierTemplate *)0x0;
    if (psVar4 != (string *)0x0) {
      std::string::string((string *)local_15c,"Lb_ExplosionForward",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1ec) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_ExplosionBackward",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1f0) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_ParachuteFall",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1e4) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_ParachuteFall",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1e8) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_StrafeLeft",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1d0) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_StrafeRight",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1d4) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_SitInVehicle",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x294) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_SitInVehicle",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x298) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_StandInVehicle",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x29c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"StopClimbing",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1d8) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_ClimbLadderExit",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1dc) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_ClimbLadderEnd1",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1e0) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"BigExplosion",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 500) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"FireMachineGunShake",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1f8) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"HitShake",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x1fc) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"DieShake",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x200) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_HitLie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x204) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_HitChestCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x208) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_HitBackCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x20c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_HitChestCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x210) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_HitBackCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x214) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_HitChestStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x218) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_HitBackStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x21c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_HitChestStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x220) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_HitBackStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x224) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieLie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x228) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieLie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x22c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieChestCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x230) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieBackCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x234) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieChestCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x238) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieBackCrouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x23c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieChestStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x240) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieBackStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x244) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieChestStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x248) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieBackStand",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x24c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_ParachuteDie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x250) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_ParachuteDie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x254) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieSwim",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 600) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieSwim",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x25c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieSlow",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x260) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieSlow",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x264) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieHead",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x268) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieHead",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x26c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Lb_DieByVehicle",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x270) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_DieByVehicle",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x274) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      uVar10 = 0;
      do {
        if (*(int *)(this + uVar10 * 4 + 0x228) == -1) {
          std::string::string((string *)local_15c,"",local_14c);
          paVar9 = local_3c;
          puVar11 = &DAT_08663f96;
          std::string::string((string *)local_4c,"",paVar9);
          Debug::Debug(local_13c,4,local_4c,0,local_15c,puVar11,paVar9,iVar7);
          this_00 = std::operator<<(local_12c,"die state not found nr:");
          if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
            std::ostream::operator<<(this_00,uVar10);
          }
          else {
            std::ostream::operator<<(this_00,uVar10);
          }
          Debug::~Debug(local_13c);
          LOCK();
          piVar8 = (int *)(local_4c[0] + -4);
          iVar7 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          LOCK();
          piVar8 = (int *)(local_15c[0] + -4);
          iVar7 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < 0x14);
      std::string::string((string *)local_15c,"Ub_Crouch",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x27c) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_StandAim",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x278) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar7 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::string::string((string *)local_15c,"Ub_Lie",local_14c);
      uVar5 = anim::AnimationStateMachine::findState(psVar4,SUB41(local_15c,0));
      *(undefined4 *)(this + 0x280) = uVar5;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      pBVar6 = (BFSoldierTemplate *)*piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if ((int)pBVar6 < 1) {
        pBVar6 = (BFSoldierTemplate *)
                 std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  return (int)pBVar6;
}

