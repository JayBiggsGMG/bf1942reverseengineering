/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSQ_4nodeEu7__bool8u7__bool8RKS9_
 * Entry: 0080efc0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0080f0e8) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSQ_4nodeEu7__bool8u7__bool8RKS9_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  undefined4 *puVar1;
  __tree_node_base *p_Var2;
  longlong lVar3;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x1c);
  if ((longlong)(int)p_Var2 != 0) {
    lVar3 = (longlong)(int)p_Var2 + 0xc;
    if (lVar3 != 0) {
      std::string::string((string *)lVar3,param_5);
      puVar1 = *(undefined4 **)(param_5 + 0xc);
      *(undefined4 **)(p_Var2 + 0x18) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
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


