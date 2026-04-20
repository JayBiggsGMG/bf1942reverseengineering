/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::reset
 * Entry: 00718204
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::reset() */

undefined8 __thiscall dice::bf::ai::BotManager::reset(BotManager *this)

{
  int *piVar1;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var2;
  longlong lVar3;
  priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
  *ppVar4;
  priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
  *this_00;
  undefined4 *puVar5;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  BotManager *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  BotManager *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  BotManager *local_20 [8];
  
  lVar3 = (longlong)(int)this;
  puVar5 = *(undefined4 **)(this + 0x30);
  while( true ) {
    if (puVar5 == (undefined4 *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4)) break;
    piVar1 = (int *)*puVar5;
    if (piVar1 != (int *)0x0) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      operator_delete(piVar1);
    }
    puVar5 = puVar5 + 1;
  }
  if (*(int *)(this + 0x34) != 0) {
    *(undefined4 *)(this + 0x34) = 0;
  }
  p_Var2 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 8);
  if (p_Var2 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var2);
    operator_delete(p_Var2);
  }
  p_Var2 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 0xc);
  if (p_Var2 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var2);
    operator_delete(p_Var2);
  }
  p_Var2 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 0x14);
  if (p_Var2 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var2);
    operator_delete(p_Var2);
  }
  local_38 = this + 0x40;
  local_3c = *(undefined4 *)(this + 0x44);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_40,lVar3 + 0x3c,&local_3c,&local_38);
  local_2c = this + 0x4c;
  local_30 = *(undefined4 *)(this + 0x50);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_34,lVar3 + 0x48,&local_30,&local_2c);
  local_20[0] = this + 0x70;
  local_24 = *(undefined4 *)(this + 0x74);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_28,lVar3 + 0x6c,&local_24,local_20);
  (**(code **)(*(int *)this + 0x50))(lVar3,3,2,1);
  (**(code **)(*(int *)this + 0x54))(lVar3,3,2,1);
  (**(code **)(*(int *)this + 0x58))(lVar3,&DAT_00945570,&DAT_00945578,&DAT_00945580);
  (**(code **)(*(int *)this + 0x5c))(lVar3,&DAT_00945588,&DAT_00945590,&DAT_00945598);
  (**(code **)(*(int *)this + 0x60))(lVar3,2,2);
  (**(code **)(*(int *)this + 100))(lVar3,1,1);
  (**(code **)(*(int *)this + 0x68))(lVar3,0x14,0x28,0x28);
  ppVar4 = operator_new(0x10);
  if (ppVar4 != (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                 *)0x0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::priority_queue(ppVar4);
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    **)(this + 8) = ppVar4;
  ppVar4 = operator_new(0x10);
  if (ppVar4 != (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
                 *)0x0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::priority_queue(ppVar4);
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    **)(this + 0xc) = ppVar4;
  this_00 = operator_new(0x10);
  if (this_00 !=
      (priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
       *)0x0) {
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
    ::priority_queue(this_00);
  }
  *(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
    **)(this + 0x14) = this_00;
  *(undefined4 *)(this + 0xf8) = 0;
  return 1;
}


