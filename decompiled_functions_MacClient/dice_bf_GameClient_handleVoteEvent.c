/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleVoteEvent
 * Entry: 0040c480
 * Naming: semantic
 */


/* dice::bf::GameClient::handleVoteEvent(dice::bf::VoteEvent*) */

void __thiscall dice::bf::GameClient::handleVoteEvent(GameClient *this,VoteEvent *param_1)

{
  int iVar1;
  int iVar2;
  VoteStruct aVStack_50 [32];
  VoteStruct aVStack_30 [48];
  
  if (*(int *)(param_1 + 0x19) == 0) {
    if (*(int *)(param_1 + 0x15) == 0) {
      _memset(*(void **)(this + 0x104),0,0x100);
    }
    *(VoteEvent *)(*(int *)(this + 0x104) + (uint)(byte)param_1[0xc]) = param_1[0xd];
    Vote::VoteStruct::VoteStruct(aVStack_50,param_1);
    menu::HudManager::showVoteMessage(menu::hudManager,aVStack_50,*(void **)(this + 0x104));
  }
  else {
    if (*(int *)(param_1 + 0x19) == 2) {
      iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,param_1[0xc]);
      if (((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar1 + 0x8c) != *(int *)(iVar2 + 0x8c))) {
        return;
      }
    }
    Vote::VoteStruct::VoteStruct(aVStack_30,param_1);
    menu::HudManager::showVoteMessage(menu::hudManager,aVStack_30,(void *)0x0);
  }
  return;
}


