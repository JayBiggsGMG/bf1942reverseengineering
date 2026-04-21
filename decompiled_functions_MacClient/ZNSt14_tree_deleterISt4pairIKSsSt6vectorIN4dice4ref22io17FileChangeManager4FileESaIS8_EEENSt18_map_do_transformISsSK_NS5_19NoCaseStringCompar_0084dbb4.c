/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
 * Entry: 0084dbb4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0084dcf0) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint local_40;
  __tree_node_base *p_Var4;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var4 = operator_new(0x24);
  lVar3 = (longlong)(int)p_Var4;
  if (lVar3 != 0) {
    if (lVar3 + 0xc != 0) {
      std::string::string((string *)(lVar3 + 0xc),param_5);
      uVar1 = *(uint *)(param_5 + 0x10);
      *(undefined4 *)(p_Var4 + 0x18) = 0;
      uVar2 = *(uint *)(param_5 + 0xc);
      *(undefined4 *)(p_Var4 + 0x1c) = 0;
      *(undefined4 *)(p_Var4 + 0x20) = 0;
      local_40 = local_40 & 0xffffff;
      __ZNSt13__vec_deleterIN4dice4ref22io17FileChangeManager4FileESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
                (lVar3 + 0x18,(ulonglong)uVar2,(ulonglong)uVar2 + (ulonglong)uVar1 * 0x1c,local_40);
    }
    *(undefined4 *)(p_Var4 + 4) = 0;
    *(undefined4 *)p_Var4 = 0;
    *(uint *)(p_Var4 + 8) = (uint)param_2 | *(uint *)(p_Var4 + 8) & 1;
    if (param_3 == '\0') {
      param_2[1] = p_Var4;
    }
    else {
      *param_2 = p_Var4;
    }
    *param_1 = *param_1 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var4,(__tree_node_base *)param_1[1]);
    if (param_4 != '\0') {
      param_1[2] = (int)p_Var4;
    }
    return p_Var4;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


