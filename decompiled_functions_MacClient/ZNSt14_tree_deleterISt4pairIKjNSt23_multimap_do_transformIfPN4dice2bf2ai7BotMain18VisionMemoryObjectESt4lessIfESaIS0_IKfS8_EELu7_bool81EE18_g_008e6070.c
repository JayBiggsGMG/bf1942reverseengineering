/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14insert_node_atEPNSY_4nodeEu7__bool8u7__bool8RKSR_
 * Entry: 008e6070
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008e6178) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE14insert_node_atEPNSY_4nodeEu7__bool8u7__bool8RKSR_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  __tree_node_base *p_Var2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x14);
  if (p_Var2 != (__tree_node_base *)0x0) {
    if (p_Var2 + 0xc != (__tree_node_base *)0x0) {
      uVar1 = param_5[1];
      *(undefined4 *)(p_Var2 + 0xc) = *param_5;
      *(undefined4 *)(p_Var2 + 0x10) = uVar1;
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


