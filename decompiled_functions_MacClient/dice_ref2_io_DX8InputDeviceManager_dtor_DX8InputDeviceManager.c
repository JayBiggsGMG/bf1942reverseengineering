/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::~DX8InputDeviceManager
 * Entry: 00282958
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::~DX8InputDeviceManager() */

void __thiscall
dice::ref2::io::DX8InputDeviceManager::~DX8InputDeviceManager(DX8InputDeviceManager *this)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *local_20 [8];
  
  *(undefined ***)this = &PTR_addRef_0091a2a0;
  piVar1 = (int *)__ZN10Metrowerks7details19compressed_pair_impISt20__base_value_compareIN4dice4ref22io16InputDeviceFlagsEmSt4lessIS6_EEPNSt14__tree_deleterISt4pairIKS6_mES9_SaISM_EE4nodeELi1EE6secondEv
                            ((longlong)(int)this + 0x10);
  local_20[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>,1>
             ::second();
    if (local_20[0] == p_Var2) break;
    (**(code **)(**(int **)(local_20[0] + 0x10) + 4))();
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  std::
  __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
                     *)(this + 8));
  return;
}


