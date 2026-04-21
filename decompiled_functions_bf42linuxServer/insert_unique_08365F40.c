// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08365F40


/* std::_Rb_tree<std::string, std::pair<std::string const, std::map<std::string,
   std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > >, std::_Select1st<std::pair<std::string const, std::map<std::string,
   std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > > >, std::less<std::string >, std::allocator<std::pair<std::string const,
   std::map<std::string, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > > > >::insert_unique(std::pair<std::string const, std::map<std::string,
   std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > > const&) */

pair * std::
       _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
       ::insert_unique(pair *param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  byte *local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  local_60 = *(int *)in_stack_00000008;
  bVar1 = 1;
  if (*(int *)(local_60 + 4) != 0) {
    local_64 = (byte *)*in_stack_0000000c;
    iVar3 = *(int *)(local_60 + 4);
    do {
      local_60 = iVar3;
      local_54 = *(uint *)(local_64 + -0xc);
      local_50 = *(uint *)(*(int *)(local_60 + 0x10) + -0xc);
      puVar2 = min<unsigned_int>(&local_54,&local_50);
      uVar4 = *puVar2;
      local_64 = (byte *)*in_stack_0000000c;
      bVar7 = false;
      bVar8 = true;
      pbVar5 = local_64;
      pbVar6 = *(byte **)(local_60 + 0x10);
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
      if (iVar3 == 0) {
        iVar3 = local_54 - local_50;
      }
      bVar1 = (byte)((uint)iVar3 >> 0x1f);
      if (iVar3 < 0) {
        iVar3 = *(int *)(local_60 + 8);
      }
      else {
        iVar3 = *(int *)(local_60 + 0xc);
      }
    } while (iVar3 != 0);
  }
  local_2c[0] = local_60;
  if (bVar1 != 0) {
    local_3c = *(int *)(*(int *)in_stack_00000008 + 8);
    if (local_60 == local_3c) goto LAB_08365ff3;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  iVar3 = local_2c[0];
  local_5c = *(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc);
  local_58 = *(uint *)(*in_stack_0000000c + -0xc);
  puVar2 = min<unsigned_int>(&local_5c,&local_58);
  uVar4 = *puVar2;
  bVar7 = false;
  bVar8 = true;
  pbVar5 = *(byte **)(iVar3 + 0x10);
  pbVar6 = (byte *)*in_stack_0000000c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar5 < *pbVar6;
    bVar8 = *pbVar5 == *pbVar6;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar8);
  iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
  if (iVar3 == 0) {
    iVar3 = local_5c - local_58;
  }
  if (-1 < iVar3) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_08365ff3:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

