/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::handleTeleportingBot
 * Entry: 00623350
 * Naming: semantic
 */


/* dice::bf::ai::SAI::handleTeleportingBot(int) */

void __thiscall dice::bf::ai::SAI::handleTeleportingBot(SAI *this,int param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  AIPlayer *this_00;
  undefined8 uVar4;
  
  iVar1 = param_1 * 4;
  if ((*(int *)(*(int *)(this + 0x54) + iVar1) != 0) &&
     (lVar3 = BotSpawner::findSuitableSpawnGroup(*(int *)(this + 0x1fc)), lVar3 != 0)) {
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1) + 0x15c))
              ((int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1),1);
    handleDeadBot(this,param_1);
    this_00 = (AIPlayer *)
              (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1) + 0xb4))();
    AIPlayer::setSpawnGroup(this_00,(int)lVar3);
    piVar2 = IAIEnvironment::instance;
    uVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1) + 0xb4))();
    (**(code **)(*piVar2 + 0xd4))(piVar2,uVar4);
  }
  return;
}


