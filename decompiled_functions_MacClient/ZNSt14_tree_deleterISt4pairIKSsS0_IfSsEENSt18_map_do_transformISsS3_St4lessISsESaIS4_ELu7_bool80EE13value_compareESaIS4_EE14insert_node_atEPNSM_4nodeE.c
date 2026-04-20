/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS4_
 * Entry: 008d3d68
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008d3e84) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS4_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x28);
  if ((longlong)(int)p_Var1 != 0) {
    lVar2 = (longlong)(int)p_Var1 + 0xc;
    if (lVar2 != 0) {
      std::string::string((string *)lVar2,param_5);
      *(undefined4 *)(p_Var1 + 0x18) = *(undefined4 *)(param_5 + 0xc);
      std::string::string((string *)(p_Var1 + 0x1c),param_5 + 0x10);
    }
    *(undefined4 *)(p_Var1 + 4) = 0;
    *(undefined4 *)p_Var1 = 0;
    *(uint *)(p_Var1 + 8) = (uint)param_2 | *(uint *)(p_Var1 + 8) & 1;
    if (param_3 == '\0') {
      param_2[1] = p_Var1;
    }
    else {
      *param_2 = p_Var1;
    }
    *param_1 = *param_1 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var1,(__tree_node_base *)param_1[1]);
    if (param_4 != '\0') {
      param_1[2] = (int)p_Var1;
    }
    return p_Var1;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


