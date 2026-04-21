/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::unloadAll
 * Entry: 002310e8
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::unloadAll() */

void __thiscall dice::ref2::rend::ShaderManager::unloadAll(ShaderManager *this)

{
  ShaderManager *pSVar1;
  int iVar2;
  ShaderManager *local_20;
  ShaderManager *local_1c [7];
  
  local_20 = *(ShaderManager **)(this + 0x10);
  while (local_20 != this + 0xc) {
    do {
      pSVar1 = local_20;
      if (*(int **)(local_20 + 0x18) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(**(int **)(local_20 + 0x18) + 4))();
        *(undefined4 *)(pSVar1 + 0x18) = 0;
      }
    } while (iVar2 != 0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 8));
  local_1c[0] = *(ShaderManager **)(this + 0x34);
  while (local_1c[0] != this + 0x30) {
    do {
      iVar2 = (**(code **)(**(int **)(local_1c[0] + 0x18) + 4))();
    } while (iVar2 != 0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_1c);
  }
  do {
    iVar2 = 0;
    if (*(int **)(this + 0x38) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(this + 0x38) + 4))();
    }
  } while (iVar2 != 0);
  return;
}


