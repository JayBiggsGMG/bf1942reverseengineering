/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::init
 * Entry: 000dd0c4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::init() */

void __thiscall dice::ref2::world::BFSoldierTemplate::init(BFSoldierTemplate *this)

{
  BoneManager *pBVar2;
  short sVar6;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  longlong lVar1;
  ostream *this_00;
  BFSoldierTemplate *pBVar7;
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
  string asStack_538 [12];
  string asStack_52c [12];
  string asStack_520 [12];
  string asStack_514 [12];
  string asStack_508 [12];
  string asStack_4fc [12];
  string asStack_4f0 [12];
  string asStack_4e4 [12];
  string asStack_4d8 [12];
  string asStack_4cc [12];
  string asStack_4c0 [12];
  string asStack_4b4 [12];
  string asStack_4a8 [12];
  string asStack_49c [12];
  string asStack_490 [12];
  string asStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  string asStack_40c [12];
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  Debug aDStack_280 [32];
  ostream aoStack_260 [120];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (*(int *)(this + 0x2e0) == -1) {
    std::string::string(asStack_5b0,"Bip01 Spine");
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar6 = anim::BoneManager::getBoneNameIndex(pBVar2,asStack_5b0);
    sVar6 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x2c4),sVar6);
    *(int *)(this + 0x2c8) = (int)sVar6;
    std::string::~string(asStack_5b0);
    if (*(int *)(this + 0x2c8) == -1) {
      std::string::string(asStack_5a4,"");
      std::string::string(asStack_598,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_280,4,asStack_5a4,0,asStack_598);
      std::operator<<(aoStack_260,"Bip01 Spine1 not found");
      Debug::~Debug(aDStack_280);
      std::string::~string(asStack_598);
      std::string::~string(asStack_5a4);
    }
    std::string::string(asStack_58c,"Bip01 Head");
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar6 = anim::BoneManager::getBoneNameIndex(pBVar2,asStack_58c);
    sVar6 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x2c4),sVar6);
    *(int *)(this + 0x2d0) = (int)sVar6;
    std::string::~string(asStack_58c);
    if (*(int *)(this + 0x2d0) == -1) {
      std::string::string(asStack_580,"");
      std::string::string(asStack_598,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_580,0,asStack_598);
      std::operator<<(aoStack_1c8,"Bip01 Head not found");
      Debug::~Debug(aDStack_1e8);
      std::string::~string(asStack_598);
      std::string::~string(asStack_580);
    }
    std::string::string(asStack_574,"Bip01 R Hand");
    pBVar2 = (BoneManager *)anim::BoneManager::getInstance();
    sVar6 = anim::BoneManager::getBoneNameIndex(pBVar2,asStack_574);
    sVar6 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x2c4),sVar6);
    *(int *)(this + 0x2cc) = (int)sVar6;
    std::string::~string(asStack_574);
    if (*(int *)(this + 0x2cc) == -1) {
      std::string::string(asStack_568,"");
      std::string::string(asStack_598,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_568,0,asStack_598);
      std::operator<<(aoStack_130,"Bip01 R Hand not found");
      Debug::~Debug(aDStack_150);
      std::string::~string(asStack_598);
      std::string::~string(asStack_568);
    }
    std::string::string(asStack_55c,"ExpPackProjectile");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_55c);
    std::string::~string(asStack_55c);
    if (iVar3 != 0) {
      std::string::string(asStack_550,"ExpPackProjectile");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_550);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2e0) = uVar5;
      std::string::~string(asStack_550);
    }
    std::string::string(asStack_544,"ExpPack");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_544);
    std::string::~string(asStack_544);
    if (iVar3 != 0) {
      std::string::string(asStack_538,"ExpPack");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_538);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2e4) = uVar5;
      std::string::~string(asStack_538);
    }
    std::string::string(asStack_52c,"Detonator");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_52c);
    std::string::~string(asStack_52c);
    if (iVar3 != 0) {
      std::string::string(asStack_520,"Detonator");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_520);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2e8) = uVar5;
      std::string::~string(asStack_520);
    }
    std::string::string(asStack_514,"MedPack");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_514);
    std::string::~string(asStack_514);
    if (iVar3 != 0) {
      std::string::string(asStack_508,"MedPack");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_508);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2ec) = uVar5;
      std::string::~string(asStack_508);
    }
    std::string::string(asStack_4fc,"RepairPack");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_4fc);
    std::string::~string(asStack_4fc);
    if (iVar3 != 0) {
      std::string::string(asStack_4f0,"RepairPack");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_4f0);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2f0) = uVar5;
      std::string::~string(asStack_4f0);
    }
    std::string::string(asStack_4e4,"LandmineProjectile");
    iVar3 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_4e4);
    std::string::~string(asStack_4e4);
    if (iVar3 != 0) {
      std::string::string(asStack_4d8,"LandmineProjectile");
      piVar4 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_4d8);
      uVar5 = (**(code **)(*piVar4 + 0x1c))();
      *(undefined4 *)(this + 0x2f4) = uVar5;
      std::string::~string(asStack_4d8);
    }
    lVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
    if (lVar1 != 0) {
      std::string::string(asStack_4cc,"Lb_ExplosionForward");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_4cc,1);
      *(undefined4 *)(this + 0x22c) = uVar5;
      std::string::~string(asStack_4cc);
      std::string::string(asStack_4c0,"Lb_ExplosionBackward");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_4c0,1);
      *(undefined4 *)(this + 0x230) = uVar5;
      std::string::~string(asStack_4c0);
      std::string::string(asStack_4b4,"Lb_ParachuteFall");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_4b4,1);
      *(undefined4 *)(this + 0x224) = uVar5;
      std::string::~string(asStack_4b4);
      std::string::string(asStack_4a8,"Ub_ParachuteFall");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_4a8,1);
      *(undefined4 *)(this + 0x228) = uVar5;
      std::string::~string(asStack_4a8);
      std::string::string(asStack_49c,"Lb_StrafeLeft");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_49c,1);
      *(undefined4 *)(this + 0x210) = uVar5;
      std::string::~string(asStack_49c);
      std::string::string(asStack_490,"Lb_StrafeRight");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_490,1);
      *(undefined4 *)(this + 0x214) = uVar5;
      std::string::~string(asStack_490);
      std::string::string(asStack_484,"Lb_SitInVehicle");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_484,1);
      *(undefined4 *)(this + 0x2d4) = uVar5;
      std::string::~string(asStack_484);
      std::string::string(asStack_478,"Ub_SitInVehicle");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_478,1);
      *(undefined4 *)(this + 0x2d8) = uVar5;
      std::string::~string(asStack_478);
      std::string::string(asStack_46c,"Lb_StandInVehicle");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_46c,1);
      *(undefined4 *)(this + 0x2dc) = uVar5;
      std::string::~string(asStack_46c);
      std::string::string(asStack_460,"StopClimbing");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_460,1);
      *(undefined4 *)(this + 0x218) = uVar5;
      std::string::~string(asStack_460);
      std::string::string(asStack_454,"Lb_ClimbLadderExit");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_454,1);
      *(undefined4 *)(this + 0x21c) = uVar5;
      std::string::~string(asStack_454);
      std::string::string(asStack_448,"Lb_ClimbLadderEnd1");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_448,1);
      *(undefined4 *)(this + 0x220) = uVar5;
      std::string::~string(asStack_448);
      std::string::string(asStack_43c,"BigExplosion");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_43c,1);
      *(undefined4 *)(this + 0x234) = uVar5;
      std::string::~string(asStack_43c);
      std::string::string(asStack_430,"FireMachineGunShake");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_430,1);
      *(undefined4 *)(this + 0x238) = uVar5;
      std::string::~string(asStack_430);
      std::string::string(asStack_424,"HitShake");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_424,1);
      *(undefined4 *)(this + 0x23c) = uVar5;
      std::string::~string(asStack_424);
      std::string::string(asStack_418,"DieShake");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_418,1);
      *(undefined4 *)(this + 0x240) = uVar5;
      std::string::~string(asStack_418);
      std::string::string(asStack_40c,"Ub_HitLie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_40c,1);
      *(undefined4 *)(this + 0x244) = uVar5;
      std::string::~string(asStack_40c);
      std::string::string(asStack_400,"Lb_HitChestCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_400,1);
      *(undefined4 *)(this + 0x248) = uVar5;
      std::string::~string(asStack_400);
      std::string::string(asStack_3f4,"Lb_HitBackCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3f4,1);
      *(undefined4 *)(this + 0x24c) = uVar5;
      std::string::~string(asStack_3f4);
      std::string::string(asStack_3e8,"Ub_HitChestCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3e8,1);
      *(undefined4 *)(this + 0x250) = uVar5;
      std::string::~string(asStack_3e8);
      std::string::string(asStack_3dc,"Ub_HitBackCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3dc,1);
      *(undefined4 *)(this + 0x254) = uVar5;
      std::string::~string(asStack_3dc);
      std::string::string(asStack_3d0,"Lb_HitChestStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3d0,1);
      *(undefined4 *)(this + 600) = uVar5;
      std::string::~string(asStack_3d0);
      std::string::string(asStack_3c4,"Lb_HitBackStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3c4,1);
      *(undefined4 *)(this + 0x25c) = uVar5;
      std::string::~string(asStack_3c4);
      std::string::string(asStack_3b8,"Ub_HitChestStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3b8,1);
      *(undefined4 *)(this + 0x260) = uVar5;
      std::string::~string(asStack_3b8);
      std::string::string(asStack_3ac,"Ub_HitBackStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3ac,1);
      *(undefined4 *)(this + 0x264) = uVar5;
      std::string::~string(asStack_3ac);
      std::string::string(asStack_3a0,"Lb_DieLie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_3a0,1);
      *(undefined4 *)(this + 0x268) = uVar5;
      std::string::~string(asStack_3a0);
      std::string::string(asStack_394,"Ub_DieLie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_394,1);
      *(undefined4 *)(this + 0x26c) = uVar5;
      std::string::~string(asStack_394);
      std::string::string(asStack_388,"Lb_DieChestCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_388,1);
      *(undefined4 *)(this + 0x270) = uVar5;
      std::string::~string(asStack_388);
      std::string::string(asStack_37c,"Lb_DieBackCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_37c,1);
      *(undefined4 *)(this + 0x274) = uVar5;
      std::string::~string(asStack_37c);
      std::string::string(asStack_370,"Ub_DieChestCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_370,1);
      *(undefined4 *)(this + 0x278) = uVar5;
      std::string::~string(asStack_370);
      std::string::string(asStack_364,"Ub_DieBackCrouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_364,1);
      *(undefined4 *)(this + 0x27c) = uVar5;
      std::string::~string(asStack_364);
      std::string::string(asStack_358,"Lb_DieChestStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_358,1);
      *(undefined4 *)(this + 0x280) = uVar5;
      std::string::~string(asStack_358);
      std::string::string(asStack_34c,"Lb_DieBackStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_34c,1);
      *(undefined4 *)(this + 0x284) = uVar5;
      std::string::~string(asStack_34c);
      std::string::string(asStack_340,"Ub_DieChestStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_340,1);
      *(undefined4 *)(this + 0x288) = uVar5;
      std::string::~string(asStack_340);
      std::string::string(asStack_334,"Ub_DieBackStand");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_334,1);
      *(undefined4 *)(this + 0x28c) = uVar5;
      std::string::~string(asStack_334);
      std::string::string(asStack_328,"Lb_ParachuteDie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_328,1);
      *(undefined4 *)(this + 0x290) = uVar5;
      std::string::~string(asStack_328);
      std::string::string(asStack_31c,"Ub_ParachuteDie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_31c,1);
      *(undefined4 *)(this + 0x294) = uVar5;
      std::string::~string(asStack_31c);
      std::string::string(asStack_310,"Lb_DieSwim");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_310,1);
      *(undefined4 *)(this + 0x298) = uVar5;
      std::string::~string(asStack_310);
      std::string::string(asStack_304,"Ub_DieSwim");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_304,1);
      *(undefined4 *)(this + 0x29c) = uVar5;
      std::string::~string(asStack_304);
      std::string::string(asStack_2f8,"Lb_DieSlow");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2f8,1);
      *(undefined4 *)(this + 0x2a0) = uVar5;
      std::string::~string(asStack_2f8);
      std::string::string(asStack_2ec,"Ub_DieSlow");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2ec,1);
      *(undefined4 *)(this + 0x2a4) = uVar5;
      std::string::~string(asStack_2ec);
      std::string::string(asStack_2e0,"Lb_DieHead");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2e0,1);
      *(undefined4 *)(this + 0x2a8) = uVar5;
      std::string::~string(asStack_2e0);
      std::string::string(asStack_2d4,"Ub_DieHead");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2d4,1);
      *(undefined4 *)(this + 0x2ac) = uVar5;
      std::string::~string(asStack_2d4);
      std::string::string(asStack_2c8,"Lb_DieByVehicle");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2c8,1);
      *(undefined4 *)(this + 0x2b0) = uVar5;
      std::string::~string(asStack_2c8);
      std::string::string(asStack_2bc,"Ub_DieByVehicle");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2bc,1);
      *(undefined4 *)(this + 0x2b4) = uVar5;
      std::string::~string(asStack_2bc);
      iVar3 = 0;
      pBVar7 = this;
      do {
        if (*(int *)(pBVar7 + 0x268) == -1) {
          std::string::string(asStack_2b0,"");
          std::string::string(asStack_598,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_2b0,0,asStack_598);
          this_00 = std::operator<<(aoStack_98,"die state not found nr:");
          std::ostream::operator<<(this_00,iVar3);
          Debug::~Debug(aDStack_b8);
          std::string::~string(asStack_598);
          std::string::~string(asStack_2b0);
        }
        iVar3 = iVar3 + 1;
        pBVar7 = pBVar7 + 4;
      } while (iVar3 < 0x14);
      std::string::string(asStack_2a4,"Ub_Crouch");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_2a4,1);
      *(undefined4 *)(this + 700) = uVar5;
      std::string::~string(asStack_2a4);
      std::string::string(asStack_298,"Ub_StandAim");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_298,1);
      *(undefined4 *)(this + 0x2b8) = uVar5;
      std::string::~string(asStack_298);
      std::string::string(asStack_28c,"Ub_Lie");
      uVar5 = anim::AnimationStateMachine::findState(lVar1,asStack_28c,1);
      *(undefined4 *)(this + 0x2c0) = uVar5;
      std::string::~string(asStack_28c);
    }
  }
  return;
}


