/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::~AITemplatePlugInManager
 * Entry: 0071f204
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::~AITemplatePlugInManager() */

void __thiscall
dice::bf::ai::AITemplatePlugInManager::~AITemplatePlugInManager(AITemplatePlugInManager *this)

{
  *(undefined ***)this = &PTR__AITemplatePlugInManager_00945a60;
  (**(code **)(*(int *)this + 8))();
  m_instance = 0;
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 4));
  operator_delete(this);
  return;
}


