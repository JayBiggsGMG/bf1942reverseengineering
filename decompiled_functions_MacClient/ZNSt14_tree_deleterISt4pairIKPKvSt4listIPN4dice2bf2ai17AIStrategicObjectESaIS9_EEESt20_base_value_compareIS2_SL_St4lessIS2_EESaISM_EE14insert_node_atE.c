/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSM_
 * Entry: 008d3084
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008d31a4) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSM_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  __tree_node_base *p_Var1;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x1c);
  if (p_Var1 != (__tree_node_base *)0x0) {
    if (p_Var1 + 0xc != (__tree_node_base *)0x0) {
      *(undefined4 *)(p_Var1 + 0xc) = *param_5;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((allocator *)(p_Var1 + 0x10));
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                ((__list_imp<void_const*,std::allocator<void_const*>> *)(p_Var1 + 0x10),param_5[3],
                 param_5 + 2);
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


