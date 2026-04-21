// Original: enableItemForceNetwork
// Cleaned: enableItemForceNetwork
// Address: 0x0827F180


/* dice::ref2::world::BFSoldier::enableItemForceNetwork(char) */

void __thiscall dice::ref2::world::BFSoldier::enableItemForceNetwork(BFSoldier *this,char param_1)

{
  BFSoldier BVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ICompositeObject *pIVar5;
  float fVar6;
  int *piVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int local_15c;
  int local_158;
  int local_154;
  int local_14c [4];
  allocator local_13c [300];
  
  iVar8 = (int)param_1;
  iVar10 = *(int *)(this + 0x4c);
  if (iVar8 == *(int *)(this + 0x3b8)) {
    return;
  }
  uVar2 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x294));
  if ((uVar2 & 2) != 0) {
    return;
  }
  puVar4 = (undefined4 *)0x0;
  if (('\0' < param_1) && (iVar8 < *(int *)(iVar10 + 0x2d4))) {
    puVar4 = *(undefined4 **)(iVar8 * 4 + *(int *)(this + 0x3ac));
    if (puVar4 == (undefined4 *)0xffffffff) goto LAB_0827f26a;
    piVar3 = (int *)getWeaponFromId(this,(int)puVar4);
    piVar7 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,param_1,param_1);
    }
    if (piVar7 == (int *)0x0) {
      puVar4 = (undefined4 *)(iVar8 * 4 + *(int *)(this + 0x3ac));
      *puVar4 = 0xffffffff;
      goto LAB_0827f26a;
    }
    piVar3 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IItemObject,piVar7,piVar7);
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x24))(piVar3);
    if ((char)puVar4 == '\0') {
      return;
    }
  }
  if (*(int *)(this + 0x3b8) != -1) {
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)this + 0x108))(this,(int)(char)this[0x3b8],puVar4,puVar4);
  }
  *(int *)(this + 0x3b8) = iVar8;
LAB_0827f26a:
  if ((*(int *)(this + 0x3b8) != -1) &&
     (pIVar5 = (ICompositeObject *)
               (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),puVar4,puVar4),
     pIVar5 != (ICompositeObject *)0x0)) {
    iVar8 = extraout_ECX;
    if (*(int *)(pIVar5 + 0x50) == 0) {
      (**(code **)(*(int *)pIVar5 + 0x2c))(pIVar5,0,1,0);
      (**(code **)(*(int *)this + 0x80))(this,pIVar5);
      iVar8 = extraout_ECX_00;
    }
    fVar6 = -1.0;
    if (this[0x268] != (BFSoldier)0x0) {
      fVar6 = *(float *)(iVar10 + 0x1a0);
      iVar8 = iVar10;
    }
    iVar10 = iVar8;
    setFirstPersonFov(pIVar5,fVar6);
    piVar3 = *(int **)(pIVar5 + 0x4c);
    local_15c = piVar3[0xa1];
    local_158 = piVar3[0xa2];
    local_154 = piVar3[0xa3];
    *(int *)(this + 0x248) = local_15c;
    *(int *)(this + 0x24c) = local_158;
    *(int *)(this + 0x250) = local_154;
    *(undefined4 *)(this + 0x260) = 0x3f800000;
    (**(code **)(*piVar3 + 0x14))(piVar3,fVar6,iVar8,iVar10);
    if ((uVar2 & 0x40) == 0) {
      if ((uVar2 & 0x20) == 0) {
        pcVar9 = "Ub_StandRaiseWeapon";
      }
      else {
        pcVar9 = "Ub_CrouchRaiseWeapon";
      }
    }
    else {
      pcVar9 = "Ub_LieRaiseWeapon";
    }
    std::string::string((string *)local_14c,pcVar9,local_13c);
    std::operator+((string *)&local_15c,(string *)local_14c);
    setAnimationState(this,1,(string *)&local_15c,false);
    LOCK();
    piVar3 = (int *)(local_15c + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_14c[0] + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    BVar1 = this[0x268];
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    anim::AnimationStateMachineInstance::updateState
              ((AnimationStateMachineInstance *)(this + 0x2d8),0.0,(uint)(BVar1 != (BFSoldier)0x0),
               (string *)&local_15c);
    LOCK();
    piVar3 = (int *)(local_15c + -4);
    iVar10 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
    }
    anim::AnimationStateMachineInstance::updateAnimations
              ((AnimationStateMachineInstance *)(this + 0x2d8),*(Skeleton **)(this + 0x270),
               (uint)(BVar1 != (BFSoldier)0x0),-1);
  }
  return;
}

