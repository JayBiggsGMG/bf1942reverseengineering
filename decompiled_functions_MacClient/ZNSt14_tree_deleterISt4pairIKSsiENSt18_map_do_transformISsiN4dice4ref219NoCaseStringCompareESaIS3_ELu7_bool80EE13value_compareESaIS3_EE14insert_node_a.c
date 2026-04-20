/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS3_
 * Entry: 00883858
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00883974) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS3_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var1;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x1c);
  if (p_Var1 != (__tree_node_base *)0x0) {
    if (p_Var1 != (__tree_node_base *)0xfffffff4) {
      std::string::string((string *)(p_Var1 + 0xc),param_5);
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


