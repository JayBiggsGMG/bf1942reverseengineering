/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::~BotManager
 * Entry: 0071506c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::~BotManager() */

void __thiscall dice::bf::ai::BotManager::~BotManager(BotManager *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var1;
  longlong lVar2;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  BotManager *local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  BotManager *local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  BotManager *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  BotManager *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BotManager *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  BotManager *local_1c [7];
  
  lVar2 = (longlong)(int)this;
  *(undefined ***)this = &PTR__BotManager_009455a8;
  *(undefined ***)(this + 4) = &PTR__BotManager_009456a0;
  (**(code **)(*(int *)this + 0x44))();
  p_Var1 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 8);
  if (p_Var1 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var1);
    operator_delete(p_Var1);
  }
  p_Var1 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 0xc);
  if (p_Var1 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var1);
    operator_delete(p_Var1);
  }
  p_Var1 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 0x14);
  if (p_Var1 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var1);
    operator_delete(p_Var1);
  }
  p_Var1 = *(__vec_deleter<unsigned_long,std::allocator<unsigned_long>> **)(this + 0x10);
  if (p_Var1 != (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(p_Var1);
    operator_delete(p_Var1);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x114));
  std::
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                     *)(this + 0x108));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xfc));
  local_58 = this + 0x70;
  local_5c = *(undefined4 *)(this + 0x74);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_60,lVar2 + 0x6c,&local_5c,&local_58);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x60));
  local_4c = this + 0x58;
  local_50 = *(undefined4 *)(this + 0x5c);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_54,lVar2 + 0x54,&local_50,&local_4c);
  local_40 = this + 0x4c;
  local_44 = *(undefined4 *)(this + 0x50);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_48,lVar2 + 0x48,&local_44,&local_40);
  local_34 = this + 0x40;
  local_38 = *(undefined4 *)(this + 0x44);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_3c,lVar2 + 0x3c,&local_38,&local_34);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  local_28 = this + 0x28;
  local_2c = *(undefined4 *)(this + 0x2c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,lVar2 + 0x24,&local_2c,&local_28);
  local_1c[0] = this + 0x1c;
  local_20 = *(undefined4 *)(this + 0x20);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,lVar2 + 0x18,&local_20,local_1c);
  IBotManagerModifier::~IBotManagerModifier((IBotManagerModifier *)(this + 4));
  IBotManager::~IBotManager((IBotManager *)this);
  operator_delete(this);
  return;
}


