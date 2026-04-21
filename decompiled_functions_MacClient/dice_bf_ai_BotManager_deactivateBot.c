/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::deactivateBot
 * Entry: 0071664c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::deactivateBot(int) */

int __thiscall dice::bf::ai::BotManager::deactivateBot(BotManager *this,int param_1)

{
  BotManager *pBVar1;
  AIPlayer *this_00;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  BotManager *local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  BotManager *local_30 [12];
  
  iVar3 = -1;
  pBVar1 = *(BotManager **)(this + 0x50);
  do {
    if (pBVar1 == this + 0x4c) {
LAB_007166c8:
      if (iVar3 == -1) {
        iVar3 = -1;
      }
      else {
        local_30[0] = this + 0x58;
        local_38 = iVar3;
        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                  (auStack_34,this + 0x54,local_30,&local_38);
        iVar2 = iVar3 * 4;
        this_00 = (AIPlayer *)
                  (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + iVar2) + 0xb4))();
        AIPlayer::setPlayer(this_00,(IPlayer *)0x0);
        (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + iVar2) + 0xcc))
                  ((int *)**(undefined4 **)(*(int *)(this + 0x30) + iVar2),1);
        iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + iVar2) + 0xac))();
        *(undefined4 *)(*(int *)(this + 0x60) + iVar2 * 4) = 0xffffffff;
      }
      return iVar3;
    }
    iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x30) + *(int *)(pBVar1 + 8) * 4)
                        + 0xd8))();
    if (param_1 == iVar2) {
      iVar3 = *(int *)(pBVar1 + 8);
      local_3c = pBVar1;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                (auStack_40,this + 0x48,&local_3c);
      goto LAB_007166c8;
    }
    pBVar1 = *(BotManager **)(pBVar1 + 4);
  } while( true );
}


