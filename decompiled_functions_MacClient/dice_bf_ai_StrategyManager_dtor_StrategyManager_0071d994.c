/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::~StrategyManager
 * Entry: 0071d994
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::~StrategyManager() */

void __thiscall dice::bf::ai::StrategyManager::~StrategyManager(StrategyManager *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  StrategyManager *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  StrategyManager *local_1c [7];
  
  *(undefined ***)this = &PTR__StrategyManager_00945998;
  (**(code **)(*(int *)this + 8))();
  if (m_instance == this) {
    m_instance = (StrategyManager *)0x0;
  }
  local_28 = this + 0x5c;
  local_2c = *(undefined4 *)(this + 0x60);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,(longlong)(int)this + 0x58,&local_2c,&local_28);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x4c));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x3c));
  std::string::~string((string *)(this + 0x2c));
  local_1c[0] = this + 0x24;
  local_20 = *(undefined4 *)(this + 0x28);
  std::
  __list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
  ::erase(auStack_24,(longlong)(int)this + 0x20,&local_20,local_1c);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x14));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


