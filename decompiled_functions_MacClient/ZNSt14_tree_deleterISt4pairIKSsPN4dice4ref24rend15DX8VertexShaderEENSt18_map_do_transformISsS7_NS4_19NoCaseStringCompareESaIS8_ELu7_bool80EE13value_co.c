/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend15DX8VertexShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
 * Entry: 008436bc
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend15DX8VertexShaderEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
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
  std::string::~string((string *)(param_2 + 0xc));
  operator_delete(param_2);
  *param_1 = *param_1 + -1;
  return;
}


