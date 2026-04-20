// Original: _Rb_tree_rebalance_for_erase
// Cleaned: for::erase
// Address: 0x080DBEA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rebalance_for_erase(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*&,
   std::_Rb_tree_node_base*&, std::_Rb_tree_node_base*&) */

_Rb_tree_node_base *
std::_Rb_tree_rebalance_for_erase
          (_Rb_tree_node_base *param_1,_Rb_tree_node_base **param_2,_Rb_tree_node_base **param_3,
          _Rb_tree_node_base **param_4)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 8);
  p_Var9 = param_1;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xc);
    p_Var8 = p_Var6;
  }
  else {
    p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xc);
    if (p_Var6 != (_Rb_tree_node_base *)0x0) {
      p_Var9 = p_Var6;
      for (p_Var8 = *(_Rb_tree_node_base **)(p_Var6 + 8); p_Var8 != (_Rb_tree_node_base *)0x0;
          p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 8)) {
        p_Var9 = p_Var8;
      }
      p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
    }
  }
  if (p_Var9 == param_1) {
    p_Var7 = *(_Rb_tree_node_base **)(p_Var9 + 4);
    if (p_Var8 != (_Rb_tree_node_base *)0x0) {
      *(_Rb_tree_node_base **)(p_Var8 + 4) = p_Var7;
    }
    if (*param_2 == p_Var9) {
      *param_2 = p_Var8;
    }
    else {
      iVar4 = *(int *)(p_Var9 + 4);
      if (*(_Rb_tree_node_base **)(iVar4 + 8) == p_Var9) {
        *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var8;
      }
      else {
        *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var8;
      }
    }
    if (*param_3 == param_1) {
      if (*(int *)(param_1 + 0xc) == 0) {
        *param_3 = *(_Rb_tree_node_base **)(param_1 + 4);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        p_Var6 = p_Var8;
        while (p_Var2 = p_Var3, p_Var2 != (_Rb_tree_node_base *)0x0) {
          p_Var6 = p_Var2;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        }
        *param_3 = p_Var6;
      }
    }
    if (*param_4 == param_1) {
      if (*(int *)(param_1 + 8) == 0) {
        *param_4 = *(_Rb_tree_node_base **)(param_1 + 4);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        p_Var6 = p_Var8;
        while (p_Var2 = p_Var3, p_Var2 != (_Rb_tree_node_base *)0x0) {
          p_Var6 = p_Var2;
          p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        }
        *param_4 = p_Var6;
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    *(int *)(p_Var9 + 8) = iVar4;
    *(_Rb_tree_node_base **)(iVar4 + 4) = p_Var9;
    p_Var7 = p_Var9;
    if (p_Var9 != p_Var6) {
      p_Var7 = *(_Rb_tree_node_base **)(p_Var9 + 4);
      p_Var3 = p_Var7;
      if (p_Var8 != (_Rb_tree_node_base *)0x0) {
        *(_Rb_tree_node_base **)(p_Var8 + 4) = p_Var7;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 4);
      }
      *(_Rb_tree_node_base **)(p_Var9 + 0xc) = p_Var6;
      *(_Rb_tree_node_base **)(p_Var3 + 8) = p_Var8;
      *(_Rb_tree_node_base **)(*(int *)(param_1 + 0xc) + 4) = p_Var9;
    }
    if (*param_2 == param_1) {
      *param_2 = p_Var9;
      iVar4 = *(int *)(param_1 + 4);
    }
    else {
      iVar4 = *(int *)(param_1 + 4);
      if (*(_Rb_tree_node_base **)(iVar4 + 8) == param_1) {
        *(_Rb_tree_node_base **)(iVar4 + 8) = p_Var9;
      }
      else {
        *(_Rb_tree_node_base **)(iVar4 + 0xc) = p_Var9;
      }
    }
    *(int *)(p_Var9 + 4) = iVar4;
    iVar4 = *(int *)p_Var9;
    *(int *)p_Var9 = *(int *)param_1;
    *(int *)param_1 = iVar4;
    p_Var9 = param_1;
  }
  if (*(int *)p_Var9 != 0) {
    if ((p_Var8 != *param_2) &&
       ((p_Var6 = p_Var8, p_Var8 == (_Rb_tree_node_base *)0x0 || (*(int *)p_Var8 == 1)))) {
      while (p_Var8 = p_Var7, p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 8), p_Var6 != p_Var7) {
        if (*(int *)p_Var7 == 0) {
          *(int *)p_Var7 = 1;
          *(undefined4 *)p_Var8 = 0;
          _Rb_tree_rotate_right(p_Var8,param_2);
          p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        }
        piVar1 = *(int **)(p_Var7 + 0xc);
        if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
          piVar5 = *(int **)(p_Var7 + 8);
LAB_080dbf93:
          if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) {
            if (piVar1 != (int *)0x0) {
              *piVar1 = 1;
            }
            *(undefined4 *)p_Var7 = 0;
            _Rb_tree_rotate_left(p_Var7,param_2);
            p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 8);
            piVar5 = *(int **)(p_Var7 + 8);
          }
          *(undefined4 *)p_Var7 = *(undefined4 *)p_Var8;
          *(undefined4 *)p_Var8 = 1;
          if (piVar5 != (int *)0x0) {
            *piVar5 = 1;
          }
          _Rb_tree_rotate_right(p_Var8,param_2);
          p_Var8 = p_Var6;
          goto LAB_080dbf2f;
        }
        piVar5 = *(int **)(p_Var7 + 8);
        if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) goto LAB_080dbf93;
LAB_080dbf76:
        *(undefined4 *)p_Var7 = 0;
        if ((p_Var8 == *param_2) ||
           ((p_Var6 = p_Var8, p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 4),
            p_Var8 != (_Rb_tree_node_base *)0x0 && (*(int *)p_Var8 != 1)))) goto LAB_080dbf2f;
      }
      p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
      if (*(int *)p_Var7 == 0) {
        *(int *)p_Var7 = 1;
        *(undefined4 *)p_Var8 = 0;
        _Rb_tree_rotate_left(p_Var8,param_2);
        p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
      }
      piVar1 = *(int **)(p_Var7 + 8);
      if ((piVar1 == (int *)0x0) || (*piVar1 == 1)) {
        piVar5 = *(int **)(p_Var7 + 0xc);
        if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) goto LAB_080dbf76;
      }
      else {
        piVar5 = *(int **)(p_Var7 + 0xc);
      }
      if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) {
        if (piVar1 != (int *)0x0) {
          *piVar1 = 1;
        }
        *(undefined4 *)p_Var7 = 0;
        _Rb_tree_rotate_right(p_Var7,param_2);
        p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        piVar5 = *(int **)(p_Var7 + 0xc);
      }
      *(undefined4 *)p_Var7 = *(undefined4 *)p_Var8;
      *(undefined4 *)p_Var8 = 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = 1;
      }
      _Rb_tree_rotate_left(p_Var8,param_2);
      p_Var8 = p_Var6;
    }
LAB_080dbf2f:
    if (p_Var8 != (_Rb_tree_node_base *)0x0) {
      *(int *)p_Var8 = 1;
    }
  }
  return p_Var9;
}

