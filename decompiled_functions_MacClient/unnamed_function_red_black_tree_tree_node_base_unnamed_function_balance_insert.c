/*
 * Program: Battlefield 1942
 * Function: std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
 * Entry: 007e818c
 * Naming: semantic
 */


/* std::__red_black_tree<std::__tree_node_base<std::allocator<void*>
   >*>::balance_insert(std::__tree_node_base<std::allocator<void*> >*,
   std::__tree_node_base<std::allocator<void*> >*) */

void std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base *p_Var1;
  int iVar2;
  uint uVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Stack0000001c;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  p_Stack0000001c = param_2;
  while (param_1 != p_Stack0000001c) {
    p_Var4 = (__tree_node_base *)(*(uint *)(param_1 + 8) & 0xfffffffe);
    if ((*(uint *)(p_Var4 + 8) & 1) != 1) break;
    p_Var1 = *(__tree_node_base **)(*(uint *)(p_Var4 + 8) & 0xfffffffe);
    if (p_Var4 == p_Var1) {
      iVar2 = ((int *)(*(uint *)(p_Var4 + 8) & 0xfffffffe))[1];
      if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 1) != 1)) {
        if (param_1 == *(__tree_node_base **)(p_Var4 + 4)) {
          rotate_left(p_Var4,&stack0x0000001c);
          param_1 = p_Var4;
        }
        *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) =
             *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe;
        uVar3 = *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe;
        *(uint *)(uVar3 + 8) = *(uint *)(uVar3 + 8) | 1;
        rotate_right((__tree_node_base *)
                     (*(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe),
                     &stack0x0000001c);
      }
      else {
        *(uint *)(p_Var4 + 8) = *(uint *)(p_Var4 + 8) & 0xfffffffe;
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffe;
        param_1 = (__tree_node_base *)
                  (*(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe);
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
      }
    }
    else if ((p_Var1 == (__tree_node_base *)0x0) || ((*(uint *)(p_Var1 + 8) & 1) != 1)) {
      if (param_1 == *(__tree_node_base **)p_Var4) {
        rotate_right(p_Var4,&stack0x0000001c);
        param_1 = p_Var4;
      }
      *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) =
           *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe;
      uVar3 = *(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe;
      *(uint *)(uVar3 + 8) = *(uint *)(uVar3 + 8) | 1;
      rotate_left((__tree_node_base *)
                  (*(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe),
                  &stack0x0000001c);
    }
    else {
      *(uint *)(p_Var4 + 8) = *(uint *)(p_Var4 + 8) & 0xfffffffe;
      *(uint *)(p_Var1 + 8) = *(uint *)(p_Var1 + 8) & 0xfffffffe;
      param_1 = (__tree_node_base *)
                (*(uint *)((*(uint *)(param_1 + 8) & 0xfffffffe) + 8) & 0xfffffffe);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    }
  }
  *(uint *)(p_Stack0000001c + 8) = *(uint *)(p_Stack0000001c + 8) & 0xfffffffe;
  return;
}


