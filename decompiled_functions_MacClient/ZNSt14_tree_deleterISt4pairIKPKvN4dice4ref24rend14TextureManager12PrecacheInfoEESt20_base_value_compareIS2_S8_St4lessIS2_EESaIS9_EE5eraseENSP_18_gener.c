/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
 * Entry: 0083d9d8
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKPKvN4dice4ref24rend14TextureManager12PrecacheInfoEESt20__base_value_compareIS2_S8_St4lessIS2_EESaIS9_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
               (int *param_1,__tree_node_base *param_2)

{
  __tree_node_base *p_Stack0000001c;
  
  p_Stack0000001c = param_2;
  if (param_2 == (__tree_node_base *)param_1[2]) {
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              (&stack0x0000001c);
    param_1[2] = (int)p_Stack0000001c;
  }
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_erase
            (param_2,(__tree_node_base *)param_1[1]);
  operator_delete(param_2);
  *param_1 = *param_1 + -1;
  return;
}


