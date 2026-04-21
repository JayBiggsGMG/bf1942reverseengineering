/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::getAllUsedTemplateFiles
 * Entry: 00739bcc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::getAllUsedTemplateFiles(std::list<std::string,
   std::allocator<std::string > >&) const */

void __thiscall
dice::bf::ai::WeaponTemplateManager::getAllUsedTemplateFiles
          (WeaponTemplateManager *this,list *param_1)

{
  WeaponTemplateManager *local_40;
  __tree_node_base *local_3c;
  undefined1 auStack_38 [4];
  list *local_34;
  string asStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  __tree_node_base *local_20;
  
  local_40 = *(WeaponTemplateManager **)(this + 0x20);
  local_28 = 0;
  local_24 = 0;
  local_20 = (__tree_node_base *)&local_24;
  while (local_40 != this + 0x1c) {
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
              (asStack_30);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_40);
  }
  local_3c = local_20;
  while( true ) {
    if (local_3c == (__tree_node_base *)&local_24) break;
    local_34 = param_1 + 4;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_38,param_1,&local_34,local_3c + 0xc);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_3c);
  }
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  &local_28);
  return;
}


