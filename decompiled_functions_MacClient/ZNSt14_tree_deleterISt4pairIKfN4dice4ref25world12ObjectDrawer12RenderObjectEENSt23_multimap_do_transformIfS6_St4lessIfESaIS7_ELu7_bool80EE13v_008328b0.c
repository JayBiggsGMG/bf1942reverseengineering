/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS6_St4lessIfESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
 * Entry: 008328b0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008329b8) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS6_St4lessIfESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  __tree_node_base *p_Var1;
  undefined8 uVar2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x18);
  if (p_Var1 != (__tree_node_base *)0x0) {
    if (p_Var1 + 0xc != (__tree_node_base *)0x0) {
      uVar2 = *(undefined8 *)(param_5 + 1);
      *(undefined4 *)(p_Var1 + 0xc) = *param_5;
      *(undefined8 *)(p_Var1 + 0x10) = uVar2;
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


