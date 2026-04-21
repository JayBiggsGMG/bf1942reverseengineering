/*
 * Program: Battlefield 1942
 * Function: tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::erase
 * Entry: 007ec3ec
 * Naming: semantic
 */


/* tree<RegNode*, std::allocator<tree_node_<RegNode*> > >::erase(tree<RegNode*,
   std::allocator<tree_node_<RegNode*> > >::iterator) */

void tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::erase
               (int *param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  tree_node_ *ptVar2;
  tree_node_ *ptVar3;
  bool bVar4;
  int *piStack00000020;
  undefined4 uStack00000024;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = (int)param_3;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 1) = 0;
  do {
    iVar1 = ((int *)*param_1)[4];
    if (iVar1 != 0) {
      *param_1 = iVar1;
      bVar4 = true;
      goto LAB_007ec46c;
    }
    iVar1 = *(int *)*param_1;
    *param_1 = iVar1;
  } while (iVar1 != 0);
  bVar4 = false;
LAB_007ec46c:
  if (!bVar4) {
    *param_1 = 0;
  }
  ptVar3 = (tree_node_ *)param_3[1];
  piStack00000020 = param_3;
  uStack00000024 = param_4;
  while (ptVar3 != (tree_node_ *)0x0) {
    ptVar2 = *(tree_node_ **)(ptVar3 + 0x10);
    iterator::iterator((iterator *)&local_18,ptVar3);
    erase_children(param_2,local_18,local_14);
    destructor<RegNode*>((RegNode **)(ptVar3 + 0x14));
    std::allocator<tree_node_<RegNode*>>::deallocate((tree_node_ *)param_2,(ulong)ptVar3);
    ptVar3 = ptVar2;
  }
  param_3[1] = 0;
  param_3[2] = 0;
  if (piStack00000020[3] == 0) {
    *(int *)(*piStack00000020 + 4) = piStack00000020[4];
  }
  else {
    *(int *)(piStack00000020[3] + 0x10) = piStack00000020[4];
  }
  if (piStack00000020[4] == 0) {
    *(int *)(*piStack00000020 + 8) = piStack00000020[3];
  }
  else {
    *(int *)(piStack00000020[4] + 0xc) = piStack00000020[3];
  }
  operator_delete(piStack00000020);
  return;
}


