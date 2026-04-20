/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::recieveOrder
 * Entry: 006fb220
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::recieveOrder(dice::bf::ai::BotOrder*, std::list<unsigned int,
   std::allocator<unsigned int> >&) */

bool __thiscall dice::bf::ai::BotMain::recieveOrder(BotMain *this,BotOrder *param_1,list *param_2)

{
  BotMain BVar1;
  uint local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  BotMain *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  list *local_18 [6];
  
  BVar1 = this[0x50];
  if (BVar1 != (BotMain)0x0) {
    local_24 = this + 0x88;
    *(undefined4 *)(this + 0x44) = *(undefined4 *)param_1;
    this[0x9c] = *(BotMain *)(param_1 + 4);
    local_28 = *(undefined4 *)(this + 0x8c);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_2c,(longlong)(int)this + 0x84,&local_28,&local_24);
    local_1c = *(undefined4 *)(param_2 + 8);
    local_18[0] = param_2 + 4;
    local_20 = *(undefined4 *)(this + 0x8c);
    local_30 = (uint)local_30._1_3_;
    std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
    choose_insert<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>
              ((longlong)(int)this + 0x84,&local_20,&local_1c,local_18,local_30);
    calculateMods(this);
  }
  return BVar1 != (BotMain)0x0;
}


