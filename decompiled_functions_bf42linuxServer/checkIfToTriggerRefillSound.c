// Original: checkIfToTriggerRefillSound
// Cleaned: checkIfToTriggerRefillSound
// Address: 0x08296BB0


/* dice::ref2::world::FireArms::checkIfToTriggerRefillSound() */

void __thiscall dice::ref2::world::FireArms::checkIfToTriggerRefillSound(FireArms *this)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  IPlayer *pIVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar4 = (**(code **)(*(int *)this + 0xf8))(this);
  if (*(int *)(this + 0x298) < iVar4) {
    piVar5 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,iVar4,iVar4);
    uVar3 = extraout_ECX;
    while (piVar2 = piVar5, piVar2 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,uVar3,uVar3);
      if (piVar5 != (int *)0x0) goto LAB_08296c33;
      piVar1 = (int *)piVar2[0x14];
      piVar5 = (int *)0x0;
      uVar3 = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
        uVar3 = extraout_ECX_01;
      }
    }
    piVar5 = (int *)0x0;
LAB_08296c33:
    if (piVar5 != (int *)0x0) {
      pIVar6 = (IPlayer *)(**(code **)(*piVar5 + 0xc))(piVar5);
      iVar7 = bf::getBFPlayer(pIVar6);
      if ((iVar7 != 0) &&
         (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar7,iVar7),
         piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x2d4))(piVar5,0,iVar7,piVar5);
      }
    }
    *(int *)(this + 0x298) = iVar4;
  }
  return;
}

