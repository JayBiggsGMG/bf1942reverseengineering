/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::~ClassManager
 * Entry: 00390354
 * Naming: semantic
 */


/* dice::ref2::ClassManager::~ClassManager() */

void __thiscall dice::ref2::ClassManager::~ClassManager(ClassManager *this)

{
  ClassManager *pCVar1;
  int *piVar2;
  int local_1c;
  ClassManager *local_18;
  ClassManager *local_14 [5];
  
  *(undefined ***)this = &PTR_addRef_00925858;
  for (local_1c = *(int *)(this + 8) + *(int *)(this + 0xc) * 4; local_1c != *(int *)(this + 8);
      local_1c = local_1c + -4) {
    (**(code **)(**(int **)(local_1c + -4) + 4))();
  }
  local_14[0] = this + 0x30;
  while (piVar2 = (int *)__ZN10Metrowerks7details19compressed_pair_impINSt18__map_do_transformISsN4dice4ref212ClassManager13SingletonInfoESt4lessISsESaISt4pairIKSsS7_EELu7__bool80EE13value_compareEPNSt14__tree_deleterISM_SQ_SaISM_EE4nodeELi1EE6secondEv
                                   ((longlong)(int)this + 0x34),
        local_14[0] != (ClassManager *)*piVar2) {
    local_18 = local_14[0];
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
              ((__tree_node_base **)&local_18);
    pCVar1 = local_18;
    if ((int *)**(int **)(local_18 + 0x18) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(local_18 + 0x18) + 4))();
      **(undefined4 **)(pCVar1 + 0x18) = 0;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
              ((__tree_node_base **)local_14);
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x2c));
  std::
  __vec_deleter<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
                    *)(this + 0x20));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x14));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  operator_delete(this);
  return;
}


