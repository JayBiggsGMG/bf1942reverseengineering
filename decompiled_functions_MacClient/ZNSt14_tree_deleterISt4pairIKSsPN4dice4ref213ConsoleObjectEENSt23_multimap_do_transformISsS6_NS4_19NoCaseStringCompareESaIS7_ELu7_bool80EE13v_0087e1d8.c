/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS7_
 * Entry: 0087e1d8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0087e2e4) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS7_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x1c);
  if ((longlong)(int)p_Var1 != 0) {
    lVar2 = (longlong)(int)p_Var1 + 0xc;
    if (lVar2 != 0) {
      std::string::string((string *)lVar2,param_5);
      *(undefined4 *)(p_Var1 + 0x18) = *(undefined4 *)(param_5 + 0xc);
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


