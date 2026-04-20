/*
 * Program: Battlefield 1942
 * Function: std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::rotate_right
 * Entry: 007e8380
 * Naming: semantic
 */


/* std::__red_black_tree<std::__tree_node_base<std::allocator<void*>
   >*>::rotate_right(std::__tree_node_base<std::allocator<void*> >*,
   std::__tree_node_base<std::allocator<void*> >*&) */

void std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::rotate_right
               (__tree_node_base *param_1,__tree_node_base **param_2)

{
  __tree_node_base *p_Var1;
  int iVar2;
  uint *puVar3;
  
  p_Var1 = *(__tree_node_base **)param_1;
  if (*param_2 == param_1) {
    *param_2 = p_Var1;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(p_Var1 + 4);
  iVar2 = *(int *)(p_Var1 + 4);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 8) = (uint)param_1 | *(uint *)(iVar2 + 8) & 1;
  }
  *(uint *)(p_Var1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe | *(uint *)(p_Var1 + 8) & 1;
  puVar3 = (uint *)(*(uint *)(param_1 + 8) & 0xfffffffe);
  if (param_1 == (__tree_node_base *)*puVar3) {
    *puVar3 = (uint)p_Var1;
  }
  else {
    puVar3[1] = (uint)p_Var1;
  }
  *(__tree_node_base **)(p_Var1 + 4) = param_1;
  *(uint *)(param_1 + 8) = (uint)p_Var1 | *(uint *)(param_1 + 8) & 1;
  return;
}


