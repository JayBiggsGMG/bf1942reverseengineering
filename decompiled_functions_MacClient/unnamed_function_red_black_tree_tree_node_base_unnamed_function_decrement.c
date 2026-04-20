/*
 * Program: Battlefield 1942
 * Function: std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
 * Entry: 00832830
 * Naming: semantic
 */


/* std::__red_black_tree<std::__tree_node_base<std::allocator<void*>
   >*>::decrement(std::__tree_node_base<std::allocator<void*> >*&) */

void std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
               (__tree_node_base **param_1)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  
  p_Var1 = *(__tree_node_base **)*param_1;
  if (*(__tree_node_base **)*param_1 == (__tree_node_base *)0x0) {
    while (p_Var1 = (__tree_node_base *)(*(uint *)(*param_1 + 8) & 0xfffffffe),
          *param_1 == *(__tree_node_base **)p_Var1) {
      *param_1 = p_Var1;
    }
    *param_1 = p_Var1;
    return;
  }
  do {
    p_Var2 = p_Var1;
    p_Var1 = *(__tree_node_base **)(p_Var2 + 4);
  } while (p_Var1 != (__tree_node_base *)0x0);
  *param_1 = p_Var2;
  return;
}


