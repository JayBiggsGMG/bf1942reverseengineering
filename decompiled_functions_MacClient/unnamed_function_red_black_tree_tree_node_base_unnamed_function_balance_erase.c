/*
 * Program: Battlefield 1942
 * Function: std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_erase
 * Entry: 007edda0
 * Naming: semantic
 */


/* std::__red_black_tree<std::__tree_node_base<std::allocator<void*>
   >*>::balance_erase(std::__tree_node_base<std::allocator<void*> >*,
   std::__tree_node_base<std::allocator<void*> >*) */

void std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_erase
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulonglong uVar4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  __tree_node_base *p_Var7;
  ulonglong uVar8;
  __tree_node_base *p_Stack0000001c;
  __tree_node_base *local_20 [8];
  
  p_Stack0000001c = param_2;
  local_20[0] = param_1;
  if ((*(int *)param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    increment(local_20);
  }
  p_Var6 = *(__tree_node_base **)local_20[0];
  if (p_Var6 == (__tree_node_base *)0x0) {
    p_Var6 = *(__tree_node_base **)(local_20[0] + 4);
  }
  p_Var7 = (__tree_node_base *)(*(uint *)(local_20[0] + 8) & 0xfffffffe);
  if (p_Var6 != (__tree_node_base *)0x0) {
    *(uint *)(p_Var6 + 8) = (uint)p_Var7 | *(uint *)(p_Var6 + 8) & 1;
  }
  puVar2 = (undefined4 *)(*(uint *)(local_20[0] + 8) & 0xfffffffe);
  p_Var5 = (__tree_node_base *)*puVar2;
  if (local_20[0] != p_Var5) {
    puVar2[1] = p_Var6;
  }
  else {
    *puVar2 = p_Var6;
  }
  uVar8 = (ulonglong)(local_20[0] == p_Var5);
  uVar4 = (ulonglong)(LZCOUNT(*(uint *)(local_20[0] + 8) & 1) << 0x20) >> 0x25;
  if (local_20[0] == param_1) {
    if ((p_Var6 == (__tree_node_base *)0x0) && (param_1 == p_Stack0000001c)) {
      uVar4 = 0;
    }
  }
  else {
    *(uint *)(local_20[0] + 8) =
         *(uint *)(param_1 + 8) & 0xfffffffe | *(uint *)(local_20[0] + 8) & 1;
    piVar3 = (int *)(*(uint *)(local_20[0] + 8) & 0xfffffffe);
    if (param_1 == (__tree_node_base *)*piVar3) {
      *piVar3 = (int)local_20[0];
    }
    else {
      piVar3[1] = (int)local_20[0];
    }
    *(int *)local_20[0] = *(int *)param_1;
    iVar1 = *(int *)local_20[0];
    p_Var5 = local_20[0];
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 8) = (uint)local_20[0] | *(uint *)(iVar1 + 8) & 1;
      p_Var5 = p_Var7;
    }
    *(int *)(local_20[0] + 4) = *(int *)(param_1 + 4);
    iVar1 = *(int *)(local_20[0] + 4);
    p_Var7 = local_20[0];
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 8) = (uint)local_20[0] | *(uint *)(iVar1 + 8) & 1;
      p_Var7 = p_Var5;
    }
    if ((*(uint *)(param_1 + 8) & 1) == 0) {
      *(uint *)(local_20[0] + 8) = *(uint *)(local_20[0] + 8) & 0xfffffffe;
    }
    else {
      *(uint *)(local_20[0] + 8) = *(uint *)(local_20[0] + 8) | 1;
    }
    if (p_Stack0000001c == param_1) {
      p_Stack0000001c = local_20[0];
    }
  }
  if (uVar4 != 0) {
    while ((p_Var6 != p_Stack0000001c &&
           ((p_Var6 == (__tree_node_base *)0x0 || ((*(uint *)(p_Var6 + 8) & 1) == 0))))) {
      p_Var6 = p_Var7;
      if (uVar8 == 0) {
        p_Var5 = *(__tree_node_base **)p_Var7;
        if ((*(uint *)(p_Var5 + 8) & 1) == 1) {
          *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) & 0xfffffffe;
          *(uint *)(p_Var7 + 8) = *(uint *)(p_Var7 + 8) | 1;
          rotate_right(p_Var7,&stack0x0000001c);
          p_Var5 = *(__tree_node_base **)p_Var7;
        }
        iVar1 = *(int *)p_Var5;
        if (((iVar1 == 0) || ((*(uint *)(iVar1 + 8) & 1) == 0)) &&
           ((*(int *)(p_Var5 + 4) == 0 || ((*(uint *)(*(int *)(p_Var5 + 4) + 8) & 1) == 0)))) {
          *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
          uVar8 = (ulonglong)
                  (LZCOUNT(*(int *)(*(uint *)(p_Var7 + 8) & 0xfffffffe) - (int)p_Var7) << 0x20) >>
                  0x25;
          p_Var7 = (__tree_node_base *)(*(uint *)(p_Var7 + 8) & 0xfffffffe);
        }
        else {
          if ((iVar1 == 0) || ((*(uint *)(iVar1 + 8) & 1) == 0)) {
            *(uint *)(*(int *)(p_Var5 + 4) + 8) = *(uint *)(*(int *)(p_Var5 + 4) + 8) & 0xfffffffe;
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
            rotate_left(p_Var5,&stack0x0000001c);
            p_Var5 = *(__tree_node_base **)p_Var7;
          }
          if ((*(uint *)(p_Var7 + 8) & 1) == 0) {
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) & 0xfffffffe;
          }
          else {
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
          }
          *(uint *)(p_Var7 + 8) = *(uint *)(p_Var7 + 8) & 0xfffffffe;
          *(uint *)(*(int *)p_Var5 + 8) = *(uint *)(*(int *)p_Var5 + 8) & 0xfffffffe;
          rotate_right(p_Var7,&stack0x0000001c);
          p_Var6 = p_Stack0000001c;
        }
      }
      else {
        p_Var5 = *(__tree_node_base **)(p_Var7 + 4);
        if ((*(uint *)(p_Var5 + 8) & 1) == 1) {
          *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) & 0xfffffffe;
          *(uint *)(p_Var7 + 8) = *(uint *)(p_Var7 + 8) | 1;
          rotate_left(p_Var7,&stack0x0000001c);
          p_Var5 = *(__tree_node_base **)(p_Var7 + 4);
        }
        iVar1 = *(int *)p_Var5;
        if (((iVar1 == 0) || ((*(uint *)(iVar1 + 8) & 1) == 0)) &&
           ((*(int *)(p_Var5 + 4) == 0 || ((*(uint *)(*(int *)(p_Var5 + 4) + 8) & 1) == 0)))) {
          *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
          uVar8 = (ulonglong)
                  (LZCOUNT(*(int *)(*(uint *)(p_Var7 + 8) & 0xfffffffe) - (int)p_Var7) << 0x20) >>
                  0x25;
          p_Var7 = (__tree_node_base *)(*(uint *)(p_Var7 + 8) & 0xfffffffe);
        }
        else {
          if ((*(int *)(p_Var5 + 4) == 0) || ((*(uint *)(*(int *)(p_Var5 + 4) + 8) & 1) == 0)) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
            rotate_right(p_Var5,&stack0x0000001c);
            p_Var5 = *(__tree_node_base **)(p_Var7 + 4);
          }
          if ((*(uint *)(p_Var7 + 8) & 1) == 0) {
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) & 0xfffffffe;
          }
          else {
            *(uint *)(p_Var5 + 8) = *(uint *)(p_Var5 + 8) | 1;
          }
          *(uint *)(p_Var7 + 8) = *(uint *)(p_Var7 + 8) & 0xfffffffe;
          *(uint *)(*(int *)(p_Var5 + 4) + 8) = *(uint *)(*(int *)(p_Var5 + 4) + 8) & 0xfffffffe;
          rotate_left(p_Var7,&stack0x0000001c);
          p_Var6 = p_Stack0000001c;
        }
      }
    }
    if (p_Var6 != (__tree_node_base *)0x0) {
      *(uint *)(p_Var6 + 8) = *(uint *)(p_Var6 + 8) & 0xfffffffe;
    }
  }
  return;
}


