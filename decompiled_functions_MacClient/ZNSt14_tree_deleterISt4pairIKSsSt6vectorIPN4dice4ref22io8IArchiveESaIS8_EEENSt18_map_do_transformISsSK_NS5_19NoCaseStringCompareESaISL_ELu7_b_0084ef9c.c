/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
 * Entry: 0084ef9c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0084f0a8) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined8 param_5)

{
  __tree_node_base *p_Var1;
  void *pvVar2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x24);
  if (p_Var1 != (__tree_node_base *)0x0) {
    pvVar2 = operator_new(0x18,p_Var1 + 0xc);
    if (pvVar2 != (void *)0x0) {
      __ZNSt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS7_EEEC1ERKSK_(pvVar2,param_5);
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


