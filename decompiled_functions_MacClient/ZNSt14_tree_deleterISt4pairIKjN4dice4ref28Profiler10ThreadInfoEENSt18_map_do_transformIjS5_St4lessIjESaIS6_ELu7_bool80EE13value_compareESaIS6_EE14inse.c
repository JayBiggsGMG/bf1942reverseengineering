/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
 * Entry: 00881588
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0088171c) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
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
  p_Var3 = operator_new(0x60);
  if (p_Var3 != (__tree_node_base *)0x0) {
    if (p_Var3 + 0xc != (__tree_node_base *)0x0) {
      uVar1 = param_5[1];
      *(undefined4 *)(p_Var3 + 0xc) = *param_5;
      *(undefined4 *)(p_Var3 + 0x10) = uVar1;
      std::string::string((string *)(p_Var3 + 0x14),(string *)(param_5 + 2));
      uVar1 = param_5[5];
      *(undefined4 *)(p_Var3 + 0x24) = param_5[6];
      uVar2 = param_5[8];
      *(undefined4 *)(p_Var3 + 0x20) = uVar1;
      uVar1 = param_5[7];
      *(undefined4 *)(p_Var3 + 0x2c) = uVar2;
      uVar2 = param_5[10];
      *(undefined4 *)(p_Var3 + 0x28) = uVar1;
      uVar1 = param_5[9];
      *(undefined4 *)(p_Var3 + 0x34) = uVar2;
      uVar2 = param_5[0xc];
      *(undefined4 *)(p_Var3 + 0x30) = uVar1;
      uVar1 = param_5[0xb];
      *(undefined4 *)(p_Var3 + 0x3c) = uVar2;
      uVar2 = param_5[0xe];
      *(undefined4 *)(p_Var3 + 0x38) = uVar1;
      uVar1 = param_5[0xd];
      *(undefined4 *)(p_Var3 + 0x44) = uVar2;
      uVar2 = param_5[0x10];
      *(undefined4 *)(p_Var3 + 0x40) = uVar1;
      uVar1 = param_5[0xf];
      *(undefined4 *)(p_Var3 + 0x4c) = uVar2;
      uVar2 = param_5[0x12];
      *(undefined4 *)(p_Var3 + 0x48) = uVar1;
      uVar1 = param_5[0x11];
      *(undefined4 *)(p_Var3 + 0x54) = uVar2;
      uVar2 = param_5[0x14];
      *(undefined4 *)(p_Var3 + 0x50) = uVar1;
      uVar1 = param_5[0x13];
      *(undefined4 *)(p_Var3 + 0x5c) = uVar2;
      *(undefined4 *)(p_Var3 + 0x58) = uVar1;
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


