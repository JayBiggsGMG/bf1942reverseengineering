/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::checkIfToTriggerRefillSound
 * Entry: 000f1948
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::checkIfToTriggerRefillSound() */

void __thiscall dice::ref2::world::HandFireArms::checkIfToTriggerRefillSound(HandFireArms *this)

{
  int iVar3;
  undefined8 uVar1;
  IPlayer *pIVar4;
  longlong lVar2;
  int *piVar5;
  
  iVar3 = (**(code **)(*(int *)this + 0x138))();
  if (*(int *)(this + 0x2a0) < iVar3) {
    uVar1 = (**(code **)(*(int *)this + 0x17c))(this);
    pIVar4 = (IPlayer *)(**(code **)(*playerManager + 0x18))(playerManager,uVar1);
    lVar2 = bf::getBFPlayer(pIVar4);
    if ((lVar2 != 0) &&
       (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x2d4))(piVar5,0,lVar2);
    }
    *(int *)(this + 0x2a0) = iVar3;
  }
  return;
}


