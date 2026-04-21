/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
 * Entry: 0086e4ac
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  __tree_node_base *p_Var4;
  size_t sVar5;
  void *pvVar6;
  __tree_node_base *p_Var7;
  undefined1 *local_b0 [16];
  undefined1 local_70;
  uint local_6c;
  __tree_node_base *local_68;
  __tree_node_base *local_64;
  int *local_60;
  __tree_node_base *local_5c;
  undefined **local_58;
  char *local_54 [8];
  undefined1 **local_34;
  
  local_b0[0] = (undefined1 *)register0x0000000c;
  if (*param_1 == -1) {
    local_58 = &PTR__logic_error_00966094;
    sVar5 = _strlen("tree::insert length error");
    pvVar6 = operator_new__(sVar5 + 1);
    local_6c = local_6c & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar6,local_6c);
    _strcpy(local_54[0],"tree::insert length error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             std::length_error::~length_error);
  }
  local_70 = 0;
  p_Var7 = operator_new(0x50);
  local_60 = param_1 + 1;
  local_68 = p_Var7;
  local_64 = p_Var7;
  local_5c = p_Var7;
  if (p_Var7 + 0xc != (__tree_node_base *)0x0) {
    *(undefined4 *)(p_Var7 + 0xc) = *param_5;
    local_34 = local_b0;
    std::string::string((string *)(p_Var7 + 0x10),(string *)(param_5 + 1));
    puVar1 = (undefined4 *)param_5[4];
    *(undefined4 **)(p_Var7 + 0x1c) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    puVar1 = (undefined4 *)param_5[6];
    *(undefined4 *)(p_Var7 + 0x20) = param_5[5];
    *(undefined4 **)(p_Var7 + 0x24) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    puVar1 = (undefined4 *)param_5[9];
    uVar2 = param_5[8];
    *(undefined4 *)(p_Var7 + 0x28) = param_5[7];
    *(undefined4 *)(p_Var7 + 0x2c) = uVar2;
    *(undefined4 **)(p_Var7 + 0x30) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    uVar2 = param_5[0xb];
    *(undefined4 *)(p_Var7 + 0x34) = param_5[10];
    uVar3 = param_5[0xc];
    *(undefined4 *)(p_Var7 + 0x38) = uVar2;
    uVar2 = param_5[0xd];
    *(undefined4 *)(p_Var7 + 0x3c) = uVar3;
    uVar3 = param_5[0xe];
    *(undefined4 *)(p_Var7 + 0x40) = uVar2;
    uVar2 = param_5[0xf];
    *(undefined4 *)(p_Var7 + 0x44) = uVar3;
    uVar3 = param_5[0x10];
    *(undefined4 *)(p_Var7 + 0x48) = uVar2;
    *(undefined4 *)(p_Var7 + 0x4c) = uVar3;
  }
  p_Var4 = local_5c;
  *(undefined4 *)(local_5c + 4) = 0;
  *(undefined4 *)local_5c = 0;
  p_Var7 = local_5c + 8;
  local_5c = (void *)0x0;
  *(uint *)(p_Var4 + 8) = (uint)param_2 | *(uint *)p_Var7 & 1;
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
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return p_Var4;
}


