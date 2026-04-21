/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world9BFSoldier10setUseSeatENS1_19ISeatObjectTemplate9SeatFlagsERKSsS7_
 * Entry: 000d4ba0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000d4db0) */

void __ZN4dice4ref25world9BFSoldier10setUseSeatENS1_19ISeatObjectTemplate9SeatFlagsERKSsS7_
               (BFSoldier *param_1,ulonglong param_2,byte *param_3,byte *param_4)

{
  ulonglong uVar1;
  BoneManager *this;
  short sVar5;
  int *piVar2;
  int *piVar3;
  int iVar4;
  string asStack_30 [48];
  
  *(float *)(param_1 + 0x524) = 1.0;
  *(float *)(param_1 + 0x528) = 0.0;
  *(float *)(param_1 + 0x52c) = 0.0;
  *(float *)(param_1 + 0x530) = 0.0;
  *(float *)(param_1 + 0x534) = 0.0;
  *(float *)(param_1 + 0x538) = 1.0;
  *(float *)(param_1 + 0x53c) = 0.0;
  *(float *)(param_1 + 0x540) = 0.0;
  *(float *)(param_1 + 0x544) = 0.0;
  *(float *)(param_1 + 0x548) = 0.0;
  *(float *)(param_1 + 0x54c) = 1.0;
  *(float *)(param_1 + 0x550) = 0.0;
  *(float *)(param_1 + 0x554) = 0.0;
  *(float *)(param_1 + 0x558) = 0.0;
  *(float *)(param_1 + 0x55c) = 0.0;
  *(float *)(param_1 + 0x560) = 1.0;
  if (*(int *)(param_1 + 0x3d8) != 0) {
    dice::ref2::world::BFSoldier::stopClimbing(param_1);
  }
  dice::ref2::world::BFSoldier::setIsParachuting(param_1,0);
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x18))();
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  dice::anim::Skeleton::resetDisableBoneTree(*(Skeleton **)(param_1 + 0x280));
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*param_4 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_4 + 4);
  }
  if (uVar1 == 0) {
    dice::ref2::world::BFSoldier::setAnimationState(param_1,1,*(int *)(iVar4 + 0x2d8));
  }
  else {
    dice::ref2::world::BFSoldier::setAnimationState(param_1,1,param_4,1);
  }
  if ((param_2 & 1) != 0) {
    std::string::string(asStack_30,"Bip01 Pelvis");
    this = (BoneManager *)dice::anim::BoneManager::getInstance();
    sVar5 = dice::anim::BoneManager::getBoneNameIndex(this,asStack_30);
    dice::anim::Skeleton::disableBoneTree(*(Skeleton **)(param_1 + 0x280),sVar5);
    std::string::~string(asStack_30);
  }
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*param_3 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (uVar1 == 0) {
    if ((param_2 & 0x10) == 0) {
      dice::ref2::world::BFSoldier::setAnimationState(param_1,0,*(int *)(iVar4 + 0x2d4));
    }
    else {
      dice::ref2::world::BFSoldier::setAnimationState(param_1,0,*(int *)(iVar4 + 0x2dc));
    }
  }
  else {
    dice::ref2::world::BFSoldier::setAnimationState(param_1,0,param_3,1);
  }
  if ((*(int *)(param_1 + 0x3c8) != -1) &&
     (piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x104))(param_1), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
    (**(code **)(*piVar2 + 0x28))();
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar3 != (int *)0x0) goto LAB_000d4e44;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_000d4e44:
    if ((piVar3 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar3 + 0x34))(piVar3), *piVar2 != 0)) {
      iVar4 = (**(code **)(*piVar3 + 0x34))(piVar3);
      iVar4 = (**(code **)(**(int **)(*(int *)(iVar4 + 8) + 8) + 0x14))();
      if (iVar4 == 3) {
        dice::ref2::world::BFSoldier::setFirstPerson(param_1,1);
      }
      else {
        dice::ref2::world::BFSoldier::setFirstPerson(param_1,0);
      }
    }
  }
  return;
}


