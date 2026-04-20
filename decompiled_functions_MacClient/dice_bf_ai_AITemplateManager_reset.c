/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::reset
 * Entry: 00720398
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::reset() */

undefined8 __thiscall dice::bf::ai::AITemplateManager::reset(AITemplateManager *this)

{
  AITemplate *this_00;
  string *this_01;
  AITemplateManager *pAVar1;
  AITemplateManager *local_20 [8];
  
  *(undefined4 *)(this + 0x10) = 0;
  pAVar1 = *(AITemplateManager **)(this + 0xc);
  while (pAVar1 != this + 8) {
    if (*(int *)(pAVar1 + 0x18) != 0) {
      this_00 = *(AITemplate **)(*(int *)(pAVar1 + 0x18) + 0xc);
      if (this_00 != (AITemplate *)0x0) {
        AITemplate::~AITemplate(this_00);
        operator_delete(this_00);
      }
      this_01 = *(string **)(pAVar1 + 0x18);
      if (this_01 != (string *)0x0) {
        std::string::~string(this_01);
        operator_delete(this_01);
      }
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
           *)(this + 0x18));
  return 1;
}


