// Original: fireFinished
// Cleaned: fireFinished
// Address: 0x0828F4E0


/* dice::ref2::world::FireArms::fireFinished() */

void __thiscall dice::ref2::world::FireArms::fireFinished(FireArms *this)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar1 = *(int *)(this + 0x4c);
  puVar3 = (undefined1 *)bulletInChamber(this);
  *puVar3 = 1;
  puVar4 = (undefined4 *)mags(this);
  if (0 < *(int *)*puVar4) {
    if (((*(char *)(iVar1 + 0x338) == '\0') &&
        (1 < (uint)((*(int *)(iVar1 + 0x214) - *(int *)(iVar1 + 0x210) >> 2) * -0x55555555))) &&
       (*(char *)(iVar1 + 0x348) == '\0')) {
      puVar4 = (undefined4 *)mags(this);
      *(int *)*puVar4 =
           *(int *)*puVar4 + (*(int *)(iVar1 + 0x214) - *(int *)(iVar1 + 0x210) >> 2) * 0x55555555;
      iVar7 = *(int *)(iVar1 + 0x210);
      *(int *)(this + 0x298) =
           *(int *)(this + 0x298) + (*(int *)(iVar1 + 0x214) - iVar7 >> 2) * 0x55555555;
    }
    else {
      puVar4 = (undefined4 *)mags(this);
      iVar7 = *(int *)*puVar4 + -1;
      *(int *)*puVar4 = iVar7;
      *(int *)(this + 0x298) = *(int *)(this + 0x298) + -1;
    }
    puVar4 = (undefined4 *)mags(this);
    if (*(int *)*puVar4 < 0) {
      puVar4 = (undefined4 *)mags(this);
      *(undefined4 *)*puVar4 = 0;
    }
    if (*(int *)(this + 0x298) < 0) {
      *(undefined4 *)(this + 0x298) = 0;
    }
    if ((*(char *)(iVar1 + 0x1ed) != '\0') && (*(int *)(this + 0x298) == 0)) {
      piVar5 = (int *)getRootParent((ICompositeObject *)this);
      piVar6 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,iVar7,iVar7);
      }
      while (piVar5 = piVar6, piVar5 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerControlObject,piVar5,piVar5);
        if (iVar7 != 0) goto LAB_0828f709;
        piVar2 = (int *)piVar5[0x14];
        piVar6 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar5,piVar5);
        }
      }
      iVar7 = 0;
LAB_0828f709:
      uVar8 = (iVar7 == 0) - 1;
      uVar9 = iVar7 - 0x104U & uVar8;
      if ((uVar9 != 0) &&
         (piVar6 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,uVar8,uVar8),
         piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0xf4))
                  (piVar6,uVar9,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      }
    }
  }
  puVar4 = (undefined4 *)timeToFireFinished(this);
  *puVar4 = 0;
  if (*(char *)(iVar1 + 0x34a) != '\0') {
    for (uVar8 = 0; iVar7 = *(int *)(this + 0x1bc),
        uVar8 < (uint)(*(int *)(this + 0x1c0) - iVar7 >> 2); uVar8 = uVar8 + 1) {
      piVar6 = *(int **)(iVar7 + uVar8 * 4);
      (**(code **)(*piVar6 + 0x2c))(piVar6,1,0,iVar7);
    }
    if (*(char *)(iVar1 + 0x34a) != '\0') goto LAB_0828f686;
  }
  if ((uint)((*(int *)(iVar1 + 0x214) - *(int *)(iVar1 + 0x210) >> 2) * -0x55555555) < 2) {
    for (uVar8 = 0; iVar7 = *(int *)(this + 0x1bc),
        uVar8 < (uint)(*(int *)(this + 0x1c0) - iVar7 >> 2); uVar8 = uVar8 + 1) {
      piVar6 = *(int **)(iVar7 + uVar8 * 4);
      (**(code **)(*piVar6 + 0x2c))(piVar6,2,0,iVar7);
    }
  }
LAB_0828f686:
  if (*(char *)(iVar1 + 0x333) != '\0') {
    *(undefined4 *)(this + 0x238) = 0;
    this[0x224] = (FireArms)0x0;
  }
  return;
}

