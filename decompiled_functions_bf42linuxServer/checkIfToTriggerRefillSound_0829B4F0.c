// Original: checkIfToTriggerRefillSound
// Cleaned: checkIfToTriggerRefillSound
// Address: 0x0829B4F0


/* dice::ref2::world::HandFireArms::checkIfToTriggerRefillSound() */

void __thiscall dice::ref2::world::HandFireArms::checkIfToTriggerRefillSound(HandFireArms *this)

{
  int iVar1;
  undefined4 uVar2;
  IPlayer *pIVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0xf8))(this);
  if (*(int *)(this + 0x298) < iVar1) {
    iVar4 = *playerManager;
    uVar2 = (**(code **)(*(int *)this + 0x13c))(this);
    pIVar3 = (IPlayer *)(**(code **)(iVar4 + 0x18))(playerManager,uVar2);
    iVar4 = bf::getBFPlayer(pIVar3);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar4,iVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x2d4))(piVar5,0,iVar4,piVar5);
      }
    }
    *(int *)(this + 0x298) = iVar1;
  }
  return;
}

