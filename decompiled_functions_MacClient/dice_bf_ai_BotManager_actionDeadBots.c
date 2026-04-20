/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionDeadBots
 * Entry: 00716a9c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionDeadBots() */

void __thiscall dice::bf::ai::BotManager::actionDeadBots(BotManager *this)

{
  undefined4 *puVar1;
  char cVar2;
  BotManager *pBVar3;
  double dVar4;
  BotManager *local_40;
  BotManager *local_3c;
  undefined1 auStack_38 [4];
  BotManager *local_34 [13];
  
  dVar4 = 0.0;
  pBVar3 = *(BotManager **)(this + 0x50);
  while( true ) {
    if (pBVar3 == this + 0x4c) break;
    puVar1 = *(undefined4 **)(*(int *)(this + 0x30) + *(int *)(pBVar3 + 8) * 4);
    cVar2 = (**(code **)(*(int *)*puVar1 + 0xbc))();
    if (cVar2 == '\0') {
      puVar1[2] = 0;
      local_34[0] = this + 0x40;
      *(double *)(puVar1 + 6) = dVar4;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_38,this + 0x3c,local_34,pBVar3 + 8);
      local_3c = pBVar3;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                (&local_40,this + 0x48,&local_3c);
      pBVar3 = local_40;
    }
    else {
      pBVar3 = *(BotManager **)(pBVar3 + 4);
    }
  }
  return;
}


