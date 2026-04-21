/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend17ISubShaderBuilderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE5eraseENSQ_18__generic_iteratorILu7__bool81EEE
 * Entry: 0083fd40
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend17ISubShaderBuilderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE5eraseENSQ_18__generic_iteratorILu7__bool81EEE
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
  if (*(int **)(param_2 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x18) + 4))();
  }
  std::string::~string((string *)(param_2 + 0xc));
  operator_delete(param_2);
  *param_1 = *param_1 + -1;
  return;
}


