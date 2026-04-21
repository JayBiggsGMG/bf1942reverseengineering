/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE14insert_node_atEPNS5_4nodeEu7__bool8u7__bool8RKSs
 * Entry: 00836e9c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00836f9c) */

__tree_node_base *
__ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE14insert_node_atEPNS5_4nodeEu7__bool8u7__bool8RKSs
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var2;
  longlong lVar1;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x18);
  if ((longlong)(int)p_Var2 != 0) {
    lVar1 = (longlong)(int)p_Var2 + 0xc;
    if (lVar1 != 0) {
      std::string::string((string *)lVar1,param_5);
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


