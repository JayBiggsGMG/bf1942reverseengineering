/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::update
 * Entry: 002a01a8
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::update(float) */

void dice::ref2::io::ControlMapManager::update(float param_1)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  double dVar3;
  __tree_node_base *local_30 [12];
  
  dVar3 = (double)param_1;
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<int,unsigned_long,std::less<int>>,std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_30[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<int_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var2) break;
    (**(code **)(**(int **)(local_30[0] + 0x10) + 0x6c))(dVar3);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  return;
}


