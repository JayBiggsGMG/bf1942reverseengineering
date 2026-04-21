/*
 * Program: Battlefield 1942
 * Function: tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::erase_children
 * Entry: 007ec584
 * Naming: semantic
 */


/* tree<RegNode*, std::allocator<tree_node_<RegNode*> > >::erase_children(tree<RegNode*,
   std::allocator<tree_node_<RegNode*> > >::iterator) */

void tree<RegNode*,std::allocator<tree_node_<RegNode*>>>::erase_children
               (undefined8 param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  tree_node_ *ptVar5;
  tree_node_ *ptVar6;
  tree_node_ *ptVar7;
  tree_node_ *ptVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 uVar13;
  int iStack0000001c;
  undefined4 uStack00000020;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  
  pvVar12 = *(void **)(param_2 + 4);
  iStack0000001c = param_2;
  uStack00000020 = param_3;
  while (pvVar12 != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar12 + 0x10);
    pvVar11 = *(void **)((int)pvVar12 + 4);
    while (pvVar11 != (void *)0x0) {
      pvVar2 = *(void **)((int)pvVar11 + 0x10);
      pvVar10 = *(void **)((int)pvVar11 + 4);
      while (pvVar10 != (void *)0x0) {
        pvVar3 = *(void **)((int)pvVar10 + 0x10);
        pvVar9 = *(void **)((int)pvVar10 + 4);
        while (pvVar9 != (void *)0x0) {
          pvVar4 = *(void **)((int)pvVar9 + 0x10);
          ptVar8 = *(tree_node_ **)((int)pvVar9 + 4);
          while (ptVar8 != (tree_node_ *)0x0) {
            ptVar5 = *(tree_node_ **)(ptVar8 + 0x10);
            iterator::iterator((iterator *)&local_60,ptVar8);
            local_58 = local_60;
            uVar13 = local_58;
            local_58._0_4_ = (int)((ulonglong)local_60 >> 0x20);
            ptVar7 = *(tree_node_ **)(local_58._0_4_ + 4);
            local_58 = uVar13;
            while (ptVar7 != (tree_node_ *)0x0) {
              ptVar6 = *(tree_node_ **)(ptVar7 + 0x10);
              iterator::iterator((iterator *)&local_50,ptVar7);
              erase_children(param_1,local_50,local_4c);
              destructor<RegNode*>((RegNode **)(ptVar7 + 0x14));
              std::allocator<tree_node_<RegNode*>>::deallocate((tree_node_ *)param_1,(ulong)ptVar7);
              ptVar7 = ptVar6;
            }
            *(undefined4 *)(local_58._0_4_ + 4) = 0;
            *(undefined4 *)(local_58._0_4_ + 8) = 0;
            operator_delete(ptVar8);
            ptVar8 = ptVar5;
          }
          *(undefined4 *)((int)pvVar9 + 4) = 0;
          *(undefined4 *)((int)pvVar9 + 8) = 0;
          operator_delete(pvVar9);
          pvVar9 = pvVar4;
        }
        *(undefined4 *)((int)pvVar10 + 4) = 0;
        *(undefined4 *)((int)pvVar10 + 8) = 0;
        operator_delete(pvVar10);
        pvVar10 = pvVar3;
      }
      *(undefined4 *)((int)pvVar11 + 4) = 0;
      *(undefined4 *)((int)pvVar11 + 8) = 0;
      operator_delete(pvVar11);
      pvVar11 = pvVar2;
    }
    *(undefined4 *)((int)pvVar12 + 4) = 0;
    *(undefined4 *)((int)pvVar12 + 8) = 0;
    operator_delete(pvVar12);
    pvVar12 = pvVar1;
  }
  *(undefined4 *)(iStack0000001c + 4) = 0;
  *(undefined4 *)(iStack0000001c + 8) = 0;
  return;
}


