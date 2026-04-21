// Original: _Rb_tree_rotate_right
// Cleaned: rotate::right
// Address: 0x0805D320


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rotate_right(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*&) */

void std::_Rb_tree_rotate_right(_Rb_tree_node_base *param_1,_Rb_tree_node_base **param_2)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 8);
  iVar2 = *(int *)(p_Var1 + 0xc);
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 != 0) {
    *(_Rb_tree_node_base **)(iVar2 + 4) = param_1;
  }
  *(undefined4 *)(p_Var1 + 4) = *(undefined4 *)(param_1 + 4);
  if (param_1 == *param_2) {
    *param_2 = p_Var1;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == *(_Rb_tree_node_base **)(iVar2 + 0xc)) {
      *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
    }
    else {
      *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
    }
  }
  *(_Rb_tree_node_base **)(p_Var1 + 0xc) = param_1;
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var1;
  return;
}

