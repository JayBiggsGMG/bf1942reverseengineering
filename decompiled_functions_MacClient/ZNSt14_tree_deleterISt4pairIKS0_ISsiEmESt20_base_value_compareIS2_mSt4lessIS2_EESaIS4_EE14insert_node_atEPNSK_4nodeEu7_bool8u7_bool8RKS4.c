/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14insert_node_atEPNSK_4nodeEu7__bool8u7__bool8RKS4_
 * Entry: 0084620c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00846320) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14insert_node_atEPNSK_4nodeEu7__bool8u7__bool8RKS4_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  undefined4 uVar1;
  __tree_node_base *p_Var2;
  longlong lVar3;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x20);
  if ((longlong)(int)p_Var2 != 0) {
    lVar3 = (longlong)(int)p_Var2 + 0xc;
    if (lVar3 != 0) {
      std::string::string((string *)lVar3,param_5);
      uVar1 = *(undefined4 *)(param_5 + 0x10);
      *(undefined4 *)(p_Var2 + 0x18) = *(undefined4 *)(param_5 + 0xc);
      *(undefined4 *)(p_Var2 + 0x1c) = uVar1;
    }
    *(undefined4 *)(p_Var2 + 4) = 0;
    *(undefined4 *)p_Var2 = 0;
    *(uint *)(p_Var2 + 8) = (uint)param_2 | *(uint *)(p_Var2 + 8) & 1;
    if (param_3 == '\0') {
      param_2[1] = p_Var2;
    }
    else {
      *param_2 = p_Var2;
    }
    *param_1 = *param_1 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var2,(__tree_node_base *)param_1[1]);
    if (param_4 != '\0') {
      param_1[2] = (int)p_Var2;
    }
    return p_Var2;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


