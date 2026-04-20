/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS8_
 * Entry: 00850874
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00850990) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS8_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x30);
  if ((longlong)(int)p_Var1 != 0) {
    lVar2 = (longlong)(int)p_Var1 + 0xc;
    if (lVar2 != 0) {
      std::string::string((string *)lVar2,param_5);
      uVar4 = *(undefined8 *)(param_5 + 0x14);
      *(undefined8 *)(p_Var1 + 0x18) = *(undefined8 *)(param_5 + 0xc);
      uVar3 = *(undefined8 *)(param_5 + 0x1c);
      *(undefined8 *)(p_Var1 + 0x20) = uVar4;
      *(undefined8 *)(p_Var1 + 0x28) = uVar3;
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


