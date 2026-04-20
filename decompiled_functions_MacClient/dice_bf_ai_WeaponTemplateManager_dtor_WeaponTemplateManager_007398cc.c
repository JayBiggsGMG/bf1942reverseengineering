/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::~WeaponTemplateManager
 * Entry: 007398cc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::~WeaponTemplateManager() */

void __thiscall
dice::bf::ai::WeaponTemplateManager::~WeaponTemplateManager(WeaponTemplateManager *this)

{
  *(undefined ***)this = &PTR__WeaponTemplateManager_009462e0;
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


