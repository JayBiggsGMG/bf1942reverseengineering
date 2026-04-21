// Original: selectBestLoadedWeapon
// Cleaned: selectBestLoadedWeapon
// Address: 0x0827AAF0


/* dice::ref2::world::BFSoldier::selectBestLoadedWeapon() */

void __thiscall dice::ref2::world::BFSoldier::selectBestLoadedWeapon(BFSoldier *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *unaff_EBX;
  char local_1c;
  int local_18;
  int *local_14;
  
  iVar3 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  if ((((iVar3 != 0) || (piVar5 = *(int **)(this + 1000), piVar5 == (int *)0x0)) ||
      (iVar3 = (**(code **)(*piVar5 + 0x54))(piVar5), (char)iVar3 == '\0')) &&
     ((((*(int *)(this + 0x3b8) == -1 ||
        (iVar3 = (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),iVar3,iVar3),
        iVar3 == 0)) || ((*(uint *)(iVar3 + 4) & 1) == 0)) &&
      ((uVar4 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                          ((AnimationStateMachineInstance *)(this + 0x294)), (uVar4 & 2) == 0 &&
       (*(int *)(this + 0x408) != -1)))))) {
    iVar3 = *(int *)(this + 0x4c);
    iVar7 = 0;
    if (*(int *)(this + 0x3b8) != -1) {
      unaff_EBX = (int *)(**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),0,0);
      iVar7 = 0;
      if (((unaff_EBX != (int *)0x0) &&
          (iVar7 = (**(code **)(*(int *)unaff_EBX[0x13] + 0x1c))((int *)unaff_EBX[0x13]),
          iVar7 == *(int *)(iVar3 + 0x2a4))) &&
         (iVar7 = (**(code **)(*unaff_EBX + 0xf8))(unaff_EBX), iVar7 == 0)) {
        (**(code **)(*(int *)this + 0x100))(this,0xb,0,0);
        return;
      }
    }
    iVar3 = (**(code **)(*objectManager + 0x20))
                      (objectManager,*(undefined4 *)(this + 0x408),iVar7,iVar7);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*objectManager + 0x24))
                        (objectManager,*(undefined4 *)(this + 0x408),unaff_EBX,unaff_EBX);
    }
    iVar7 = *(int *)(iVar3 + 0x4c);
    iVar3 = iVar7 + 0x170;
    if (*(undefined4 **)(iVar7 + 0x170) != *(undefined4 **)(iVar7 + 0x174)) {
      uVar1 = **(undefined4 **)(iVar7 + 0x170);
      local_18 = -1;
      for (local_14 = *(int **)(iVar7 + 0x170); iVar2 = local_18,
          local_14 != *(int **)(iVar7 + 0x174); local_14 = local_14 + 1) {
        iVar2 = *local_14;
        piVar5 = (int *)(iVar2 * 4 + *(int *)(this + 0x3ac));
        if (*piVar5 != -1) {
          piVar5 = (int *)(**(code **)(*(int *)this + 0xec))(this,iVar2,piVar5,piVar5);
          iVar6 = (**(code **)(*piVar5 + 0xf8))(piVar5);
          if (iVar6 != 0) break;
        }
      }
      local_18 = iVar2;
      if (local_18 < 1) {
        local_1c = (char)uVar1;
        iVar7 = *(int *)this;
        local_18._0_1_ = local_1c;
      }
      else {
        iVar7 = *(int *)this;
        iVar3 = local_18;
      }
      (**(code **)(iVar7 + 0x100))(this,(int)(char)local_18,iVar3,iVar3);
    }
  }
  return;
}

