/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS6_
 * Entry: 008c828c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008c83b8) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS6_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  longlong lVar1;
  __tree_node_base *p_Var2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x24);
  lVar1 = (longlong)(int)p_Var2;
  if (lVar1 != 0) {
    if (lVar1 + 0xc != 0) {
      std::string::string((string *)(lVar1 + 0xc),param_5);
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
                (SUB84((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)(lVar1 + 0x18),0));
      std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
      init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
                ((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)(lVar1 + 0x18),
                 *(undefined4 *)(param_5 + 0x14),param_5 + 0x10);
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


