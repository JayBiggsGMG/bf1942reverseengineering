// Original: handleTeleportingBot
// Cleaned: handleTeleportingBot
// Address: 0x08638400


/* dice::bf::ai::SAI::handleTeleportingBot(int) */

void __thiscall dice::bf::ai::SAI::handleTeleportingBot(SAI *this,int param_1)

{
  int iVar1;
  int iVar2;
  AIPlayer *this_00;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  iVar1 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x54) + iVar1) != 0) {
    iVar2 = BotSpawner::findSuitableSpawnGroup(*(int *)(this + 0x1dc));
    if (iVar2 != 0) {
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1) + 0x15c))
                ((int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1),1,extraout_ECX,extraout_ECX
                );
      handleDeadBot(this,param_1);
      this_00 = (AIPlayer *)
                (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1) + 0xb4))
                          ((int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar1));
      AIPlayer::setSpawnGroup(this_00,iVar2);
      uVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar1 + *(int *)(this + 0x54)) + 0xb4))
                        ((int *)**(undefined4 **)(iVar1 + *(int *)(this + 0x54)));
      (**(code **)(*IAIEnvironment::instance + 0xd4))(IAIEnvironment::instance,uVar3);
    }
  }
  return;
}

