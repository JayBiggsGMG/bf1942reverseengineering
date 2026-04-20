/*
 * Program: Battlefield 1942
 * Function: std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
 * Entry: 007e7da8
 * Naming: semantic
 */


/* std::__red_black_tree<std::__tree_node_base<std::allocator<void*>
   >*>::increment(std::__tree_node_base<std::allocator<void*> >*&) */

void std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
               (__tree_node_base **param_1)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  
  p_Var1 = *(__tree_node_base **)(*param_1 + 4);
  if (*(__tree_node_base **)(*param_1 + 4) == (__tree_node_base *)0x0) {
    while (p_Var1 = (__tree_node_base *)(*(uint *)(*param_1 + 8) & 0xfffffffe),
          *param_1 != *(__tree_node_base **)p_Var1) {
      *param_1 = p_Var1;
    }
    *param_1 = p_Var1;
    return;
  }
  do {
    p_Var2 = p_Var1;
    p_Var1 = *(__tree_node_base **)p_Var2;
  } while (p_Var1 != (__tree_node_base *)0x0);
  *param_1 = p_Var2;
  return;
}


