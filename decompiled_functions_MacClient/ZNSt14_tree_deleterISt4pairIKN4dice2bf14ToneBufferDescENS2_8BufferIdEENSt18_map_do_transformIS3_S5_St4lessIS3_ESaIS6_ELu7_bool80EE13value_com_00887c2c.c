/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
 * Entry: 00887c2c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00887d50) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base _Var1;
  __tree_node_base _Var2;
  undefined4 uVar3;
  __tree_node_base *p_Var4;
  longlong lVar5;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var4 = operator_new(0x20);
  if ((longlong)(int)p_Var4 != 0) {
    lVar5 = (longlong)(int)p_Var4 + 0xc;
    if (lVar5 != 0) {
      std::string::string((string *)lVar5,param_5);
      _Var1 = *(__tree_node_base *)(param_5 + 0xd);
      p_Var4[0x18] = *(__tree_node_base *)(param_5 + 0xc);
      _Var2 = *(__tree_node_base *)(param_5 + 0xe);
      p_Var4[0x19] = _Var1;
      uVar3 = *(undefined4 *)(param_5 + 0x10);
      p_Var4[0x1a] = _Var2;
      *(undefined4 *)(p_Var4 + 0x1c) = uVar3;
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


