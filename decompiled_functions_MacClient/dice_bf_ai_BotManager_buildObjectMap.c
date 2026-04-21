/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::buildObjectMap
 * Entry: 00718938
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::buildObjectMap() */

void __thiscall dice::bf::ai::BotManager::buildObjectMap(BotManager *this)

{
  BotManager *pBVar1;
  AIPlayer *this_00;
  int *piVar2;
  uint uVar3;
  pair apStack_18 [24];
  
  std::
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
           *)(this + 0x108));
  if (*(int *)(*(int *)(this + 0x14) + 4) != 0) {
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  }
  pBVar1 = *(BotManager **)(this + 0x44);
  while( true ) {
    if (pBVar1 == this + 0x40) break;
    this_00 = (AIPlayer *)
              (**(code **)(*(int *)**(undefined4 **)
                                     (*(int *)(this + 0x30) + *(int *)(pBVar1 + 8) * 4) + 0xb4))();
    piVar2 = (int *)AIPlayer::getCurrentVehicle(this_00);
    if (piVar2 != (int *)0x0) {
      std::
      __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
      ::insert_one(apStack_18);
      if ((*(char *)(*(int *)(*(int *)(this + 0x30) + *(int *)(pBVar1 + 8) * 4) + 0x14) == '\0') &&
         (uVar3 = (**(code **)(*piVar2 + 0xc0))(piVar2), (uVar3 & 4) == 4)) {
        std::
        priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
        ::push(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
                 **)(this + 0x14),(BotInfo **)(*(int *)(this + 0x30) + *(int *)(pBVar1 + 8) * 4));
      }
    }
    pBVar1 = *(BotManager **)(pBVar1 + 4);
  }
  return;
}


