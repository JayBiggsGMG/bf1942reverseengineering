/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::reset
 * Entry: 007390f8
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::reset() */

undefined8 __thiscall dice::bf::ai::KitTemplateManager::reset(KitTemplateManager *this)

{
  KitTemplate *this_00;
  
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
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 4));
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x14));
  return 1;
}


