/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
 * Entry: 008a0fcc
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  char cStack00000023;
  char cStack00000027;
  __tree_node_base *local_a0;
  __tree_node_base *local_9c;
  __tree_node_base *local_98;
  __tree_node_base *local_94;
  int *local_90;
  __tree_node_base *local_8c;
  __tree_node_base *local_88;
  __tree_node_base *local_84;
  __tree_node_base *local_80;
  __tree_node_base *local_7c;
  __tree_node_base **local_78;
  __tree_node_base **local_74;
  undefined4 local_70;
  int local_6c;
  int *local_68;
  int *local_64;
  __tree_node_base *local_60;
  __tree_node_base *local_5c;
  __tree_node_base *local_58;
  __tree_node_base *local_54;
  int *local_50;
  __tree_node_base *local_4c [19];
  
  local_6c = *param_1;
  local_70 = 0xffffffff;
  cStack00000023 = param_3;
  cStack00000027 = param_4;
  if (local_6c == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  piVar1 = param_1 + 1;
  local_90 = param_1 + 1;
  local_68 = piVar1;
  local_64 = local_90;
  p_Var2 = operator_new(0x24);
  if (p_Var2 == (__tree_node_base *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_78 = &local_a0;
  local_9c = p_Var2 + 0xc;
  local_a0 = p_Var2;
  local_98 = local_9c;
  local_8c = p_Var2;
  local_88 = p_Var2;
  local_84 = local_9c;
  local_7c = p_Var2;
  local_60 = p_Var2;
  local_50 = piVar1;
  local_4c[0] = p_Var2;
  if (local_9c != (__tree_node_base *)0x0) {
    *(undefined4 *)local_9c = *param_5;
    p_Var2[0x10] = *(__tree_node_base *)(param_5 + 1);
    std::string::string((string *)(p_Var2 + 0x14),(string *)(param_5 + 2));
    *(undefined4 *)(p_Var2 + 0x20) = param_5[5];
  }
  p_Var2 = local_4c[0];
  local_4c[0] = (__tree_node_base *)0x0;
  *(undefined4 *)(p_Var2 + 4) = 0;
  *(undefined4 *)p_Var2 = 0;
  local_5c = p_Var2;
  local_94 = p_Var2;
  local_58 = p_Var2;
  local_54 = p_Var2;
  *(uint *)(p_Var2 + 8) = (uint)param_2 | *(uint *)(p_Var2 + 8) & 1;
  if (cStack00000023 == '\0') {
    param_2[1] = p_Var2;
  }
  else {
    *param_2 = p_Var2;
  }
  *param_1 = *param_1 + 1;
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
            (p_Var2,(__tree_node_base *)param_1[1]);
  if (cStack00000027 != '\0') {
    param_1[2] = (int)p_Var2;
  }
  if (local_4c[0] != (__tree_node_base *)0x0) {
    local_74 = local_4c;
    local_80 = local_4c[0];
    operator_delete(local_4c[0]);
  }
  return p_Var2;
}


