/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::reset
 * Entry: 0071fb9c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::reset() */

undefined8 __thiscall dice::bf::ai::AITemplatePlugInManager::reset(AITemplatePlugInManager *this)

{
  string *this_00;
  AITemplatePlugInManager *pAVar1;
  AITemplatePlugInManager *local_20 [8];
  
  *(undefined4 *)(this + 0x10) = 0;
  pAVar1 = *(AITemplatePlugInManager **)(this + 0xc);
  while (pAVar1 != this + 8) {
    this_00 = *(string **)(pAVar1 + 0x18);
    if (this_00 != (string *)0x0) {
      std::string::~string(this_00);
      operator_delete(this_00);
    }
    local_20[0] = pAVar1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              (this + 4,pAVar1);
    pAVar1 = local_20[0];
  }
  std::
  __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x14));
  return 1;
}


