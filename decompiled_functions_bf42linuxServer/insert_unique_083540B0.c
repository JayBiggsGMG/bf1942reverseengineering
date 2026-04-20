// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x083540B0


/* std::_Rb_tree<char const*, std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >, std::_Select1st<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   dice::ref2::NoCaseCharPtrCompare, std::allocator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >
   >::insert_unique(std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > > const&) */

pair * std::
       _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
       ::insert_unique(pair *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  _Rb_tree_node_base *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar6 = true;
  iVar5 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    pcVar2 = (char *)*in_stack_0000000c;
    iVar4 = *(int *)(iVar1 + 4);
    do {
      iVar5 = iVar4;
      pcVar3 = *(char **)(iVar5 + 0x10);
      if ((pcVar2 == (char *)0x0) || (pcVar3 == (char *)0x0)) {
        bVar6 = pcVar2 < pcVar3;
      }
      else {
        iVar4 = strcasecmp(pcVar2,pcVar3);
        bVar6 = SUB41((uint)iVar4 >> 0x1f,0);
      }
      if (bVar6 == false) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
      }
    } while (iVar4 != 0);
  }
  local_2c[0] = iVar5;
  if (bVar6 != false) {
    local_3c = *(int *)(iVar1 + 8);
    if (iVar5 == local_3c) goto LAB_08354162;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  iVar1 = local_2c[0];
  pcVar2 = *(char **)(local_2c[0] + 0x10);
  pcVar3 = (char *)*in_stack_0000000c;
  if ((pcVar2 == (char *)0x0) || (pcVar3 == (char *)0x0)) {
    bVar6 = pcVar2 < pcVar3;
  }
  else {
    iVar5 = strcasecmp(pcVar2,pcVar3);
    bVar6 = SUB41((uint)iVar5 >> 0x1f,0);
  }
  if (bVar6 == false) {
    *(int *)param_1 = iVar1;
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_08354162:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

