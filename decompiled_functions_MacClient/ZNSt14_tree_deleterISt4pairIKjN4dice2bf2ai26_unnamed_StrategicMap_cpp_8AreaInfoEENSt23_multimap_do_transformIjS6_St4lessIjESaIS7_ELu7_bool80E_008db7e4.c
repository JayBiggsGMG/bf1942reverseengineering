/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26@unnamed@StrategicMap_cpp@8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
 * Entry: 008db7e4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008db8fc) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26_unnamed_StrategicMap_cpp_8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  __tree_node_base *p_Var3;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var3 = operator_new(0x1c);
  if (p_Var3 != (__tree_node_base *)0x0) {
    if (p_Var3 + 0xc != (__tree_node_base *)0x0) {
      uVar1 = param_5[1];
      *(undefined4 *)(p_Var3 + 0xc) = *param_5;
      uVar2 = param_5[2];
      *(undefined4 *)(p_Var3 + 0x10) = uVar1;
      uVar1 = param_5[3];
      *(undefined4 *)(p_Var3 + 0x14) = uVar2;
      *(undefined4 *)(p_Var3 + 0x18) = uVar1;
    }
    *(undefined4 *)(p_Var3 + 4) = 0;
    *(undefined4 *)p_Var3 = 0;
    *(uint *)(p_Var3 + 8) = (uint)param_2 | *(uint *)(p_Var3 + 8) & 1;
    if (param_3 == '\0') {
      param_2[1] = p_Var3;
    }
    else {
      *param_2 = p_Var3;
    }
    *param_1 = *param_1 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var3,(__tree_node_base *)param_1[1]);
    if (param_4 != '\0') {
      param_1[2] = (int)p_Var3;
    }
    return p_Var3;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


