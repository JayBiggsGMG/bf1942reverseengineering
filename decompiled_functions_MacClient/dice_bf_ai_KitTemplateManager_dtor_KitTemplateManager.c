/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::~KitTemplateManager
 * Entry: 00738b90
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::~KitTemplateManager() */

void __thiscall dice::bf::ai::KitTemplateManager::~KitTemplateManager(KitTemplateManager *this)

{
  KitTemplate *this_00;
  
  *(undefined ***)this = &PTR__KitTemplateManager_00945fa0;
  m_instance = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  while (*(KitTemplateManager **)(this + 0x10) != this + 8) {
    this_00 = *(KitTemplate **)(*(KitTemplateManager **)(this + 0x10) + 0x18);
    if (this_00 != (KitTemplate *)0x0) {
      KitTemplate::~KitTemplate(this_00);
      operator_delete(this_00);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)(this + 0x10));
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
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


