/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io8FileInfoEENSt18__map_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS7_
 * Entry: 00852368
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008524c0) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io8FileInfoEENSt18__map_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS7_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  __tree_node_base *p_Var3;
  longlong lVar4;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var3 = operator_new(0x44);
  if ((longlong)(int)p_Var3 != 0) {
    lVar4 = (longlong)(int)p_Var3 + 0xc;
    if (lVar4 != 0) {
      std::string::string((string *)lVar4,param_5);
      std::string::string((string *)(p_Var3 + 0x18),param_5 + 0xc);
      uVar1 = *(undefined4 *)(param_5 + 0x1c);
      p_Var3[0x24] = *(__tree_node_base *)(param_5 + 0x18);
      uVar2 = *(undefined4 *)(param_5 + 0x24);
      *(undefined4 *)(p_Var3 + 0x28) = uVar1;
      uVar1 = *(undefined4 *)(param_5 + 0x20);
      *(undefined4 *)(p_Var3 + 0x30) = uVar2;
      uVar2 = *(undefined4 *)(param_5 + 0x2c);
      *(undefined4 *)(p_Var3 + 0x2c) = uVar1;
      uVar1 = *(undefined4 *)(param_5 + 0x28);
      *(undefined4 *)(p_Var3 + 0x38) = uVar2;
      uVar2 = *(undefined4 *)(param_5 + 0x34);
      *(undefined4 *)(p_Var3 + 0x34) = uVar1;
      uVar1 = *(undefined4 *)(param_5 + 0x30);
      *(undefined4 *)(p_Var3 + 0x40) = uVar2;
      *(undefined4 *)(p_Var3 + 0x3c) = uVar1;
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


