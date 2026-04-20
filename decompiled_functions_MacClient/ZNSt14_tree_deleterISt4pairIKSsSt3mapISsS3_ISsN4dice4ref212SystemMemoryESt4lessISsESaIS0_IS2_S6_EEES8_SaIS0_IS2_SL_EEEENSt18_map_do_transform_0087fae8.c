/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14insert_node_atEPNSV_4nodeEu7__bool8u7__bool8RKSP_
 * Entry: 0087fae8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0087fc14) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14insert_node_atEPNSV_4nodeEu7__bool8u7__bool8RKSP_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,longlong param_5)

{
  longlong lVar1;
  __tree_node_base *p_Var2;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var2 = operator_new(0x24);
  lVar1 = (longlong)(int)p_Var2;
  if (lVar1 != 0) {
    if (lVar1 + 0xc != 0) {
      std::string::string((string *)(lVar1 + 0xc),(string *)param_5);
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EEC2ERKSR_RKSaISM_E
                (lVar1 + 0x18,param_5 + 0x14,param_5 + 0xc);
      __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4copyERKSS_
                (lVar1 + 0x18,param_5 + 0xc);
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


