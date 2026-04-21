/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSQ_4nodeEu7__bool8u7__bool8RKS9_
 * Entry: 00868948
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE14insert_node_atEPNSQ_4nodeEu7__bool8u7__bool8RKS9_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  undefined4 *puVar1;
  __tree_node_base *p_Var2;
  size_t sVar3;
  void *pvVar4;
  __tree_node_base *p_Var5;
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
    sVar3 = _strlen("tree::insert length error");
    pvVar4 = operator_new__(sVar3 + 1);
    local_6c = local_6c & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar4,local_6c);
    _strcpy(local_54[0],"tree::insert length error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             std::length_error::~length_error);
  }
  local_70 = 0;
  p_Var5 = operator_new(0x1c);
  local_60 = param_1 + 1;
  local_68 = p_Var5;
  local_64 = p_Var5;
  local_5c = p_Var5;
  if ((longlong)(int)p_Var5 + 0xc != 0) {
    local_34 = local_b0;
    std::string::string((string *)((longlong)(int)p_Var5 + 0xc),param_5);
    puVar1 = *(undefined4 **)(param_5 + 0xc);
    *(undefined4 **)(p_Var5 + 0x18) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  p_Var2 = local_5c;
  *(undefined4 *)(local_5c + 4) = 0;
  *(undefined4 *)local_5c = 0;
  p_Var5 = local_5c + 8;
  local_5c = (void *)0x0;
  *(uint *)(p_Var2 + 8) = (uint)param_2 | *(uint *)p_Var5 & 1;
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
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return p_Var2;
}


