/*
 * Program: Battlefield 1942
 * Function: tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::iterator::iterator
 * Entry: 007ec758
 * Naming: semantic
 */


/* tree<RegNode*, std::allocator<tree_node_<RegNode*> > >::iterator::iterator(tree_node_<RegNode*>*)
    */

void __thiscall
tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::iterator::iterator
          (iterator *this,tree_node_ *param_1)

{
  *(tree_node_ **)this = param_1;
  this[4] = (iterator)0x0;
  return;
}


