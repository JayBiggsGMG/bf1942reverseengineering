/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::deactivateBotFromPlayerId
 * Entry: 00716784
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::deactivateBotFromPlayerId(int) */

ulonglong __thiscall
dice::bf::ai::BotManager::deactivateBotFromPlayerId(BotManager *this,int param_1)

{
  BotManager *pBVar1;
  int *piVar3;
  ulonglong uVar2;
  AIPlayer *pAVar4;
  char cVar5;
  undefined1 auStack_50 [4];
  BotManager *local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  BotManager *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  BotManager *local_34;
  undefined1 auStack_30 [4];
  BotManager *local_2c [11];
  
  piVar3 = (int *)(**(code **)(*(int *)this + 0x1c))();
  if (piVar3 == (int *)0x0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    uVar2 = (**(code **)(*piVar3 + 0xe0))();
    for (pBVar1 = *(BotManager **)(this + 0x50);
        (pBVar1 != this + 0x4c && ((uVar2 & 0xffffffff) != (ulonglong)*(uint *)(pBVar1 + 8)));
        pBVar1 = *(BotManager **)(pBVar1 + 4)) {
    }
    if (pBVar1 == this + 0x4c) {
      cVar5 = (**(code **)(*piVar3 + 0xbc))(piVar3);
      if (cVar5 == '\0') {
        uVar2 = 0xffffffffffffffff;
      }
      else {
        for (local_40 = *(BotManager **)(this + 0x44);
            (local_40 != this + 0x40 && ((uVar2 & 0xffffffff) != (ulonglong)*(uint *)(local_40 + 8))
            ); local_40 = *(BotManager **)(local_40 + 4)) {
        }
        if (local_40 == this + 0x40) {
          uVar2 = 0xffffffffffffffff;
        }
        else {
          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                    (auStack_44,this + 0x3c,&local_40);
          local_2c[0] = this + 0x58;
          local_3c = (int)uVar2;
          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                    (auStack_30,this + 0x54,local_2c,&local_3c);
          (**(code **)(*piVar3 + 0xcc))(piVar3,1);
          pAVar4 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
          AIPlayer::setPlayer(pAVar4,(IPlayer *)0x0);
          *(undefined4 *)(*(int *)(this + 0x60) + param_1 * 4) = 0xffffffff;
        }
      }
    }
    else {
      (**(code **)(*piVar3 + 0xcc))(piVar3,1);
      pAVar4 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
      AIPlayer::setPlayer(pAVar4,(IPlayer *)0x0);
      local_4c = pBVar1;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                (auStack_50,this + 0x48,&local_4c);
      local_34 = this + 0x58;
      local_48 = (int)uVar2;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_38,this + 0x54,&local_34,&local_48);
      *(undefined4 *)(*(int *)(this + 0x60) + param_1 * 4) = 0xffffffff;
    }
  }
  return uVar2;
}


