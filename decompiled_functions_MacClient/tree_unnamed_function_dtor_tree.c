/*
 * Program: Battlefield 1942
 * Function: tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::~tree
 * Entry: 007ecf38
 * Naming: semantic
 */


/* tree<RegNode*, std::allocator<tree_node_<RegNode*> > >::~tree() */

void __thiscall
tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::~tree
          (tree<RegNode*,std::allocator<tree_node_<RegNode*>>> *this)

{
  tree_node_ *ptVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  
  ptVar1 = (tree_node_ *)0x0;
  if (*(int *)(this + 4) != 0) {
    while( true ) {
      ptVar1 = *(tree_node_ **)(this + 4);
      if (*(tree_node_ **)(ptVar1 + 0x10) == ptVar1) break;
      iterator::iterator((iterator *)&local_18,*(tree_node_ **)(ptVar1 + 0x10));
      erase(auStack_20,this,local_18,local_14);
    }
  }
  operator_delete(ptVar1);
  return;
}


