// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x082206A0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> >, std::_Select1st<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > > >::insert_unique(std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > const&) */

pair * std::
       _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
       ::insert_unique(pair *param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  bVar2 = 1;
  local_2c[0] = *(int *)in_stack_00000008;
  iVar4 = *(int *)(*(int *)in_stack_00000008 + 4);
  while (iVar4 != 0) {
    *(undefined1 *)(*(int *)(iVar4 + 0x10) + *(int *)(*(int *)(iVar4 + 0x10) + -0xc)) =
         string::_Rep::_S_terminal;
    pcVar1 = *(char **)(iVar4 + 0x10);
    *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         string::_Rep::_S_terminal;
    iVar3 = strcasecmp((char *)*in_stack_0000000c,pcVar1);
    bVar2 = (byte)((uint)iVar3 >> 0x1f);
    local_2c[0] = iVar4;
    if (iVar3 < 0) {
      iVar4 = *(int *)(iVar4 + 8);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
  }
  if (bVar2 != 0) {
    local_3c = *(int *)(*(int *)in_stack_00000008 + 8);
    if (local_2c[0] == local_3c) goto LAB_08220727;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  *(undefined1 *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
       string::_Rep::_S_terminal;
  pcVar1 = (char *)*in_stack_0000000c;
  *(undefined1 *)(*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
       string::_Rep::_S_terminal;
  iVar4 = strcasecmp(*(char **)(local_2c[0] + 0x10),pcVar1);
  if (-1 < iVar4) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_08220727:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

