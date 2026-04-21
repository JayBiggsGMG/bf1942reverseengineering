/*
 * Program: Battlefield 1942
 * Function: std::allocator<tree_node_<RegNode*>>::deallocate
 * Entry: 007ec55c
 * Naming: semantic
 */


/* std::allocator<tree_node_<RegNode*> >::deallocate(tree_node_<RegNode*>*, unsigned long) */

void std::allocator<tree_node_<RegNode*>>::deallocate(tree_node_ *param_1,ulong param_2)

{
  operator_delete((void *)param_2);
  return;
}


