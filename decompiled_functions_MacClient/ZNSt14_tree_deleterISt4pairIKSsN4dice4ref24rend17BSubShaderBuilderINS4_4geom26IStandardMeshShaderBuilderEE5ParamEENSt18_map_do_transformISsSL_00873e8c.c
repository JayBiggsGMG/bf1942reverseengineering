/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14insert_node_atEPNST_4nodeEu7__bool8u7__bool8RKSM_
 * Entry: 00873e8c
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom26IStandardMeshShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE14insert_node_atEPNST_4nodeEu7__bool8u7__bool8RKSM_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  string sVar1;
  undefined4 uVar2;
  __tree_node_base *p_Var3;
  size_t sVar4;
  void *pvVar5;
  __tree_node_base *p_Var6;
  undefined8 uVar7;
  undefined8 uVar8;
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
    sVar4 = _strlen("tree::insert length error");
    pvVar5 = operator_new__(sVar4 + 1);
    local_6c = local_6c & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar5,local_6c);
    _strcpy(local_54[0],"tree::insert length error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             std::length_error::~length_error);
  }
  local_70 = 0;
  p_Var6 = operator_new(0x44);
  local_60 = param_1 + 1;
  local_68 = p_Var6;
  local_64 = p_Var6;
  local_5c = p_Var6;
  if ((longlong)(int)p_Var6 + 0xc != 0) {
    local_34 = local_b0;
    std::string::string((string *)((longlong)(int)p_Var6 + 0xc),param_5);
    *(undefined4 *)(p_Var6 + 0x18) = *(undefined4 *)(param_5 + 0xc);
    std::string::string((string *)(p_Var6 + 0x1c),param_5 + 0x10);
    uVar2 = *(undefined4 *)(param_5 + 0x20);
    *(undefined4 *)(p_Var6 + 0x28) = *(undefined4 *)(param_5 + 0x1c);
    sVar1 = param_5[0x24];
    *(undefined4 *)(p_Var6 + 0x2c) = uVar2;
    uVar8 = *(undefined8 *)(param_5 + 0x28);
    *(string *)(p_Var6 + 0x30) = sVar1;
    uVar7 = *(undefined8 *)(param_5 + 0x30);
    *(undefined8 *)(p_Var6 + 0x34) = uVar8;
    *(undefined8 *)(p_Var6 + 0x3c) = uVar7;
  }
  p_Var3 = local_5c;
  *(undefined4 *)(local_5c + 4) = 0;
  *(undefined4 *)local_5c = 0;
  p_Var6 = local_5c + 8;
  local_5c = (void *)0x0;
  *(uint *)(p_Var3 + 8) = (uint)param_2 | *(uint *)p_Var6 & 1;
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
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return p_Var3;
}


