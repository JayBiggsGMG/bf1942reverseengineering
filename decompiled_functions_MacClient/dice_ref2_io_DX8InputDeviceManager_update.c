/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::update
 * Entry: 00282dd8
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::update(float) */

void __thiscall
dice::ref2::io::DX8InputDeviceManager::update(DX8InputDeviceManager *this,float param_1)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  double dVar3;
  __tree_node_base *local_30 [12];
  
  dVar3 = (double)param_1;
  piVar1 = (int *)__ZN10Metrowerks7details19compressed_pair_impISt20__base_value_compareIN4dice4ref22io16InputDeviceFlagsEmSt4lessIS6_EEPNSt14__tree_deleterISt4pairIKS6_mES9_SaISM_EE4nodeELi1EE6secondEv
                            (dVar3,(longlong)(int)this + 0x10);
  local_30[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var2) break;
    (**(code **)(**(int **)(local_30[0] + 0x10) + 0x20))(dVar3);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  return;
}


