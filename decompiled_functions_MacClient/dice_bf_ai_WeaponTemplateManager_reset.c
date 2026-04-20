/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::reset
 * Entry: 00739c98
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::reset() */

undefined8 __thiscall dice::bf::ai::WeaponTemplateManager::reset(WeaponTemplateManager *this)

{
  WeaponTemplate *this_00;
  string *this_01;
  WeaponTemplateManager *pWVar1;
  WeaponTemplateManager *local_20 [8];
  
  *(undefined4 *)(this + 0x10) = 0;
  pWVar1 = *(WeaponTemplateManager **)(this + 0xc);
  while (pWVar1 != this + 8) {
    if (*(int *)(pWVar1 + 0x18) != 0) {
      this_00 = *(WeaponTemplate **)(*(int *)(pWVar1 + 0x18) + 0xc);
      if (this_00 != (WeaponTemplate *)0x0) {
        WeaponTemplate::~WeaponTemplate(this_00);
        operator_delete(this_00);
      }
      this_01 = *(string **)(pWVar1 + 0x18);
      if (this_01 != (string *)0x0) {
        std::string::~string(this_01);
        operator_delete(this_01);
      }
    }
    local_20[0] = pWVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 4,pWVar1);
    pWVar1 = local_20[0];
  }
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x18));
  return 1;
}


