/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
 * Entry: 007edb2c
 * Naming: semantic
 */


__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,string *param_5)

{
  __tree_node_base *p_Var1;
  size_t sVar2;
  void *pvVar3;
  __tree_node_base *p_Var4;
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
    sVar2 = _strlen("tree::insert length error");
    pvVar3 = operator_new__(sVar2 + 1);
    local_6c = local_6c & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar3,local_6c);
    _strcpy(local_54[0],"tree::insert length error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             std::length_error::~length_error);
  }
  local_70 = 0;
  p_Var4 = operator_new(0x1c);
  local_60 = param_1 + 1;
  local_68 = p_Var4;
  local_64 = p_Var4;
  local_5c = p_Var4;
  if ((longlong)(int)p_Var4 + 0xc != 0) {
    local_34 = local_b0;
    std::string::string((string *)((longlong)(int)p_Var4 + 0xc),param_5);
    *(undefined4 *)(p_Var4 + 0x18) = *(undefined4 *)(param_5 + 0xc);
  }
  p_Var1 = local_5c;
  *(undefined4 *)(local_5c + 4) = 0;
  *(undefined4 *)local_5c = 0;
  p_Var4 = local_5c + 8;
  local_5c = (void *)0x0;
  *(uint *)(p_Var1 + 8) = (uint)param_2 | *(uint *)p_Var4 & 1;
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
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return p_Var1;
}


