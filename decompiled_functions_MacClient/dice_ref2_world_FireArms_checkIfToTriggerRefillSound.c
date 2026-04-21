/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::checkIfToTriggerRefillSound
 * Entry: 000ee5f8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::checkIfToTriggerRefillSound() */

void __thiscall dice::ref2::world::FireArms::checkIfToTriggerRefillSound(FireArms *this)

{
  int iVar2;
  int *piVar3;
  IPlayer *pIVar4;
  longlong lVar1;
  int *piVar5;
  
  iVar2 = (**(code **)(*(int *)this + 0x138))();
  if (*(int *)(this + 0x2a0) < iVar2) {
    if (this == (FireArms *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
      if (piVar3 != (int *)0x0) goto LAB_000ee6d8;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_000ee6d8:
    if (piVar3 != (int *)0x0) {
      pIVar4 = (IPlayer *)(**(code **)(*piVar3 + 0xc))();
      lVar1 = bf::getBFPlayer(pIVar4);
      if ((lVar1 != 0) &&
         (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x2d4))(piVar5,0,lVar1);
      }
    }
    *(int *)(this + 0x2a0) = iVar2;
  }
  return;
}


