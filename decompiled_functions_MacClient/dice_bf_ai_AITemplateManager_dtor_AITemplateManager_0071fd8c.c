/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::~AITemplateManager
 * Entry: 0071fd8c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::~AITemplateManager() */

void __thiscall dice::bf::ai::AITemplateManager::~AITemplateManager(AITemplateManager *this)

{
  *(undefined ***)this = &PTR__AITemplateManager_00945a74;
  (**(code **)(*(int *)this + 8))();
  m_instance = 0;
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x18));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 4));
  operator_delete(this);
  return;
}


