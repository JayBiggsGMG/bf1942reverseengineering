// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x083537D0


/* std::_Rb_tree<char const*, std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >, std::_Select1st<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   dice::ref2::NoCaseCharPtrCompare, std::allocator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > >,
   std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >&, std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > >*>,
   std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,
               undefined4 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  pair *ppVar7;
  int local_3c [4];
  int local_2c [7];
  
  iVar4 = *param_3;
  if (iVar4 != *(int *)(*(int *)param_2 + 8)) {
    if (iVar4 == *(int *)param_2) {
      pcVar1 = *(char **)(*(int *)(iVar4 + 0xc) + 0x10);
      pcVar2 = (char *)*param_4;
      if ((pcVar1 == (char *)0x0) || (pcVar2 == (char *)0x0)) {
        bVar6 = pcVar1 < pcVar2;
      }
      else {
        iVar4 = strcasecmp(pcVar1,pcVar2);
        bVar6 = SUB41((uint)iVar4 >> 0x1f,0);
      }
      if (bVar6 == false) goto LAB_08353916;
    }
    else {
      local_2c[0] = iVar4;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      iVar4 = local_2c[0];
      bVar6 = false;
      pcVar1 = *(char **)(local_2c[0] + 0x10);
      pcVar2 = (char *)*param_4;
      if ((pcVar1 == (char *)0x0) || (pcVar2 == (char *)0x0)) {
        bVar5 = pcVar1 < pcVar2;
      }
      else {
        iVar3 = strcasecmp(pcVar1,pcVar2);
        bVar5 = SUB41((uint)iVar3 >> 0x1f,0);
      }
      if (bVar5 != false) {
        pcVar1 = *(char **)(*param_3 + 0x10);
        if ((pcVar2 == (char *)0x0) || (pcVar1 == (char *)0x0)) {
          bVar5 = pcVar2 < pcVar1;
        }
        else {
          iVar3 = strcasecmp(pcVar2,pcVar1);
          bVar5 = SUB41((uint)iVar3 >> 0x1f,0);
        }
        if (bVar5 != false) {
          bVar6 = true;
        }
      }
      if (!bVar6) {
        insert_unique((pair *)local_3c);
        goto LAB_083538ba;
      }
      if (*(int *)(iVar4 + 0xc) != 0) {
        ppVar7 = (pair *)*param_3;
        goto LAB_08353879;
      }
    }
    ppVar7 = (pair *)0x0;
LAB_08353879:
    _M_insert(param_1,param_2,ppVar7);
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    pcVar1 = (char *)*param_4;
    pcVar2 = *(char **)(iVar4 + 0x10);
    if ((pcVar1 == (char *)0x0) || (pcVar2 == (char *)0x0)) {
      bVar6 = pcVar1 < pcVar2;
    }
    else {
      iVar4 = strcasecmp(pcVar1,pcVar2);
      bVar6 = SUB41((uint)iVar4 >> 0x1f,0);
    }
    if (bVar6 != false) {
      ppVar7 = (pair *)*param_3;
      goto LAB_08353879;
    }
  }
LAB_08353916:
  insert_unique((pair *)local_2c);
  local_3c[0] = local_2c[0];
LAB_083538ba:
  *(int *)param_1 = local_3c[0];
  return param_1;
}

