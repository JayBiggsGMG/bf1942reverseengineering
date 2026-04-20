// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08365030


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
   > > > > > > >::insert_unique(std::_Rb_tree_iterator<std::pair<std::string const,
   std::map<std::string, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > >, std::less<std::string
   >, std::allocator<std::pair<std::string const, std::map<std::string, dice::ref2::SystemMemory,
   std::less<std::string >, std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> >
   > > > > >, std::pair<std::string const, std::map<std::string, std::map<std::string,
   dice::ref2::SystemMemory, std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::SystemMemory> > >, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > > > > > >&,
   std::pair<std::string const, std::map<std::string, std::map<std::string,
   dice::ref2::SystemMemory, std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::SystemMemory> > >, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > > > > > >*>,
   std::pair<std::string const, std::map<std::string, std::map<std::string,
   dice::ref2::SystemMemory, std::less<std::string >, std::allocator<std::pair<std::string const,
   dice::ref2::SystemMemory> > >, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::map<std::string, dice::ref2::SystemMemory, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::ref2::SystemMemory> > > > > > > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  pair *ppVar9;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c [4];
  int local_2c [7];
  
  iVar2 = *param_3;
  if (iVar2 == *(int *)(*(int *)param_2 + 8)) {
    if (*(int *)(param_2 + 4) != 0) {
      local_44 = *(uint *)(*param_4 + -0xc);
      local_40 = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
      puVar1 = min<unsigned_int>(&local_44,&local_40);
      uVar3 = *puVar1;
      bVar7 = false;
      bVar6 = true;
      pbVar4 = (byte *)*param_4;
      pbVar5 = *(byte **)(iVar2 + 0x10);
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar7 = *pbVar4 < *pbVar5;
        bVar6 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar6);
      iVar2 = (int)(char)((!bVar7 && !bVar6) - bVar7);
      if (iVar2 == 0) {
        iVar2 = local_44 - local_40;
      }
      if (iVar2 < 0) {
LAB_083650f3:
        ppVar9 = (pair *)*param_3;
        goto LAB_083650dd;
      }
    }
LAB_083651f0:
    insert_unique((pair *)local_2c);
    local_3c[0] = local_2c[0];
LAB_0836511d:
    *(int *)param_1 = local_3c[0];
  }
  else {
    if (iVar2 == *(int *)param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
      local_4c = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
      local_48 = *(uint *)(*param_4 + -0xc);
      puVar1 = min<unsigned_int>(&local_4c,&local_48);
      uVar3 = *puVar1;
      bVar7 = false;
      bVar6 = true;
      pbVar4 = *(byte **)(iVar2 + 0x10);
      pbVar5 = (byte *)*param_4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar7 = *pbVar4 < *pbVar5;
        bVar6 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar6);
      iVar2 = (int)(char)((!bVar7 && !bVar6) - bVar7);
      if (iVar2 == 0) {
        iVar2 = local_4c - local_48;
      }
      if (-1 < iVar2) goto LAB_083651f0;
      ppVar9 = (pair *)0x0;
    }
    else {
      local_2c[0] = iVar2;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      iVar2 = local_2c[0];
      bVar7 = false;
      local_54 = *(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc);
      local_50 = *(uint *)(*param_4 + -0xc);
      puVar1 = min<unsigned_int>(&local_54,&local_50);
      uVar3 = *puVar1;
      bVar6 = false;
      bVar8 = true;
      pbVar4 = *(byte **)(iVar2 + 0x10);
      pbVar5 = (byte *)*param_4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar8 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar8);
      iVar2 = (int)(char)((!bVar6 && !bVar8) - bVar6);
      if (iVar2 == 0) {
        iVar2 = local_54 - local_50;
      }
      if (iVar2 < 0) {
        iVar2 = *param_3;
        local_5c = *(uint *)((byte *)*param_4 + -0xc);
        local_58 = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
        puVar1 = min<unsigned_int>(&local_5c,&local_58);
        uVar3 = *puVar1;
        bVar6 = false;
        bVar8 = true;
        pbVar4 = (byte *)*param_4;
        pbVar5 = *(byte **)(iVar2 + 0x10);
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar8 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar8);
        iVar2 = (int)(char)((!bVar6 && !bVar8) - bVar6);
        if (iVar2 == 0) {
          iVar2 = local_5c - local_58;
        }
        if (iVar2 < 0) {
          bVar7 = true;
        }
      }
      if (!bVar7) {
        insert_unique((pair *)local_3c);
        goto LAB_0836511d;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) goto LAB_083650f3;
      ppVar9 = (pair *)0x0;
    }
LAB_083650dd:
    _M_insert(param_1,param_2,ppVar9);
  }
  return param_1;
}

