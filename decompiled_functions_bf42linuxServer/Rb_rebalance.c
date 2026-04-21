// Original: _Rb_tree_rebalance
// Cleaned: Rb::rebalance
// Address: 0x0805CEF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*&) */

void std::_Rb_tree_rebalance(_Rb_tree_node_base *param_1,_Rb_tree_node_base **param_2)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  
  *(undefined4 *)param_1 = 0;
  p_Var3 = *param_2;
  if (param_1 != p_Var3) {
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 4);
    iVar2 = *(int *)p_Var1;
    while (iVar2 == 0) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var1 + 4);
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      if (p_Var1 == p_Var3) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
        if ((p_Var3 != (_Rb_tree_node_base *)0x0) && (*(int *)p_Var3 == 0)) goto LAB_0805cf2d;
        p_Var3 = p_Var1;
        p_Var4 = param_1;
        if (param_1 == *(_Rb_tree_node_base **)(p_Var1 + 0xc)) {
          _Rb_tree_rotate_left(p_Var1,param_2);
          p_Var3 = *(_Rb_tree_node_base **)(p_Var1 + 4);
          p_Var4 = p_Var1;
        }
        *(undefined4 *)p_Var3 = 1;
        **(undefined4 **)(p_Var3 + 4) = 0;
        _Rb_tree_rotate_right(*(_Rb_tree_node_base **)(*(int *)(p_Var4 + 4) + 4),param_2);
      }
      else if ((p_Var3 == (_Rb_tree_node_base *)0x0) || (*(int *)p_Var3 != 0)) {
        p_Var3 = p_Var1;
        p_Var4 = param_1;
        if (param_1 == *(_Rb_tree_node_base **)(p_Var1 + 8)) {
          _Rb_tree_rotate_right(p_Var1,param_2);
          p_Var3 = *(_Rb_tree_node_base **)(p_Var1 + 4);
          p_Var4 = p_Var1;
        }
        *(undefined4 *)p_Var3 = 1;
        **(undefined4 **)(p_Var3 + 4) = 0;
        _Rb_tree_rotate_left(*(_Rb_tree_node_base **)(*(int *)(p_Var4 + 4) + 4),param_2);
      }
      else {
LAB_0805cf2d:
        *(undefined4 *)p_Var1 = 1;
        *(int *)p_Var3 = 1;
        *(undefined4 *)p_Var4 = 0;
      }
      p_Var3 = *param_2;
      if (p_Var4 == p_Var3) break;
      p_Var1 = *(_Rb_tree_node_base **)(p_Var4 + 4);
      param_1 = p_Var4;
      iVar2 = *(int *)p_Var1;
    }
  }
  *(undefined4 *)p_Var3 = 1;
  return;
}

