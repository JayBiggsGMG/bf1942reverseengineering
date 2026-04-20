/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::selectBestLoadedWeapon
 * Entry: 000d7078
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::selectBestLoadedWeapon() */

void __thiscall dice::ref2::world::BFSoldier::selectBestLoadedWeapon(BFSoldier *this)

{
  int iVar2;
  char cVar7;
  ulonglong uVar1;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar8;
  
  iVar2 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((((iVar2 != 0) || (*(int **)(this + 0x3f8) == (int *)0x0)) ||
      (cVar7 = (**(code **)(**(int **)(this + 0x3f8) + 0x54))(), cVar7 == '\0')) &&
     ((((*(int *)(this + 0x3c8) == -1 ||
        (iVar2 = (**(code **)(*(int *)this + 0x104))(this), iVar2 == 0)) ||
       ((*(uint *)(iVar2 + 4) & 1) == 0)) &&
      ((uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                          ((AnimationStateMachineInstance *)(this + 0x2a4)), (uVar1 & 2) == 0 &&
       (*(int *)(this + 0x430) != -1)))))) {
    iVar2 = *(int *)(this + 0x4c);
    if ((*(int *)(this + 0x3c8) == -1) ||
       (((piVar3 = (int *)(**(code **)(*(int *)this + 0x104))(this), piVar3 == (int *)0x0 ||
         (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(), *(int *)(iVar2 + 0x2e4) != iVar4))
        || (iVar2 = (**(code **)(*piVar3 + 0x138))(piVar3), iVar2 != 0)))) {
      iVar2 = (**(code **)(*objectManager + 0x20))(objectManager,*(undefined4 *)(this + 0x430));
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*objectManager + 0x24))(objectManager,*(undefined4 *)(this + 0x430));
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
      if (*(int *)(iVar2 + 0x1b4) != 0) {
        piVar3 = *(int **)(iVar2 + 0x1b0);
        iVar4 = *piVar3;
        for (; iVar8 = -1, piVar3 != (int *)(*(int *)(iVar2 + 0x1b0) + *(int *)(iVar2 + 0x1b4) * 4);
            piVar3 = piVar3 + 1) {
          iVar8 = *piVar3;
          if (*(int *)(*(int *)(this + 0x3bc) + iVar8 * 4) != -1) {
            piVar5 = (int *)(**(code **)(*(int *)this + 0x104))(this,iVar8);
            iVar6 = (**(code **)(*piVar5 + 0x138))();
            if (iVar6 != 0) break;
          }
        }
        if (iVar8 < 1) {
          (**(code **)(*(int *)this + 0x118))(this,(char)iVar4);
        }
        else {
          (**(code **)(*(int *)this + 0x118))(this,(char)iVar8);
        }
      }
    }
    else {
      (**(code **)(*(int *)this + 0x118))(this,0xb);
    }
  }
  return;
}


